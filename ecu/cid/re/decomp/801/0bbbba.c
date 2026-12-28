// reg_save_restore_6 @ ram:000bbbba  (20 bytes)

/* Compiler helper: common function end */

void reg_save_restore_6(void)

{
  return;
}


/* ---- disassembly ----
ram:000bbbba  stsr CTPC,lp
ram:000bbbbe  ld.hu 0x0[lp],r12
ram:000bbbc2  add r12,sp
ram:000bbbc4  dispose 0x0,{ r23,r24,r25,r26,r27,r28,r29 }
ram:000bbbc8  br 0x000bbc28
ram:000bbc28  LAB_ram_000bbc28: dispose 0x0,{ lp },[lp]
*/
