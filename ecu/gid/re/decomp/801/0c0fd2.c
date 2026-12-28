// FUN_ram_000c0fd2 @ ram:000c0fd2  (42 bytes)

void FUN_ram_000c0fd2(void)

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
  
  if (*(int *)(unaff_gp + -0x5570) != 0) {
    FUN_ram_000c0a34(0);
  }
  if (*(int *)(unaff_gp + -0x5574) != 0) {
    iVar1 = FUN_ram_000c0952();
    FUN_ram_000c0ffc(iVar1 + 0xdc);
  }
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
  uVar2 = FUN_ram_000acf58(unaff_r29,unaff_r26,unaff_r27);
  FUN_ram_000c0bf4(uVar2);
  return;
}


/* ---- disassembly ----
ram:000c0fd2  movhi 0x0,gp,r14
ram:000c0fd6  ld.w -0x5570[r14],r14
ram:000c0fda  cmp r0,r14
ram:000c0fdc  be 0x000c0fe4
ram:000c0fde  mov 0x0,r6
ram:000c0fe0  jarl 0x000c0a34,lp
ram:000c0fe4  LAB_ram_000c0fe4: movhi 0x0,gp,r14
ram:000c0fe8  ld.w -0x5574[r14],r14
ram:000c0fec  cmp r0,r14
ram:000c0fee  be 0x000c0ffc
ram:000c0ff0  jarl 0x000c0952,lp
ram:000c0ff4  movea 0xdc,r10,r6
ram:000c0ff8  jarl 0x000c0ffc,lp
*/
