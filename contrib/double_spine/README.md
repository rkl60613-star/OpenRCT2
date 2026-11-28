# Intamin double spine coaster

A new track type for OpenRCT2: two round spine tubes stacked one above the other, joined by rungs,
with Y-shaped ties up to the rails (VelociCoaster style). It uses the giga coaster's layout rules,
plus LSM launches, the large banked sloped curves and the vertical drop brake.

## Playing it

1. Download the Mac app from this fork's Actions tab (latest CI run, "macOS universal" artifact).
2. Copy both `.parkobj` files into your OpenRCT2 `object` folder (Documents/OpenRCT2/object).
   - `riley.ride.double_spine_train` puts the Intamin giga trains on the new track. These trains
     have no upside-down art, so inversions are hidden with them.
   - `riley.ride.double_spine_looping_train` uses the B&M twister trains, which do have it, so the
     zero-g rolls, heartline rolls, loops, corkscrews and dive loops become available.
3. In the game the ride shows up as "Intamin Double Spine Coaster".

Parks that contain this ride only open in this build.

## How the track art is made

`tools/` holds the renderer. `dump.cpp` (built against libopenrct2) dumps every track piece's
tile layout and the exact path trains follow. `gamegen2.py` draws the double spine along those
paths for each piece and direction, splits each piece into one sprite per tile, and `mkheader.py`
writes the sprites into `resources/tracks` and the lookup table
`src/openrct2/paint/track/coaster/DoubleSpineCoasterData.h`. Run clang-format on the generated
headers afterwards.
