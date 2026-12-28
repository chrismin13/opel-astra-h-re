// os_sleep @ ram:00008dbe  (64 bytes)

/* (ms) Running task sleeps; 0 = only yield */

void os_sleep(int param_1)

{
  if (DAT_ram_010d4b4a == '\0') {
    irq_disable();
    if (param_1 == 0) {
      os_schedule();
    }
    else {
      os_set_timer(param_1,0);
      os_block(3);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00008dbe  add -0x8,sp
ram:00008dc0  st.w lp,0x4[sp]
ram:00008dc4  st.w r29,0x0[sp]
ram:00008dc8  mov r6,r29
ram:00008dca  movhi 0x10d,r0,r17
ram:00008dce  ld.bu 0x4b4a[r17],r17
ram:00008dd2  cmp r0,r17
ram:00008dd4  bne 0x00008df2
ram:00008dd6  jarl 0x000aa4d8,lp
ram:00008dda  cmp r0,r29
ram:00008ddc  be 0x00008dee
ram:00008dde  mov r29,r6
ram:00008de0  mov 0x0,r7
ram:00008de2  jarl 0x00008ee0,lp
ram:00008de6  mov 0x3,r6
ram:00008de8  jarl 0x00008d52,lp
ram:00008dec  br 0x00008df2
ram:00008dee  LAB_ram_00008dee: jarl 0x00008ac0,lp
ram:00008df2  LAB_ram_00008df2: ld.w 0x4[sp],lp
ram:00008df6  ld.w 0x0[sp],r29
ram:00008dfa  add 0x8,sp
ram:00008dfc  jmp [lp]
*/
