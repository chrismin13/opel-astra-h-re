// Gateway_Handle235 @ ram:0009ed6e  (138 bytes)

/* Dimming to MS frame */

void Gateway_Handle235(void)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bStack_6;
  undefined1 uStack_5;
  
  sig_ls_235_b0_1(&bStack_6,&uStack_5);
  DAT_ram_010d4a07 = uStack_5;
  il_send(0xd);
  bVar1 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    bVar1 = 1;
  }
  bVar3 = DAT_ram_010d4a05 & 1;
  bVar2 = 0;
  if (((bStack_6 & 4) == 0) && ((bStack_6 & 2) == 0)) {
    bVar2 = 1;
  }
  DAT_ram_010d4a05 = DAT_ram_010d4a05 & 0xfe | bVar2;
  if (bVar3 != bVar1) {
    il_send(0xd);
  }
  return;
}


/* ---- disassembly ----
ram:0009ed6e  add -0x8,sp
ram:0009ed70  st.w lp,0x4[sp]
ram:0009ed74  movea 0x2,sp,r6
ram:0009ed78  movea 0x3,sp,r7
ram:0009ed7c  jarl 0x0002724c,lp
ram:0009ed80  ld.bu 0x3[sp],r17
ram:0009ed84  movhi 0x10d,r0,r1
ram:0009ed88  st.b r17,0x4a07[r1]
ram:0009ed8c  mov 0xd,r6
ram:0009ed8e  jarl 0x0001214c,lp
ram:0009ed92  mov 0x0,r10
ram:0009ed94  mov 0x0,r11
ram:0009ed96  tst1 0x2,0x2[sp]
ram:0009ed9a  bne 0x0009eda4
ram:0009ed9c  tst1 0x1,0x2[sp]
ram:0009eda0  bne 0x0009eda4
ram:0009eda2  mov 0x1,r11
ram:0009eda4  LAB_ram_0009eda4: movhi 0x10d,r0,r16
ram:0009eda8  ld.b 0x4a05[r16],r16
ram:0009edac  andi 0x1,r16,r16
ram:0009edb0  cmp r11,r16
ram:0009edb2  be 0x0009edb6
ram:0009edb4  mov 0x1,r10
ram:0009edb6  LAB_ram_0009edb6: mov 0x0,r11
ram:0009edb8  tst1 0x2,0x2[sp]
ram:0009edbc  bne 0x0009edc6
ram:0009edbe  tst1 0x1,0x2[sp]
ram:0009edc2  bne 0x0009edc6
ram:0009edc4  mov 0x1,r11
ram:0009edc6  LAB_ram_0009edc6: mov r11,r15
ram:0009edc8  movhi 0x10d,r0,r14
ram:0009edcc  ld.b 0x4a05[r14],r14
ram:0009edd0  movea 0xfe,r0,r18
ram:0009edd4  and r18,r14
ram:0009edd6  andi 0x1,r15,r13
ram:0009edda  or r13,r14
ram:0009eddc  movhi 0x10d,r0,r1
ram:0009ede0  st.b r14,0x4a05[r1]
ram:0009ede4  mov r10,r12
ram:0009ede6  cmp r0,r12
ram:0009ede8  be 0x0009edf0
ram:0009edea  mov 0xd,r6
ram:0009edec  jarl 0x0001214c,lp
ram:0009edf0  LAB_ram_0009edf0: ld.w 0x4[sp],lp
ram:0009edf4  add 0x8,sp
ram:0009edf6  jmp [lp]
*/
