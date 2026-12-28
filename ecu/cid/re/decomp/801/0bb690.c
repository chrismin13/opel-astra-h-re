// crt_args_init @ ram:000bb690  (74 bytes)

/* Empty arguments */

void crt_args_init(void)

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
  *(undefined4 **)(unaff_gp + 0x4d420) = unaff_r27;
  if (*(int *)(unaff_gp + -0x4d94) != 0) {
    crt_call_main(unaff_r29,unaff_r26,unaff_r27);
  }
  uVar1 = main(unaff_r29,unaff_r26,unaff_r27);
  exit_run(uVar1);
  return;
}


/* ---- disassembly ----
ram:000bb690  cmp r0,r29
ram:000bb692  bne 0x000bb6bc
ram:000bb694  st.b r29,0x2[sp]
ram:000bb698  st.b r0,0x3[sp]
ram:000bb69c  movea 0x2,sp,r12
ram:000bb6a0  st.w r12,0xc[sp]
ram:000bb6a4  st.w r0,0x10[sp]
ram:000bb6a8  add 0x1,r12
ram:000bb6aa  st.w r12,0x4[sp]
ram:000bb6ae  st.w r0,0x8[sp]
ram:000bb6b2  movea 0x4,sp,r27
ram:000bb6b6  movea 0xc,sp,r26
ram:000bb6ba  mov 0x1,r29
ram:000bb6bc  LAB_ram_000bb6bc: movhi 0x5,gp,r1
ram:000bb6c0  st.w r27,-0x2be0[r1]
ram:000bb6c4  movhi 0x0,gp,r14
ram:000bb6c8  ld.w -0x4d94[r14],r14
ram:000bb6cc  cmp r0,r14
ram:000bb6ce  be 0x000bb6da
ram:000bb6d0  mov r29,r6
ram:000bb6d2  mov r26,r7
ram:000bb6d4  mov r27,r8
ram:000bb6d6  jarl 0x000bb6da,lp
*/
