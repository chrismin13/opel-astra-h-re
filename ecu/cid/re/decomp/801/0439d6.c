// DisplayCtrl_CalcDayNight @ ram:000439d6  (140 bytes)

/* Forced by 1000298, else day when lights signal A = 0 and (signal B = 0 or signal C <> 1) */

void DisplayCtrl_CalcDayNight(void)

{
  char cStack_a;
  char cStack_9;
  char cStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  
  sig_ls_305_b0_2(&uStack_7,&cStack_a);
  sig_ls_305_b5(&uStack_6,&cStack_9);
  sig_ls_350_b3(&uStack_5,&cStack_8);
  if (g_force_daynight == 1) {
    g_day = 1;
  }
  else if (g_force_daynight == 0) {
    g_day = 0;
  }
  else if ((cStack_a == '\0') && ((cStack_9 == '\0' || (cStack_8 != '\x01')))) {
    g_day = 1;
  }
  else {
    g_day = 0;
  }
  return;
}


/* ---- disassembly ----
ram:000439d6  add -0xc,sp
ram:000439d8  st.w lp,0x8[sp]
ram:000439dc  movea 0x5,sp,r6
ram:000439e0  movea 0x2,sp,r7
ram:000439e4  jarl 0x00027388,lp
ram:000439e8  movea 0x6,sp,r6
ram:000439ec  movea 0x3,sp,r7
ram:000439f0  jarl 0x000274ac,lp
ram:000439f4  movea 0x7,sp,r6
ram:000439f8  movea 0x4,sp,r7
ram:000439fc  jarl 0x000275d0,lp
ram:00043a00  movhi 0x108,r0,r17
ram:00043a04  ld.w 0x298[r17],r17
ram:00043a08  cmp 0x1,r17
ram:00043a0a  bne 0x00043a18
ram:00043a0c  mov 0x1,r16
ram:00043a0e  movhi 0x109,r0,r1
ram:00043a12  st.w r16,-0x6e70[r1]
ram:00043a16  br 0x00043a5a
ram:00043a18  LAB_ram_00043a18: movhi 0x108,r0,r15
ram:00043a1c  ld.w 0x298[r15],r15
ram:00043a20  cmp r0,r15
ram:00043a22  bne 0x00043a2e
ram:00043a24  movhi 0x109,r0,r1
ram:00043a28  st.w r0,-0x6e70[r1]
ram:00043a2c  br 0x00043a5a
ram:00043a2e  LAB_ram_00043a2e: ld.bu 0x2[sp],r14
ram:00043a32  cmp r0,r14
ram:00043a34  bne 0x00043a46
ram:00043a36  ld.bu 0x3[sp],r13
ram:00043a3a  cmp r0,r13
ram:00043a3c  be 0x00043a50
ram:00043a3e  ld.bu 0x4[sp],r12
ram:00043a42  cmp 0x1,r12
ram:00043a44  bne 0x00043a50
ram:00043a46  LAB_ram_00043a46: movhi 0x109,r0,r1
ram:00043a4a  st.w r0,-0x6e70[r1]
ram:00043a4e  br 0x00043a5a
ram:00043a50  LAB_ram_00043a50: mov 0x1,r11
ram:00043a52  movhi 0x109,r0,r1
ram:00043a56  st.w r11,-0x6e70[r1]
ram:00043a5a  LAB_ram_00043a5a: ld.w 0x8[sp],lp
ram:00043a5e  add 0xc,sp
ram:00043a60  jmp [lp]
*/
