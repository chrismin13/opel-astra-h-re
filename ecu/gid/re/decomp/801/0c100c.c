// FUN_ram_000c100c @ ram:000c100c  (74 bytes)

void FUN_ram_000c100c(void)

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
ram:000c100c  cmp r0,r29
ram:000c100e  bne 0x000c1038
ram:000c1010  st.b r29,0x2[sp]
ram:000c1014  st.b r0,0x3[sp]
ram:000c1018  movea 0x2,sp,r12
ram:000c101c  st.w r12,0xc[sp]
ram:000c1020  st.w r0,0x10[sp]
ram:000c1024  add 0x1,r12
ram:000c1026  st.w r12,0x4[sp]
ram:000c102a  st.w r0,0x8[sp]
ram:000c102e  movea 0x4,sp,r27
ram:000c1032  movea 0xc,sp,r26
ram:000c1036  mov 0x1,r29
ram:000c1038  LAB_ram_000c1038: movhi 0x4,gp,r1
ram:000c103c  st.w r27,-0x1df0[r1]
ram:000c1040  movhi 0x0,gp,r14
ram:000c1044  ld.w -0x557c[r14],r14
ram:000c1048  cmp r0,r14
ram:000c104a  be 0x000c1056
ram:000c104c  mov r29,r6
ram:000c104e  mov r26,r7
ram:000c1050  mov r27,r8
ram:000c1052  jarl 0x000c1056,lp
*/
