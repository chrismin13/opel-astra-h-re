// reg_save_restore_6 @ ram:000bad0a  (20 bytes)

/* Compiler helper: common function end */

void reg_save_restore_6(void)

{
  return;
}


/* ---- disassembly ----
ram:000bad0a  stsr CTPC,lp
ram:000bad0e  ld.hu 0x0[lp],r12
ram:000bad12  add r12,sp
ram:000bad14  dispose 0x0,{ r23,r24,r25,r26,r27,r28,r29 }
ram:000bad18  br 0x000bad78
ram:000bad78  LAB_ram_000bad78: dispose 0x0,{ lp },[lp]
*/
