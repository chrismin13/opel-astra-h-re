// nm_on_bus_event @ ram:00012ff0  (174 bytes)

/* Takes over bus state from the controller */

void nm_on_bus_event(void)

{
  DAT_ram_01083900 = DAT_ram_01083900 | 0x40;
  if ((DAT_ram_010d48e8 & 3) == 0) {
    DAT_ram_010838fe = DAT_ram_010838fe & 0xdf;
    DAT_ram_010838fc = DAT_ram_010838fc & 0xfd;
  }
  if ((DAT_ram_010d48e8 & 3) == 1) {
    DAT_ram_010838fe = DAT_ram_010838fe & 0xdf;
    DAT_ram_010838fc = DAT_ram_010838fc | 6;
  }
  if ((DAT_ram_010d48e8 & 3) == 2) {
    DAT_ram_010838fe = DAT_ram_010838fe | 0x20;
    DAT_ram_010838fc = DAT_ram_010838fc & 0xfd;
  }
  if ((DAT_ram_010d48e8 & 4) == 0) {
    DAT_ram_010838fc = DAT_ram_010838fc & 0xf7;
  }
  else {
    DAT_ram_010838fc = DAT_ram_010838fc | 0x18;
  }
  DAT_ram_01083903 = nm_busoff_level;
  DAT_ram_010838e4 = DAT_ram_010838e4 & 0xfe;
  return;
}


/* ---- disassembly ----
ram:00012ff0  movhi 0x108,r0,r1
ram:00012ff4  set1 0x6,0x3900[r1]
ram:00012ff8  movhi 0x10d,r0,r17
ram:00012ffc  ld.b 0x48e8[r17],r17
ram:00013000  andi 0x3,r17,r17
ram:00013004  cmp r0,r17
ram:00013006  bne 0x00013018
ram:00013008  movhi 0x108,r0,r1
ram:0001300c  clr1 0x5,0x38fe[r1]
ram:00013010  movhi 0x108,r0,r1
ram:00013014  clr1 0x1,0x38fc[r1]
ram:00013018  LAB_ram_00013018: movhi 0x10d,r0,r16
ram:0001301c  ld.b 0x48e8[r16],r16
ram:00013020  andi 0x3,r16,r16
ram:00013024  cmp 0x1,r16
ram:00013026  bne 0x00013040
ram:00013028  movhi 0x108,r0,r1
ram:0001302c  clr1 0x5,0x38fe[r1]
ram:00013030  movhi 0x108,r0,r1
ram:00013034  set1 0x1,0x38fc[r1]
ram:00013038  movhi 0x108,r0,r1
ram:0001303c  set1 0x2,0x38fc[r1]
ram:00013040  LAB_ram_00013040: movhi 0x10d,r0,r15
ram:00013044  ld.b 0x48e8[r15],r15
ram:00013048  andi 0x3,r15,r15
ram:0001304c  cmp 0x2,r15
ram:0001304e  bne 0x00013060
ram:00013050  movhi 0x108,r0,r1
ram:00013054  set1 0x5,0x38fe[r1]
ram:00013058  movhi 0x108,r0,r1
ram:0001305c  clr1 0x1,0x38fc[r1]
ram:00013060  LAB_ram_00013060: movhi 0x10d,r0,r1
ram:00013064  tst1 0x2,0x48e8[r1]
ram:00013068  be 0x0001307c
ram:0001306a  movhi 0x108,r0,r1
ram:0001306e  set1 0x3,0x38fc[r1]
ram:00013072  movhi 0x108,r0,r1
ram:00013076  set1 0x4,0x38fc[r1]
ram:0001307a  br 0x00013084
ram:0001307c  LAB_ram_0001307c: movhi 0x108,r0,r1
ram:00013080  clr1 0x3,0x38fc[r1]
ram:00013084  LAB_ram_00013084: movhi 0x10d,r0,r14
ram:00013088  ld.bu 0x48e9[r14],r14
ram:0001308c  movhi 0x108,r0,r1
ram:00013090  st.b r14,0x3903[r1]
ram:00013094  movhi 0x108,r0,r1
ram:00013098  clr1 0x0,0x38e4[r1]
ram:0001309c  jmp [lp]
*/
