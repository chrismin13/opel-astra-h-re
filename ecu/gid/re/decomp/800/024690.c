// dpid_7E @ ram:00024690  (208 bytes)

/* DPID 7E builder */

void dpid_7E(undefined1 *param_1)

{
  byte bVar1;
  
  bVar1 = 0;
  *param_1 = (char)((ushort)DAT_ram_01044de6 >> 8);
  param_1[1] = (char)DAT_ram_01044de6;
  param_1[2] = ~(byte)((ushort)DAT_ram_01044de6 >> 8) & (byte)((ushort)DAT_ram_01044dea >> 8) |
               (byte)((ushort)DAT_ram_01044dee >> 8);
  param_1[3] = ~(byte)DAT_ram_01044de6 & (byte)DAT_ram_01044dea | (byte)DAT_ram_01044dee;
  param_1[4] = DAT_ram_01044df5;
  if ((DAT_ram_01044de4 & 0x80) != 0) {
    bVar1 = 0x40;
  }
  if ((DAT_ram_01044de4 & 8) != 0) {
    bVar1 = bVar1 | 0x80;
  }
  param_1[5] = bVar1;
  return;
}


/* ---- disassembly ----
ram:00024690  mov 0x0,r9
ram:00024692  movhi 0x104,r0,r17
ram:00024696  ld.hu 0x4de6[r17],r17
ram:0002469a  mov r17,r16
ram:0002469c  sar 0x8,r16
ram:0002469e  andi 0xff,r16,r15
ram:000246a2  mov r15,r14
ram:000246a4  zxb r14
ram:000246a6  st.b r14,0x0[r6]
ram:000246aa  addi 0x1,r6,r13
ram:000246ae  movhi 0x104,r0,r12
ram:000246b2  ld.hu 0x4de6[r12],r12
ram:000246b6  andi 0xff,r12,r11
ram:000246ba  mov r11,r10
ram:000246bc  zxb r10
ram:000246be  st.b r10,0x0[r13]
ram:000246c2  addi 0x2,r6,r17
ram:000246c6  movhi 0x104,r0,r16
ram:000246ca  ld.hu 0x4dee[r16],r16
ram:000246ce  movhi 0x104,r0,r15
ram:000246d2  ld.hu 0x4dea[r15],r15
ram:000246d6  movhi 0x104,r0,r14
ram:000246da  ld.hu 0x4de6[r14],r14
ram:000246de  not r14,r13
ram:000246e0  mov r13,r12
ram:000246e2  and r15,r12
ram:000246e4  mov r12,r11
ram:000246e6  or r16,r11
ram:000246e8  mov r11,r10
ram:000246ea  sar 0x8,r10
ram:000246ec  andi 0xff,r10,r16
ram:000246f0  mov r16,r15
ram:000246f2  zxb r15
ram:000246f4  st.b r15,0x0[r17]
ram:000246f8  addi 0x3,r6,r14
ram:000246fc  movhi 0x104,r0,r13
ram:00024700  ld.hu 0x4dee[r13],r13
ram:00024704  movhi 0x104,r0,r12
ram:00024708  ld.hu 0x4dea[r12],r12
ram:0002470c  movhi 0x104,r0,r11
ram:00024710  ld.hu 0x4de6[r11],r11
ram:00024714  not r11,r10
ram:00024716  mov r10,r17
ram:00024718  and r12,r17
ram:0002471a  mov r17,r16
ram:0002471c  or r13,r16
ram:0002471e  andi 0xff,r16,r15
ram:00024722  mov r15,r13
ram:00024724  zxb r13
ram:00024726  st.b r13,0x0[r14]
ram:0002472a  addi 0x4,r6,r12
ram:0002472e  movhi 0x104,r0,r11
ram:00024732  ld.bu 0x4df5[r11],r11
ram:00024736  st.b r11,0x0[r12]
ram:0002473a  movhi 0x104,r0,r1
ram:0002473e  tst1 0x7,0x4de4[r1]
ram:00024742  be 0x00024748
ram:00024744  ori 0x40,r9,r9
ram:00024748  LAB_ram_00024748: movhi 0x104,r0,r1
ram:0002474c  tst1 0x3,0x4de4[r1]
ram:00024750  be 0x00024756
ram:00024752  ori 0x80,r9,r9
ram:00024756  LAB_ram_00024756: addi 0x5,r6,r10
ram:0002475a  st.b r9,0x0[r10]
ram:0002475e  jmp [lp]
*/
