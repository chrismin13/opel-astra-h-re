// reg_save_restore_5 @ ram:000bacd8  (20 bytes)

/* Compiler helper: common function end */

void reg_save_restore_5(void)

{
  return;
}


/* ---- disassembly ----
ram:000bacd8  stsr CTPC,lp
ram:000bacdc  ld.hu 0x0[lp],r12
ram:000bace0  add r12,sp
ram:000bace2  dispose 0x0,{ r20,r21,r22,r23,r24,r25,r26,r27,r28,r29 }
ram:000bace6  br 0x000bad06
ram:000bad06  LAB_ram_000bad06: dispose 0x0,{ lp },[lp]
*/
