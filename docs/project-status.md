# Project status and validation checklist

Updated: 2026-12-17

## Repository baseline

- [x] Public repository created.
- [x] Project overview documented.
- [x] Arduino pin mapping documented from current design.
- [x] Sensor diagnostic sketch added.
- [x] Main alert-controller sketch added.
- [x] Electronics bring-up guide added.
- [x] Safety and limitations documented.
- [ ] Confirm exact XKC sensor datasheet and variant.
- [ ] Confirm sensor lead functions, MODE configuration and output polarity.
- [ ] Confirm buzzer current and whether a driver stage is required.
- [ ] Confirm servo model, current demand and safe mechanical positions.
- [ ] Add native KiCad schematic and project files.
- [ ] Verify schematic ERC and revise as needed.
- [ ] Complete PCB layout, routing and design-rule checks if a PCB is intended.
- [ ] Add 3D CAD source and STL exports.
- [ ] Validate dimensions, clearances and print settings.
- [ ] Perform documented low-voltage bench tests.
- [ ] Record actual results and test configuration.

Do not tag a stable release until the hardware, firmware and documentation have been checked together. Do not claim physical operation, accuracy, flow rate or safety without recorded evidence.
