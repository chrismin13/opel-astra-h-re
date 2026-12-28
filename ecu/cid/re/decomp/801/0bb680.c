// crt_env_init @ ram:000bb680  (16 bytes)

/* Empty environment */

void crt_env_init(void)

{
  int unaff_gp;
  undefined4 uVar1;
  undefined4 *unaff_r26;
  undefined4 *unaff_r27;
  int unaff_r29;
  undefined4 in_stack_00000000;
  int in_stack_00000004;
  undefined4 in_stack_00000008;
  int in_stack_0000000c;
  undefined4 in_stack_00000010;
  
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
  uVar1 = main(unaff_r29,unaff_r26,unaff_r27);
  exit_run(uVar1);
  return;
}


/* ---- disassembly ----
ram:000bb680  movhi 0x0,gp,r14
ram:000bb684  ld.w -0x4d90[r14],r14
ram:000bb688  cmp r0,r14
ram:000bb68a  be 0x000bb690
ram:000bb68c  jarl 0x000bb690,lp
*/
