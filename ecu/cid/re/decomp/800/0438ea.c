// DisplayCtrl_CalcDayNight @ ram:000438ea  (140 bytes)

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
ram:000438ea  add -0xc,sp
ram:000438ec  st.w lp,0x8[sp]
ram:000438f0  movea 0x5,sp,r6
ram:000438f4  movea 0x2,sp,r7
ram:000438f8  jarl 0x00027376,lp
ram:000438fc  movea 0x6,sp,r6
ram:00043900  movea 0x3,sp,r7
ram:00043904  jarl 0x0002749a,lp
ram:00043908  movea 0x7,sp,r6
ram:0004390c  movea 0x4,sp,r7
ram:00043910  jarl 0x000275be,lp
ram:00043914  movhi 0x108,r0,r17
ram:00043918  ld.w 0x298[r17],r17
ram:0004391c  cmp 0x1,r17
ram:0004391e  bne 0x0004392c
ram:00043920  mov 0x1,r16
ram:00043922  movhi 0x109,r0,r1
ram:00043926  st.w r16,-0x6e70[r1]
ram:0004392a  br 0x0004396e
ram:0004392c  LAB_ram_0004392c: movhi 0x108,r0,r15
ram:00043930  ld.w 0x298[r15],r15
ram:00043934  cmp r0,r15
ram:00043936  bne 0x00043942
ram:00043938  movhi 0x109,r0,r1
ram:0004393c  st.w r0,-0x6e70[r1]
ram:00043940  br 0x0004396e
ram:00043942  LAB_ram_00043942: ld.bu 0x2[sp],r14
ram:00043946  cmp r0,r14
ram:00043948  bne 0x0004395a
ram:0004394a  ld.bu 0x3[sp],r13
ram:0004394e  cmp r0,r13
ram:00043950  be 0x00043964
ram:00043952  ld.bu 0x4[sp],r12
ram:00043956  cmp 0x1,r12
ram:00043958  bne 0x00043964
ram:0004395a  LAB_ram_0004395a: movhi 0x109,r0,r1
ram:0004395e  st.w r0,-0x6e70[r1]
ram:00043962  br 0x0004396e
ram:00043964  LAB_ram_00043964: mov 0x1,r11
ram:00043966  movhi 0x109,r0,r1
ram:0004396a  st.w r11,-0x6e70[r1]
ram:0004396e  LAB_ram_0004396e: ld.w 0x8[sp],lp
ram:00043972  add 0xc,sp
ram:00043974  jmp [lp]
*/
