// crt_start_libraries @ ram:000ba750  (86 bytes)

/* Initialises the C library, then main */

void crt_start_libraries(int param_1,undefined1 **param_2,undefined1 **param_3)

{
  int unaff_gp;
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 *puStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined4 uStack_18;
  
  host_call_10();
  if (*(int *)(unaff_gp + -0x4d7c) != 0) {
    lib_empty_6();
  }
  if (*(int *)(unaff_gp + -0x4d80) != 0) {
    stdio_init();
  }
  if (*(int *)(unaff_gp + -0x4d84) != 0) {
    crt_signal_init();
  }
  if (*(int *)(unaff_gp + -0x4d88) != 0) {
    signal_init(0);
  }
  if (*(int *)(unaff_gp + -0x4d8c) != 0) {
    iVar1 = lib_signal_table();
    crt_env_init(iVar1 + 0xdc);
  }
  if (*(int *)(unaff_gp + -0x4d90) != 0) {
    crt_args_init();
  }
  if (param_1 == 0) {
    uStack_26 = 0;
    uStack_25 = 0;
    puStack_1c = &uStack_26;
    uStack_18 = 0;
    puStack_24 = &uStack_25;
    uStack_20 = 0;
    param_3 = &puStack_24;
    param_2 = &puStack_1c;
    param_1 = 1;
  }
  *(undefined1 ***)(unaff_gp + 0x4caf8) = param_3;
  if (*(int *)(unaff_gp + -0x4d94) != 0) {
    crt_call_main(param_1,param_2,param_3);
  }
  uVar2 = main(param_1,param_2,param_3);
  exit_run(uVar2);
  return;
}


/* ---- disassembly ----
ram:000ba750  addi -0x28,sp,sp
ram:000ba754  st.w lp,0x24[sp]
ram:000ba758  st.w r28,0x20[sp]
ram:000ba75c  addi 0x20,sp,r28
ram:000ba760  st.w r29,0x14[sp]
ram:000ba764  mov r6,r29
ram:000ba766  st.w r26,0x1c[sp]
ram:000ba76a  mov r7,r26
ram:000ba76c  st.w r27,0x18[sp]
ram:000ba770  mov r8,r27
ram:000ba772  jarl 0x000ba4c4,lp
ram:000ba776  movhi 0x0,gp,r14
ram:000ba77a  ld.w -0x4d7c[r14],r14
ram:000ba77e  cmp r0,r14
ram:000ba780  be 0x000ba786
ram:000ba782  jarl 0x000ba120,lp
ram:000ba786  LAB_ram_000ba786: movhi 0x0,gp,r14
ram:000ba78a  ld.w -0x4d80[r14],r14
ram:000ba78e  cmp r0,r14
ram:000ba790  be 0x000ba796
ram:000ba792  jarl 0x000ba270,lp
ram:000ba796  LAB_ram_000ba796: movhi 0x0,gp,r14
ram:000ba79a  ld.w -0x4d84[r14],r14
ram:000ba79e  cmp r0,r14
ram:000ba7a0  be 0x000ba7a6
ram:000ba7a2  jarl 0x000ba7a6,lp
*/
