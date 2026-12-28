// FUN_ram_000c00bc @ ram:000c00bc  (86 bytes)

void FUN_ram_000c00bc(int param_1,undefined1 **param_2,undefined1 **param_3)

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
  
  FUN_ram_000bfe30();
  if (*(int *)(unaff_gp + -0x5568) != 0) {
    FUN_ram_000bfa8c();
  }
  if (*(int *)(unaff_gp + -0x556c) != 0) {
    FUN_ram_000bfbdc();
  }
  if (*(int *)(unaff_gp + -0x5570) != 0) {
    FUN_ram_000c0112();
  }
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
  *(undefined1 ***)(unaff_gp + 0x3d8e4) = param_3;
  if (*(int *)(unaff_gp + -0x5580) != 0) {
    FUN_ram_000c0196(param_1,param_2,param_3);
  }
  uVar2 = FUN_ram_000ac098(param_1,param_2,param_3);
  FUN_ram_000bfd34(uVar2);
  return;
}


/* ---- disassembly ----
ram:000c00bc  addi -0x28,sp,sp
ram:000c00c0  st.w lp,0x24[sp]
ram:000c00c4  st.w r28,0x20[sp]
ram:000c00c8  addi 0x20,sp,r28
ram:000c00cc  st.w r29,0x14[sp]
ram:000c00d0  mov r6,r29
ram:000c00d2  st.w r26,0x1c[sp]
ram:000c00d6  mov r7,r26
ram:000c00d8  st.w r27,0x18[sp]
ram:000c00dc  mov r8,r27
ram:000c00de  jarl 0x000bfe30,lp
ram:000c00e2  movhi 0x0,gp,r14
ram:000c00e6  ld.w -0x5568[r14],r14
ram:000c00ea  cmp r0,r14
ram:000c00ec  be 0x000c00f2
ram:000c00ee  jarl 0x000bfa8c,lp
ram:000c00f2  LAB_ram_000c00f2: movhi 0x0,gp,r14
ram:000c00f6  ld.w -0x556c[r14],r14
ram:000c00fa  cmp r0,r14
ram:000c00fc  be 0x000c0102
ram:000c00fe  jarl 0x000bfbdc,lp
ram:000c0102  LAB_ram_000c0102: movhi 0x0,gp,r14
ram:000c0106  ld.w -0x5570[r14],r14
ram:000c010a  cmp r0,r14
ram:000c010c  be 0x000c0112
ram:000c010e  jarl 0x000c0112,lp
*/
