# GID security (theft protection) — the short version

A high-level map of the one part of the firmware we deliberately keep at arm's length, for
anyone working on the display or a replacement. The byte-level analysis, the EEPROM layout and
the on-car experiments are in [05_theft.md](05_theft.md); this page is only *what it affects*,
*what trips it*, and *what to avoid*. No codes or recovery steps are repeated here.

## What it is

The display runs its own theft protection (the firmware's `TheftCtrl`). It is a small,
self-contained module: a handful of handlers, a state machine, and a 12-byte block in the
external EEPROM. It is **byte-identical in 8.0.0 and 8.0.1**, so nothing here changes between
the two versions. It touches none of the drawing, CAN gateway, board-computer or settings code
that the rest of these notes cover — so the rest of the firmware can be understood and
re-implemented without going near it.

## What it affects

- **The "SAFE" state.** When the display decides it does not belong with the head unit on the
  bus, it stops showing normal content and sits in a locked screen. This is the one behaviour
  of the GID that a wrong or missing partner can cause.
- **One status DPID** (`0x5E`, the theft-status bits) reports whether the unit is married /
  delivery / locked. It is read-only and safe to poll — the replacement plan uses it as a
  health check ([../../../docs/GID_REPLACEMENT_PLAN.md](../../../docs/GID_REPLACEMENT_PLAN.md)).
- **Normal driving is unaffected on this car.** This car's GID is correctly married to this car
  (confirmed on the bus), so in day-to-day use the module stays in its normal state and never
  intervenes. It only matters if hardware is swapped.

## What trips SAFE

At a high level, at start-up the head unit and the display each announce an identity on the bus
and compare it. **A mismatch — the wrong display with this head unit, or the wrong head unit
with this display — is what drives the display into SAFE.** A matching pair stays normal. So the
risk is entirely about *swapping a paired module for an unpaired one*, not about anything we do
in software to the drawing or CAN side.

## What to avoid

- **Don't marry, divorce, or re-pair anything unless that is the explicit task.** These are the
  only operations that change the stored pairing, and a wrong code has a lockout with a limited
  number of tries that escalates to permanent. There is no reason to touch them during display,
  CAN, or board-computer work.
- **Keep writes away from the pairing block.** The pairing lives in a region of the GID EEPROM
  that ordinary diagnostic writes *can* reach with no security access. Any tool that writes GID
  EEPROM must stay clear of that block. Reads of that region are harmless.
- **For an ESP32 replacement, the open risk is SAFE, and it is a bus/boot question, not a
  drawing one.** A replacement that presents the correct identity at boot keeps the head unit
  happy; one that does not will put the head unit (not our board) into its own SAFE. This is
  flagged as the single unknown in the staged replacement plan and is left for a late, bench
  stage — everything else in these notes can be built and tested first.
- **The identity-generation algorithm is not in anything we can read.** It lives in the head
  unit's sealed main processor, not in the GID firmware or any EEPROM we hold. Don't spend
  effort trying to derive it from the GID image — [05_theft.md](05_theft.md) records why that is
  a dead end.

## Bottom line

Theft protection is isolated, understood well enough to stay out of its way, and irrelevant to
the display/CAN/BC reverse engineering that is the point of this project. Leave the pairing
untouched, treat SAFE as a boot-time identity check to satisfy in a late replacement stage, and
read — never write — the pairing region.
