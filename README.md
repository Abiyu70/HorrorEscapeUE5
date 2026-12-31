# HorrorEscapeUE5

A starter foundation for a five-day first-person horror escape game built for Unreal Engine 5.4.

## Five-day campaign
1. **Day 1 — Haunted Mansion:** Find the key and solve the combination lock.
2. **Day 2 — Secret Library:** Find the ancient book and solve the symbol sequence.
3. **Day 3 — Abandoned Laboratory:** Collect clues and mix chemicals in the correct order.
4. **Day 4 — Underground Cellar:** Avoid traps, find the missing gear, and operate the mechanism.
5. **Day 5 — Final Ritual and Escape:** Arrange ritual symbols, confront the evil presence, and escape.

## Planned systems
- First-person movement and interaction
- Inventory and item use
- Save/load and objective persistence
- Interactive puzzles for each day
- Enemy patrol, perception, investigation, chase, and search AI
- Jump-scare triggers, checkpoints, health, and atmospheric audio

## Unreal setup
1. Install Unreal Engine 5.4 (or update the project association to your installed UE5 version).
2. Open `HorrorEscape.uproject` and allow Unreal to generate project files.
3. Build the `HorrorEscape` C++ module in your IDE.
4. Create and configure the five maps: `Day01_Mansion`, `Day02_Library`, `Day03_Laboratory`, `Day04_Cellar`, and `Day05_FinalEscape`.

## Asset workflow
Import properly licensed Sketchfab assets and record creator, source URL, and license in `Docs/AssetRegister.csv`. Check each asset's license and download permissions before use. Validate scale, materials, collisions, LODs, and skeletal animation retargeting after import.

## Scope and status
This repository is a starter source foundation, not a finished or tested playable game. The complete level art, Sketchfab assets, full enemy AI, user interface, and all five level-specific puzzle implementations still need to be built and tested in Unreal Engine.