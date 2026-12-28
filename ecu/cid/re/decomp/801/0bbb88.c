// reg_save_restore_5 @ ram:000bbb88  (20 bytes)

/* Compiler helper: common function end */

void reg_save_restore_5(void)

{
  return;
}


/* ---- disassembly ----
ram:000bbb88  stsr CTPC,lp
ram:000bbb8c  ld.hu 0x0[lp],r12
ram:000bbb90  add r12,sp
ram:000bbb92  dispose 0x0,{ r20,r21,r22,r23,r24,r25,r26,r27,r28,r29 }
ram:000bbb96  br 0x000bbbb6
ram:000bbbb6  LAB_ram_000bbbb6: dispose 0x0,{ lp },[lp]
*/
