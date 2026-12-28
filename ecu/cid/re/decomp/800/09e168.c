// Gateway_Handle145 @ ram:0009e168  (144 bytes)

/* Coolant temperature to MS frame */

void Gateway_Handle145(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bStack_6;
  undefined1 uStack_5;
  
  sig_ls_145_b2_3(&bStack_6,&uStack_5);
  DAT_ram_010d40ba = uStack_5;
  bVar1 = 0;
  if ((((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) && ((bStack_6 & 0x10) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_010d40b9 & 1;
  bVar2 = 0;
  if ((((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) && ((bStack_6 & 0x10) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_010d40b9 = DAT_ram_010d40b9 & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    il_send(9);
  }
  return;
}


/* ---- disassembly ----
ram:0009e168  add -0x8,sp
ram:0009e16a  st.w lp,0x4[sp]
ram:0009e16e  movea 0x2,sp,r6
ram:0009e172  movea 0x3,sp,r7
ram:0009e176  jarl 0x000285e6,lp
ram:0009e17a  ld.bu 0x3[sp],r17
ram:0009e17e  movhi 0x10d,r0,r1
ram:0009e182  st.b r17,0x40ba[r1]
ram:0009e186  mov 0x0,r10
ram:0009e188  mov 0x0,r11
ram:0009e18a  tst1 0x2,0x2[sp]
ram:0009e18e  bne 0x0009e19e
ram:0009e190  tst1 0x1,0x2[sp]
ram:0009e194  bne 0x0009e19e
ram:0009e196  tst1 0x4,0x2[sp]
ram:0009e19a  bne 0x0009e19e
ram:0009e19c  mov 0x1,r11
ram:0009e19e  LAB_ram_0009e19e: movhi 0x10d,r0,r16
ram:0009e1a2  ld.b 0x40b9[r16],r16
ram:0009e1a6  andi 0x1,r16,r16
ram:0009e1aa  cmp r11,r16
ram:0009e1ac  be 0x0009e1b0
ram:0009e1ae  mov 0x1,r10
ram:0009e1b0  LAB_ram_0009e1b0: mov 0x0,r11
ram:0009e1b2  tst1 0x2,0x2[sp]
ram:0009e1b6  bne 0x0009e1c6
ram:0009e1b8  tst1 0x1,0x2[sp]
ram:0009e1bc  bne 0x0009e1c6
ram:0009e1be  tst1 0x4,0x2[sp]
ram:0009e1c2  bne 0x0009e1c6
ram:0009e1c4  mov 0x1,r11
ram:0009e1c6  LAB_ram_0009e1c6: mov r11,r15
ram:0009e1c8  movhi 0x10d,r0,r14
ram:0009e1cc  ld.b 0x40b9[r14],r14
ram:0009e1d0  movea 0xfe,r0,r18
ram:0009e1d4  and r18,r14
ram:0009e1d6  andi 0x1,r15,r13
ram:0009e1da  or r13,r14
ram:0009e1dc  movhi 0x10d,r0,r1
ram:0009e1e0  st.b r14,0x40b9[r1]
ram:0009e1e4  mov r10,r12
ram:0009e1e6  cmp r0,r12
ram:0009e1e8  be 0x0009e1f0
ram:0009e1ea  mov 0x9,r6
ram:0009e1ec  jarl 0x0001214c,lp
ram:0009e1f0  LAB_ram_0009e1f0: ld.w 0x4[sp],lp
ram:0009e1f4  add 0x8,sp
ram:0009e1f6  jmp [lp]
*/
