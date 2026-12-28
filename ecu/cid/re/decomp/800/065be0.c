// StartPicture_NextFrame @ ram:00065be0  (68 bytes)

/* 15 pictures of the opening animation */

void StartPicture_NextFrame(int param_1)

{
  byte bVar1;
  
  bVar1 = *(char *)(param_1 + 0x95) + 1;
  *(byte *)(param_1 + 0x95) = bVar1;
  if (bVar1 < 0xf) {
    TimerObj_start(param_1 + 0x7c,0x7d,param_1);
  }
  else {
    CStartPicture_SetPalette();
  }
  CWnd_Invalidate(param_1);
  return;
}


/* ---- disassembly ----
ram:00065be0  add -0x8,sp
ram:00065be2  st.w lp,0x4[sp]
ram:00065be6  st.w r29,0x0[sp]
ram:00065bea  mov r6,r29
ram:00065bec  ld.bu 0x95[r29],r17
ram:00065bf0  add 0x1,r17
ram:00065bf2  st.b r17,0x95[r29]
ram:00065bf6  andi 0xff,r17,r16
ram:00065bfa  cmp 0xf,r16
ram:00065bfc  bnc 0x00065c0e
ram:00065bfe  movea 0x7c,r29,r6
ram:00065c02  mov r29,r8
ram:00065c04  movea 0x7d,r0,r7
ram:00065c08  jarl 0x0003852e,lp
ram:00065c0c  br 0x00065c12
ram:00065c0e  LAB_ram_00065c0e: jarl 0x00065b10,lp
ram:00065c12  LAB_ram_00065c12: mov r29,r6
ram:00065c14  jarl 0x00066e68,lp
ram:00065c18  ld.w 0x0[sp],r29
ram:00065c1c  ld.w 0x4[sp],lp
ram:00065c20  add 0x8,sp
ram:00065c22  jmp [lp]
*/
