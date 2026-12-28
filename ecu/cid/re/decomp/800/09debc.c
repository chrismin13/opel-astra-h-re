// Gateway_Handle235 @ ram:0009debc  (138 bytes)

/* Dimming to MS frame */

void Gateway_Handle235(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bStack_6;
  undefined1 uStack_5;
  
  sig_ls_235_b0_1(&bStack_6,&uStack_5);
  DAT_ram_010d40df = uStack_5;
  il_send(0xd);
  bVar1 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_010d40dd & 1;
  bVar2 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_010d40dd = DAT_ram_010d40dd & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    il_send(0xd);
  }
  return;
}


/* ---- disassembly ----
ram:0009debc  add -0x8,sp
ram:0009debe  st.w lp,0x4[sp]
ram:0009dec2  movea 0x2,sp,r6
ram:0009dec6  movea 0x3,sp,r7
ram:0009deca  jarl 0x0002723a,lp
ram:0009dece  ld.bu 0x3[sp],r17
ram:0009ded2  movhi 0x10d,r0,r1
ram:0009ded6  st.b r17,0x40df[r1]
ram:0009deda  mov 0xd,r6
ram:0009dedc  jarl 0x0001214c,lp
ram:0009dee0  mov 0x0,r10
ram:0009dee2  mov 0x0,r11
ram:0009dee4  tst1 0x2,0x2[sp]
ram:0009dee8  bne 0x0009def2
ram:0009deea  tst1 0x1,0x2[sp]
ram:0009deee  bne 0x0009def2
ram:0009def0  mov 0x1,r11
ram:0009def2  LAB_ram_0009def2: movhi 0x10d,r0,r16
ram:0009def6  ld.b 0x40dd[r16],r16
ram:0009defa  andi 0x1,r16,r16
ram:0009defe  cmp r11,r16
ram:0009df00  be 0x0009df04
ram:0009df02  mov 0x1,r10
ram:0009df04  LAB_ram_0009df04: mov 0x0,r11
ram:0009df06  tst1 0x2,0x2[sp]
ram:0009df0a  bne 0x0009df14
ram:0009df0c  tst1 0x1,0x2[sp]
ram:0009df10  bne 0x0009df14
ram:0009df12  mov 0x1,r11
ram:0009df14  LAB_ram_0009df14: mov r11,r15
ram:0009df16  movhi 0x10d,r0,r14
ram:0009df1a  ld.b 0x40dd[r14],r14
ram:0009df1e  movea 0xfe,r0,r18
ram:0009df22  and r18,r14
ram:0009df24  andi 0x1,r15,r13
ram:0009df28  or r13,r14
ram:0009df2a  movhi 0x10d,r0,r1
ram:0009df2e  st.b r14,0x40dd[r1]
ram:0009df32  mov r10,r12
ram:0009df34  cmp r0,r12
ram:0009df36  be 0x0009df3e
ram:0009df38  mov 0xd,r6
ram:0009df3a  jarl 0x0001214c,lp
ram:0009df3e  LAB_ram_0009df3e: ld.w 0x4[sp],lp
ram:0009df42  add 0x8,sp
ram:0009df44  jmp [lp]
*/
