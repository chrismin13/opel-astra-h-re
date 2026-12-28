// FUN_ram_000c0112 @ ram:000c0112  (42 bytes)

void FUN_ram_000c0112(void)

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
  
  if (*(int *)(unaff_gp + -0x5574) != 0) {
    FUN_ram_000bfb74(0);
  }
  if (*(int *)(unaff_gp + -0x5578) != 0) {
    iVar1 = FUN_ram_000bfa92();
    FUN_ram_000c013c(iVar1 + 0xdc);
  }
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
  uVar2 = FUN_ram_000ac098(unaff_r29,unaff_r26,unaff_r27);
  FUN_ram_000bfd34(uVar2);
  return;
}


/* ---- disassembly ----
ram:000c0112  movhi 0x0,gp,r14
ram:000c0116  ld.w -0x5574[r14],r14
ram:000c011a  cmp r0,r14
ram:000c011c  be 0x000c0124
ram:000c011e  mov 0x0,r6
ram:000c0120  jarl 0x000bfb74,lp
ram:000c0124  LAB_ram_000c0124: movhi 0x0,gp,r14
ram:000c0128  ld.w -0x5578[r14],r14
ram:000c012c  cmp r0,r14
ram:000c012e  be 0x000c013c
ram:000c0130  jarl 0x000bfa92,lp
ram:000c0134  movea 0xdc,r10,r6
ram:000c0138  jarl 0x000c013c,lp
*/
