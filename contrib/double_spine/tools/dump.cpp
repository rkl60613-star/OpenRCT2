#include <openrct2/ride/TrackData.h>
#include <openrct2/ride/ted/TrackElementDescriptor.h>
#include <openrct2/ride/ted/TrackElemType.h>
#include <openrct2/ride/Vehicle.h>
#include <openrct2/ride/VehicleSubpositionData.h>
#include <cstdio>
using namespace OpenRCT2;
using namespace OpenRCT2::TrackMetadata;
int main()
{
    printf("[\n");
    for (int t = 0; t < (int)EnumValue(TrackElemType::count); t++)
    {
        const auto& ted = GetTrackElementDescriptor((TrackElemType)t);
        const auto& c = ted.coordinates;
        printf("%s{\"id\":%d,\"group\":%d,\"pitchStart\":%d,\"pitchEnd\":%d,\"rollStart\":%d,\"rollEnd\":%d,", t ? "," : "", t,
            (int)ted.definition.group, (int)ted.definition.pitchStart, (int)ted.definition.pitchEnd,
            (int)ted.definition.rollStart, (int)ted.definition.rollEnd);
        printf("\"coords\":[%d,%d,%d,%d,%d,%d],\"mirror\":%d,\"revRot\":%d,\"seq\":[", c.rotationBegin, c.rotationEnd, c.zBegin,
            c.zEnd, c.x, c.y, (int)ted.mirrorElement, (int)ted.reversedRotationOffset);
        for (int s = 0; s < ted.sequenceData.numSequences; s++)
        {
            const auto& sd = ted.sequenceData.sequences[s];
            printf("%s{\"x\":%d,\"y\":%d,\"z\":%d,\"cz\":%d,\"msPlace\":%d,\"msH\":%d,\"rev\":%d,\"gsh\":%d}", s ? "," : "",
                sd.clearance.x, sd.clearance.y, sd.clearance.z, sd.clearance.clearanceZ, (int)sd.metalSupports.place,
                sd.metalSupports.height, sd.reversedTrackSequence, sd.generalSupportHeight);
        }
        printf("],\"sub\":[");
        for (int d = 0; d < 4; d++)
        {
            const auto* list = gTrackVehicleInfo[0][(t << 2) | d];
            printf("%s[", d ? "," : "");
            if (list != nullptr)
                for (int i = 0; i < list->size; i++)
                {
                    const auto& vi = list->info[i];
                    printf("%s[%d,%d,%d,%d,%d,%d]", i ? "," : "", vi.x, vi.y, vi.z, vi.yaw, (int)vi.pitch, (int)vi.roll);
                }
            printf("]");
        }
        printf("]}\n");
    }
    printf("]\n");
}
