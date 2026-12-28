// os_mail_wait @ ram:000092d0  (128 bytes)

/* (&msg, timeout ms) Waits for mail in the running task's own box; error 10 = nothing came */

undefined4 os_mail_wait(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_ram_010d5472 == '\0') {
    irq_disable();
    iVar1 = os_mail_take(param_1);
    if (iVar1 == 0) {
      os_schedule();
      uVar2 = 0;
    }
    else {
      os_set_timer(param_2,0);
      os_block(4);
      if (param_2 != 0) {
        os_clear_oneshot(DAT_ram_010d48cc);
      }
      uVar2 = os_mail_take(param_1);
    }
  }
  else {
    uVar2 = 0xf;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000092d0  add -0x10,sp
ram:000092d2  st.w lp,0xc[sp]
ram:000092d6  st.w r27,0x8[sp]
ram:000092da  st.w r28,0x4[sp]
ram:000092de  st.w r29,0x0[sp]
ram:000092e2  mov r6,r28
ram:000092e4  mov r7,r27
ram:000092e6  mov 0x0,r29
ram:000092e8  movhi 0x10d,r0,r17
ram:000092ec  ld.bu 0x5472[r17],r17
ram:000092f0  cmp r0,r17
ram:000092f2  bne 0x00009334
ram:000092f4  jarl 0x000ab388,lp
ram:000092f8  mov r28,r6
ram:000092fa  jarl 0x00009242,lp
ram:000092fe  mov r10,r29
ram:00009300  cmp r0,r29
ram:00009302  be 0x0000932e
ram:00009304  mov r27,r6
ram:00009306  mov 0x0,r7
ram:00009308  jarl 0x00008ee0,lp
ram:0000930c  mov 0x4,r6
ram:0000930e  jarl 0x00008d52,lp
ram:00009312  cmp r0,r27
ram:00009314  be 0x00009322
ram:00009316  movhi 0x10d,r0,r6
ram:0000931a  ld.w 0x48cc[r6],r6
ram:0000931e  jarl 0x00008fa6,lp
ram:00009322  LAB_ram_00009322: mov r28,r6
ram:00009324  jarl 0x00009242,lp
ram:00009328  mov r10,r11
ram:0000932a  mov r11,r29
ram:0000932c  br 0x00009336
ram:0000932e  LAB_ram_0000932e: jarl 0x00008ac0,lp
ram:00009332  br 0x00009336
ram:00009334  LAB_ram_00009334: mov 0xf,r29
ram:00009336  LAB_ram_00009336: mov r29,r11
ram:00009338  mov r11,r10
ram:0000933a  ld.w 0xc[sp],lp
ram:0000933e  ld.w 0x0[sp],r29
ram:00009342  ld.w 0x4[sp],r28
ram:00009346  ld.w 0x8[sp],r27
ram:0000934a  addi 0x10,sp,sp
ram:0000934e  jmp [lp]
*/
