// crt_signal_init @ ram:000bb656  (42 bytes)

/* Signal table */

void crt_signal_init(void)

{
  int unaff_gp;
  int iVar1;
  undefined4 uVar2;
  undefined4 *unaff_r26;
  undefined4 *unaff_r27;
  int unaff_r29;
  undefined4 in_stack_00000000;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  int in_stack_0000000c;
  undefined4 in_stack_00000010;
  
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
  if (unaff_r29 == 0) {
    in_stack_00000000._2_1_ = 0;
    in_stack_00000000._3_1_ = 0;
    in_stack_0000000c = (int)&stack0x00000000 + 2;
    in_stack_00000010 = 0;
    in_stack_00000004 = (int)&stack0x00000000 + 3;
    in_stack_00000008 = 0;
    unaff_r27 = &stack0x00000004;
    unaff_r26 = &stack0x0000000c;
    unaff_r29 = 1;
  }
  *(undefined4 **)(unaff_gp + 0x4d420) = unaff_r27;
  if (*(int *)(unaff_gp + -0x4d94) != 0) {
    crt_call_main(unaff_r29,unaff_r26,unaff_r27);
  }
  uVar2 = main(unaff_r29,unaff_r26,unaff_r27);
  exit_run(uVar2);
  return;
}


/* ---- disassembly ----
ram:000bb656  movhi 0x0,gp,r14
ram:000bb65a  ld.w -0x4d88[r14],r14
ram:000bb65e  cmp r0,r14
ram:000bb660  be 0x000bb668
ram:000bb662  mov 0x0,r6
ram:000bb664  jarl 0x000bb0b8,lp
ram:000bb668  LAB_ram_000bb668: movhi 0x0,gp,r14
ram:000bb66c  ld.w -0x4d8c[r14],r14
ram:000bb670  cmp r0,r14
ram:000bb672  be 0x000bb680
ram:000bb674  jarl 0x000bafd6,lp
ram:000bb678  movea 0xdc,r10,r6
ram:000bb67c  jarl 0x000bb680,lp
*/
