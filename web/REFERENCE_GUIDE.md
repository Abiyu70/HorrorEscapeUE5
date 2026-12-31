# Horror Escape — 15 reference image map

The current browser build uses these references as art-direction targets for its five procedural Three.js environments. The screenshots are design references; they are not yet bundled as in-game texture files.

## Reference mapping

| Reference | Visual subject | Planned level use |
|---|---|---|
| 1 | Gothic mansion entrance hall and grand staircase | Day 1 — mansion architecture |
| 2 | Large dark wooden library with chandelier and cobwebs | Day 2 — library |
| 3 | Industrial examination / control laboratory | Day 3 — laboratory |
| 4 | Rock cavern with occult machinery and floor symbols | Day 5 — ritual chamber |
| 5 | Stone cathedral-like interior with elevated walkways | Day 1 — mansion hall details |
| 6 | Atmospheric library with shelving and green-blue light | Day 2 — library lighting and layout |
| 7 | Damaged underground industrial passage | Day 4 — cellar access |
| 8 | Candlelit stone shrine with figures and altar | Day 5 — ritual altar |
| 9 | Symmetrical mansion staircase and central hall | Day 1 — staircase composition |
| 10 | Cave library built into rock walls | Day 2 — hidden library extension |
| 11 | Dense machinery-filled industrial laboratory | Day 3 — lab machinery |
| 12 | Large cavern ritual site with hanging objects | Day 5 — cave scale and props |
| 13 | Ornate wood-paneled mansion corridor / gallery | Day 1 — mansion trim and decoration |
| 14 | Cold blue underground storage / service room | Day 4 — cellar storage |
| 15 | Candle ring ritual viewed from first person | Day 5 — final ritual layout |

## Browser implementation

- Engine: Three.js 0.160, WebGL renderer, JavaScript ES modules.
- Day 1: gothic mansion hall, pillars, arches, red-carpet staircase, brass details.
- Day 2: tall bookcases, upper gallery rails, reading table, warm and cool pools of light.
- Day 3: metal cabinets, suspended pipes, instrument panels, blue/amber sample points.
- Day 4: stone cellar, industrial passage details, heavy supports, cold light and candles.
- Day 5: circular ritual platform, stone columns, candle ring, red atmospheric lighting.
- Shared gameplay: first-person desktop and touch controls, flashlight, collectables, item-gated puzzles, enemy pursuit, health, day progression, and local save.

## Asset status

The five levels currently use procedural geometry and generated canvas materials to reproduce the reference mood and composition. The original reference image files have not been uploaded into the repository as downloadable assets yet, and the current build does not use them as live texture maps. Imported scanned/PBR assets and a rigged enemy model remain a later visual upgrade.
