// nm_status_to_app @ ram:00012be0  (238 bytes)

/* Copies the state into 0x1044DE4 */

void nm_status_to_app(void)

{
  if ((DAT_ram_010838fd & 0x80) == 0) {
    DAT_ram_010d48d8 = DAT_ram_010d48d8 & 0xf7;
  }
  else {
    DAT_ram_010d48d8 = DAT_ram_010d48d8 | 8;
  }
  if ((DAT_ram_010838fd & 0x10) == 0) {
    DAT_ram_010d48d8 = DAT_ram_010d48d8 & 0xef;
  }
  else {
    DAT_ram_010d48d8 = DAT_ram_010d48d8 | 0x10;
  }
  if ((DAT_ram_010838fc & 0x40) == 0) {
    DAT_ram_010d48d8 = DAT_ram_010d48d8 & 0xdf;
  }
  else {
    DAT_ram_010d48d8 = DAT_ram_010d48d8 | 0x20;
  }
  if ((DAT_ram_010838fc & 0x20) == 0) {
    DAT_ram_010d48d8 = DAT_ram_010d48d8 & 0xbf;
  }
  else {
    DAT_ram_010d48d8 = DAT_ram_010d48d8 | 0x40;
  }
  if ((DAT_ram_010838fe & 0x20) == 0) {
    DAT_ram_010d48d8 = DAT_ram_010d48d8 & 0x7f;
  }
  else {
    DAT_ram_010d48d8 = DAT_ram_010d48d8 | 0x80;
  }
  nm_nodes_present = DAT_ram_01083908;
  DAT_ram_010d48dc = DAT_ram_01083905;
  nm_nodes_missing = DAT_ram_0108390e | DAT_ram_01083918;
  DAT_ram_010d48e4 = DAT_ram_01083914;
  DAT_ram_01083918 = 0;
  DAT_ram_01083914 = 0;
  return;
}


/* ---- disassembly ----
ram:00012be0  movhi 0x108,r0,r1
ram:00012be4  tst1 0x7,0x38fd[r1]
ram:00012be8  be 0x00012bf4
ram:00012bea  movhi 0x10d,r0,r1
ram:00012bee  set1 0x3,0x48d8[r1]
ram:00012bf2  br 0x00012bfc
ram:00012bf4  LAB_ram_00012bf4: movhi 0x10d,r0,r1
ram:00012bf8  clr1 0x3,0x48d8[r1]
ram:00012bfc  LAB_ram_00012bfc: movhi 0x108,r0,r1
ram:00012c00  tst1 0x4,0x38fd[r1]
ram:00012c04  be 0x00012c10
ram:00012c06  movhi 0x10d,r0,r1
ram:00012c0a  set1 0x4,0x48d8[r1]
ram:00012c0e  br 0x00012c18
ram:00012c10  LAB_ram_00012c10: movhi 0x10d,r0,r1
ram:00012c14  clr1 0x4,0x48d8[r1]
ram:00012c18  LAB_ram_00012c18: movhi 0x108,r0,r1
ram:00012c1c  tst1 0x6,0x38fc[r1]
ram:00012c20  be 0x00012c2c
ram:00012c22  movhi 0x10d,r0,r1
ram:00012c26  set1 0x5,0x48d8[r1]
ram:00012c2a  br 0x00012c34
ram:00012c2c  LAB_ram_00012c2c: movhi 0x10d,r0,r1
ram:00012c30  clr1 0x5,0x48d8[r1]
ram:00012c34  LAB_ram_00012c34: movhi 0x108,r0,r1
ram:00012c38  tst1 0x5,0x38fc[r1]
ram:00012c3c  be 0x00012c48
ram:00012c3e  movhi 0x10d,r0,r1
ram:00012c42  set1 0x6,0x48d8[r1]
ram:00012c46  br 0x00012c50
ram:00012c48  LAB_ram_00012c48: movhi 0x10d,r0,r1
ram:00012c4c  clr1 0x6,0x48d8[r1]
ram:00012c50  LAB_ram_00012c50: movhi 0x108,r0,r1
ram:00012c54  tst1 0x5,0x38fe[r1]
ram:00012c58  be 0x00012c64
ram:00012c5a  movhi 0x10d,r0,r1
ram:00012c5e  set1 0x7,0x48d8[r1]
ram:00012c62  br 0x00012c6c
ram:00012c64  LAB_ram_00012c64: movhi 0x10d,r0,r1
ram:00012c68  clr1 0x7,0x48d8[r1]
ram:00012c6c  LAB_ram_00012c6c: movhi 0x108,r0,r17
ram:00012c70  ld.hu 0x3908[r17],r17
ram:00012c74  movhi 0x10d,r0,r1
ram:00012c78  st.h r17,0x48da[r1]
ram:00012c7c  movhi 0x108,r0,r16
ram:00012c80  ld.bu 0x3905[r16],r16
ram:00012c84  movhi 0x10d,r0,r1
ram:00012c88  st.b r16,0x48dc[r1]
ram:00012c8c  movhi 0x108,r0,r15
ram:00012c90  ld.hu 0x3918[r15],r15
ram:00012c94  movhi 0x108,r0,r14
ram:00012c98  ld.hu 0x390e[r14],r14
ram:00012c9c  mov r14,r13
ram:00012c9e  or r15,r13
ram:00012ca0  mov r13,r12
ram:00012ca2  zxh r12
ram:00012ca4  movhi 0x10d,r0,r1
ram:00012ca8  st.h r12,0x48e2[r1]
ram:00012cac  movhi 0x108,r0,r11
ram:00012cb0  ld.bu 0x3914[r11],r11
ram:00012cb4  movhi 0x10d,r0,r1
ram:00012cb8  st.b r11,0x48e4[r1]
ram:00012cbc  movhi 0x108,r0,r1
ram:00012cc0  st.h r0,0x3918[r1]
ram:00012cc4  movhi 0x108,r0,r1
ram:00012cc8  st.b r0,0x3914[r1]
ram:00012ccc  jmp [lp]
*/
