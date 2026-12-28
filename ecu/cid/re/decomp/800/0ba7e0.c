// crt_args_init @ ram:000ba7e0  (74 bytes)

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
  *(undefined4 **)(unaff_gp + 0x4caf8) = unaff_r27;
  if (*(int *)(unaff_gp + -0x4d94) != 0) {
    crt_call_main(unaff_r29,unaff_r26,unaff_r27);
  }
  uVar1 = main(unaff_r29,unaff_r26,unaff_r27);
  exit_run(uVar1);
  return;
}


/* ---- disassembly ----
ram:000ba7e0  cmp r0,r29
ram:000ba7e2  bne 0x000ba80c
ram:000ba7e4  st.b r29,0x2[sp]
ram:000ba7e8  st.b r0,0x3[sp]
ram:000ba7ec  movea 0x2,sp,r12
ram:000ba7f0  st.w r12,0xc[sp]
ram:000ba7f4  st.w r0,0x10[sp]
ram:000ba7f8  add 0x1,r12
ram:000ba7fa  st.w r12,0x4[sp]
ram:000ba7fe  st.w r0,0x8[sp]
ram:000ba802  movea 0x4,sp,r27
ram:000ba806  movea 0xc,sp,r26
ram:000ba80a  mov 0x1,r29
ram:000ba80c  LAB_ram_000ba80c: movhi 0x5,gp,r1
ram:000ba810  st.w r27,-0x3508[r1]
ram:000ba814  movhi 0x0,gp,r14
ram:000ba818  ld.w -0x4d94[r14],r14
ram:000ba81c  cmp r0,r14
ram:000ba81e  be 0x000ba82a
ram:000ba820  mov r29,r6
ram:000ba822  mov r26,r7
ram:000ba824  mov r27,r8
ram:000ba826  jarl 0x000ba82a,lp
*/
