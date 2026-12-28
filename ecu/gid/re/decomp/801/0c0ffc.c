// FUN_ram_000c0ffc @ ram:000c0ffc  (16 bytes)

void FUN_ram_000c0ffc(void)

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
  
  if (*(int *)(unaff_gp + -0x5578) != 0) {
    FUN_ram_000c100c();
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
  *(undefined4 **)(unaff_gp + 0x3e210) = unaff_r27;
  if (*(int *)(unaff_gp + -0x557c) != 0) {
    FUN_ram_000c1056(unaff_r29,unaff_r26,unaff_r27);
  }
  uVar1 = FUN_ram_000acf58(unaff_r29,unaff_r26,unaff_r27);
  FUN_ram_000c0bf4(uVar1);
  return;
}


/* ---- disassembly ----
ram:000c0ffc  movhi 0x0,gp,r14
ram:000c1000  ld.w -0x5578[r14],r14
ram:000c1004  cmp r0,r14
ram:000c1006  be 0x000c100c
ram:000c1008  jarl 0x000c100c,lp
*/
