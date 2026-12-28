// FUN_ram_000c0f7c @ ram:000c0f7c  (86 bytes)

void FUN_ram_000c0f7c(int param_1,undefined1 **param_2,undefined1 **param_3)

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
  
  FUN_ram_000c0cf0();
  if (*(int *)(unaff_gp + -0x5564) != 0) {
    FUN_ram_000c094c();
  }
  if (*(int *)(unaff_gp + -0x5568) != 0) {
    FUN_ram_000c0a9c();
  }
  if (*(int *)(unaff_gp + -0x556c) != 0) {
    FUN_ram_000c0fd2();
  }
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
  *(undefined1 ***)(unaff_gp + 0x3e210) = param_3;
  if (*(int *)(unaff_gp + -0x557c) != 0) {
    FUN_ram_000c1056(param_1,param_2,param_3);
  }
  uVar2 = FUN_ram_000acf58(param_1,param_2,param_3);
  FUN_ram_000c0bf4(uVar2);
  return;
}


/* ---- disassembly ----
ram:000c0f7c  addi -0x28,sp,sp
ram:000c0f80  st.w lp,0x24[sp]
ram:000c0f84  st.w r28,0x20[sp]
ram:000c0f88  addi 0x20,sp,r28
ram:000c0f8c  st.w r29,0x14[sp]
ram:000c0f90  mov r6,r29
ram:000c0f92  st.w r26,0x1c[sp]
ram:000c0f96  mov r7,r26
ram:000c0f98  st.w r27,0x18[sp]
ram:000c0f9c  mov r8,r27
ram:000c0f9e  jarl 0x000c0cf0,lp
ram:000c0fa2  movhi 0x0,gp,r14
ram:000c0fa6  ld.w -0x5564[r14],r14
ram:000c0faa  cmp r0,r14
ram:000c0fac  be 0x000c0fb2
ram:000c0fae  jarl 0x000c094c,lp
ram:000c0fb2  LAB_ram_000c0fb2: movhi 0x0,gp,r14
ram:000c0fb6  ld.w -0x5568[r14],r14
ram:000c0fba  cmp r0,r14
ram:000c0fbc  be 0x000c0fc2
ram:000c0fbe  jarl 0x000c0a9c,lp
ram:000c0fc2  LAB_ram_000c0fc2: movhi 0x0,gp,r14
ram:000c0fc6  ld.w -0x556c[r14],r14
ram:000c0fca  cmp r0,r14
ram:000c0fcc  be 0x000c0fd2
ram:000c0fce  jarl 0x000c0fd2,lp
*/
