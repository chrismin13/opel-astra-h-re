// StartPicture_NextFrame @ ram:00065d02  (68 bytes)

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
ram:00065d02  add -0x8,sp
ram:00065d04  st.w lp,0x4[sp]
ram:00065d08  st.w r29,0x0[sp]
ram:00065d0c  mov r6,r29
ram:00065d0e  ld.bu 0x95[r29],r17
ram:00065d12  add 0x1,r17
ram:00065d14  st.b r17,0x95[r29]
ram:00065d18  andi 0xff,r17,r16
ram:00065d1c  cmp 0xf,r16
ram:00065d1e  bnc 0x00065d30
ram:00065d20  movea 0x7c,r29,r6
ram:00065d24  mov r29,r8
ram:00065d26  movea 0x7d,r0,r7
ram:00065d2a  jarl 0x00038540,lp
ram:00065d2e  br 0x00065d34
ram:00065d30  LAB_ram_00065d30: jarl 0x00065c32,lp
ram:00065d34  LAB_ram_00065d34: mov r29,r6
ram:00065d36  jarl 0x00066f8a,lp
ram:00065d3a  ld.w 0x0[sp],r29
ram:00065d3e  ld.w 0x4[sp],lp
ram:00065d42  add 0x8,sp
ram:00065d44  jmp [lp]
*/
