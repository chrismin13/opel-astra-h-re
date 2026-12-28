// FUN_ram_000c013c @ ram:000c013c  (16 bytes)

void FUN_ram_000c013c(void)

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
  
  if (*(int *)(unaff_gp + -0x557c) != 0) {
    FUN_ram_000c014c();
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
  *(undefined4 **)(unaff_gp + 0x3d8e4) = unaff_r27;
  if (*(int *)(unaff_gp + -0x5580) != 0) {
    FUN_ram_000c0196(unaff_r29,unaff_r26,unaff_r27);
  }
  uVar1 = FUN_ram_000ac098(unaff_r29,unaff_r26,unaff_r27);
  FUN_ram_000bfd34(uVar1);
  return;
}


/* ---- disassembly ----
ram:000c013c  movhi 0x0,gp,r14
ram:000c0140  ld.w -0x557c[r14],r14
ram:000c0144  cmp r0,r14
ram:000c0146  be 0x000c014c
ram:000c0148  jarl 0x000c014c,lp
*/
