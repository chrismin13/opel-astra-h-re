// FUN_ram_000b5ca4 @ ram:000b5ca4  (276 bytes)

int FUN_ram_000b5ca4(int param_1,uint param_2,int param_3,int param_4)

{
  int unaff_gp;
  int *piVar1;
  int iVar2;
  int iStack00000018;
  int iStack0000001c;
  int in_stack_00000038;
  code *UNRECOVERED_JUMPTABLE_01;
  code *UNRECOVERED_JUMPTABLE;
  int in_stack_00000050;
  
  iStack00000018 = param_3;
  iStack0000001c = param_4;
  if ((param_1 == 0) || (param_4 != 0)) {
    if (param_1 == 0) {
      if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000b5ce2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar2 = (*UNRECOVERED_JUMPTABLE)(param_4 + param_3 * param_2);
        return iVar2;
      }
      param_1 = FUN_ram_000b6308();
      if (param_1 != 0) {
        param_1 = param_1 + iStack0000001c;
      }
      if (param_1 == 0) {
        return 0;
      }
    }
    if (iStack0000001c != 0) {
      piVar1 = (int *)(param_1 - *(int *)(unaff_gp + -0x5768));
      *piVar1 = param_3 * param_2;
      piVar1[1] = ~param_2;
    }
  }
  if (in_stack_00000050 != 0) {
    FUN_ram_000b61e4(param_1,param_3 * param_2);
  }
  if ((UNRECOVERED_JUMPTABLE_01 != (code *)0x0) && (0 < (int)param_2)) {
    iStack0000001c = param_1;
    if (in_stack_00000038 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000b5d7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (*UNRECOVERED_JUMPTABLE_01)(param_1,0,0,0);
      return iVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x000b5d94. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*UNRECOVERED_JUMPTABLE_01)(param_1,in_stack_00000038);
    return iVar2;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000b5ca4  mov r6,r26
ram:000b5ca6  mov r7,r25
ram:000b5ca8  st.w r8,0x18[sp]
ram:000b5cac  st.w r9,0x1c[sp]
ram:000b5cb0  cmp r0,r26
ram:000b5cb2  be 0x000b5cb8
ram:000b5cb4  cmp r0,r9
ram:000b5cb6  be 0x000b5d12
ram:000b5cb8  LAB_ram_000b5cb8: ld.w 0x18[sp],r27
ram:000b5cbc  cmp r0,r26
ram:000b5cbe  mulu r25,r27,r0
ram:000b5cc2  bne 0x000b5cf4
ram:000b5cc4  ld.w 0x1c[sp],r6
ram:000b5cc8  ld.w 0x44[sp],r14
ram:000b5ccc  add r27,r6
ram:000b5cce  cmp r0,r14
ram:000b5cd0  bne 0x000b5cd8
ram:000b5cd2  jarl 0x000b6308,lp
ram:000b5cd6  br 0x000b5ce4
ram:000b5cd8  LAB_ram_000b5cd8: movhi 0x0,r29,lp
ram:000b5cdc  movea 0x40,lp,lp
ram:000b5ce0  mov r14,r13
ram:000b5ce2  jmp [r13]
ram:000b5ce4  LAB_ram_000b5ce4: mov r10,r26
ram:000b5ce6  cmp r0,r26
ram:000b5ce8  be 0x000b5cf0
ram:000b5cea  ld.w 0x1c[sp],r13
ram:000b5cee  add r13,r26
ram:000b5cf0  LAB_ram_000b5cf0: cmp r0,r26
ram:000b5cf2  be 0x000b5db8
ram:000b5cf4  LAB_ram_000b5cf4: ld.w 0x1c[sp],r14
ram:000b5cf8  cmp r0,r14
ram:000b5cfa  be 0x000b5d24
ram:000b5cfc  movhi 0x0,gp,r6
ram:000b5d00  ld.w -0x5768[r6],r6
ram:000b5d04  subr r26,r6
ram:000b5d06  st.w r27,0x0[r6]
ram:000b5d0a  not r25,r9
ram:000b5d0c  st.w r9,0x4[r6]
ram:000b5d10  br 0x000b5d24
ram:000b5d12  LAB_ram_000b5d12: ld.w 0x50[sp],r14
ram:000b5d16  cmp r0,r14
ram:000b5d18  be 0x000b5d34
ram:000b5d1a  ld.w 0x18[sp],r27
ram:000b5d1e  mulu r25,r27,r0
ram:000b5d22  br 0x000b5d2c
ram:000b5d24  LAB_ram_000b5d24: ld.w 0x50[sp],r14
ram:000b5d28  cmp r0,r14
ram:000b5d2a  be 0x000b5d34
ram:000b5d2c  LAB_ram_000b5d2c: mov r26,r6
ram:000b5d2e  mov r27,r7
ram:000b5d30  jarl 0x000b61e4,lp
ram:000b5d34  LAB_ram_000b5d34: ld.w 0x3c[sp],r14
ram:000b5d38  cmp r0,r14
ram:000b5d3a  be 0x000b5db8
ram:000b5d3c  mov 0x0,r27
ram:000b5d3e  st.w r26,0x1c[sp]
ram:000b5d42  br 0x000b5db4
ram:000b5d44  LAB_ram_000b5d44: ld.w 0x38[sp],r14
ram:000b5d48  ld.w 0x1c[sp],r6
ram:000b5d4c  ld.w 0x3c[sp],r7
ram:000b5d50  cmp r0,r14
ram:000b5d52  bne 0x000b5d82
ram:000b5d54  st.w r7,0x14[sp]
ram:000b5d58  mov 0x0,r7
ram:000b5d5a  st.w r0,0x0[sp]
ram:000b5d5e  st.w r0,0x4[sp]
ram:000b5d62  st.w r0,0x8[sp]
ram:000b5d66  st.w r0,0xc[sp]
ram:000b5d6a  st.w r0,0x10[sp]
ram:000b5d6e  mov 0x0,r8
ram:000b5d70  ld.w 0x14[sp],r13
ram:000b5d74  mov 0x0,r9
ram:000b5d76  movhi 0x0,r29,lp
ram:000b5d7a  movea 0xdc,lp,lp
ram:000b5d7e  jmp [r13]
ram:000b5d82  LAB_ram_000b5d82: st.w r7,0x14[sp]
ram:000b5d86  ld.w 0x14[sp],r13
ram:000b5d8a  mov r14,r7
ram:000b5d8c  movhi 0x0,r29,lp
ram:000b5d90  movea 0xf2,lp,lp
ram:000b5d94  jmp [r13]
ram:000b5db4  LAB_ram_000b5db4: cmp r25,r27
ram:000b5db6  blt 0x000b5d44
ram:000b5db8  LAB_ram_000b5db8: mov r26,r10
ram:000b5dba  ld.w 0x2c[sp],r25
ram:000b5dbe  ld.w 0x28[sp],r26
ram:000b5dc2  ld.w 0x20[sp],r29
ram:000b5dc6  ld.w 0x34[sp],lp
ram:000b5dca  ld.w 0x30[sp],r28
ram:000b5dce  ld.w 0x24[sp],r27
ram:000b5dd2  addi 0x38,sp,sp
ram:000b5dd6  jmp [lp]
*/
