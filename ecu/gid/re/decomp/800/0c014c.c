// FUN_ram_000c014c @ ram:000c014c  (74 bytes)

void FUN_ram_000c014c(void)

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
  *(undefined4 **)(unaff_gp + 0x3d8e4) = unaff_r27;
  if (*(int *)(unaff_gp + -0x5580) != 0) {
    FUN_ram_000c0196(unaff_r29,unaff_r26,unaff_r27);
  }
  uVar1 = FUN_ram_000ac098(unaff_r29,unaff_r26,unaff_r27);
  FUN_ram_000bfd34(uVar1);
  return;
}


/* ---- disassembly ----
ram:000c014c  cmp r0,r29
ram:000c014e  bne 0x000c0178
ram:000c0150  st.b r29,0x2[sp]
ram:000c0154  st.b r0,0x3[sp]
ram:000c0158  movea 0x2,sp,r12
ram:000c015c  st.w r12,0xc[sp]
ram:000c0160  st.w r0,0x10[sp]
ram:000c0164  add 0x1,r12
ram:000c0166  st.w r12,0x4[sp]
ram:000c016a  st.w r0,0x8[sp]
ram:000c016e  movea 0x4,sp,r27
ram:000c0172  movea 0xc,sp,r26
ram:000c0176  mov 0x1,r29
ram:000c0178  LAB_ram_000c0178: movhi 0x4,gp,r1
ram:000c017c  st.w r27,-0x271c[r1]
ram:000c0180  movhi 0x0,gp,r14
ram:000c0184  ld.w -0x5580[r14],r14
ram:000c0188  cmp r0,r14
ram:000c018a  be 0x000c0196
ram:000c018c  mov r29,r6
ram:000c018e  mov r26,r7
ram:000c0190  mov r27,r8
ram:000c0192  jarl 0x000c0196,lp
*/
