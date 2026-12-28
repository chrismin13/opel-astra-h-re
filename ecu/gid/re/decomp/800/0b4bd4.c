// FUN_ram_000b4bd4 @ ram:000b4bd4  (230 bytes)

void FUN_ram_000b4bd4(int param_1,uint param_2,uint param_3,int param_4)

{
  int unaff_gp;
  uint *puVar1;
  uint uVar2;
  uint uStack00000004;
  uint uStack00000008;
  int iStack0000000c;
  code *UNRECOVERED_JUMPTABLE;
  int in_stack_0000002c;
  code *UNRECOVERED_JUMPTABLE_01;
  int in_stack_00000034;
  
  uStack00000004 = 0;
  if (param_1 != 0) {
    uStack00000008 = param_3;
    iStack0000000c = param_4;
    if ((param_2 == 0xffffffff) && (param_4 != 0)) {
      puVar1 = (uint *)(param_1 - *(int *)(unaff_gp + -0x576c));
      uVar2 = *puVar1;
      if (uVar2 != ~puVar1[1] * param_3) {
        FUN_ram_000b4b90();
      }
      param_2 = uVar2 / uStack00000008;
      uStack00000004 = uVar2;
    }
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      if (0 < (int)param_2) {
                    /* WARNING: Could not recover jumptable at 0x000b4c52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)((param_2 - 1) * uStack00000008 + param_1,2);
        return;
      }
    }
    if (in_stack_0000002c != 0) {
      if (UNRECOVERED_JUMPTABLE_01 != (code *)0x0) {
        if (in_stack_00000034 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000b4ca0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_01)(param_1 - iStack0000000c,uStack00000004 + iStack0000000c);
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x000b4cac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_01)(param_1 - iStack0000000c,uStack00000004 + iStack0000000c);
        return;
      }
      FUN_ram_000b5464();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b4bd4  mov r6,r25
ram:000b4bd6  mov r7,r26
ram:000b4bd8  st.w r8,0x8[sp]
ram:000b4bdc  st.w r9,0xc[sp]
ram:000b4be0  st.w r0,0x4[sp]
ram:000b4be4  cmp r0,r25
ram:000b4be6  be 0x000b4cae
ram:000b4be8  cmp -0x1,r26
ram:000b4bea  bne 0x000b4c26
ram:000b4bec  ld.w 0xc[sp],r14
ram:000b4bf0  cmp r0,r14
ram:000b4bf2  be 0x000b4c26
ram:000b4bf4  movhi 0x0,gp,r6
ram:000b4bf8  ld.w -0x576c[r6],r6
ram:000b4bfc  ld.w 0x8[sp],r13
ram:000b4c00  subr r25,r6
ram:000b4c02  ld.w 0x4[r6],r10
ram:000b4c06  ld.w 0x0[r6],r27
ram:000b4c0a  not r10,r6
ram:000b4c0c  mulu r13,r6,r0
ram:000b4c10  cmp r6,r27
ram:000b4c12  be 0x000b4c18
ram:000b4c14  jarl 0x000b4b90,lp
ram:000b4c18  LAB_ram_000b4c18: ld.w 0x8[sp],r13
ram:000b4c1c  mov r27,r26
ram:000b4c1e  st.w r27,0x4[sp]
ram:000b4c22  divu r13,r26,r0
ram:000b4c26  LAB_ram_000b4c26: ld.w 0x28[sp],r14
ram:000b4c2a  cmp r0,r14
ram:000b4c2c  be 0x000b4c6c
ram:000b4c2e  ld.w 0x8[sp],r13
ram:000b4c32  addi -0x1,r26,r27
ram:000b4c36  mulu r13,r27,r0
ram:000b4c3a  st.w r0,0x0[sp]
ram:000b4c3e  add r25,r27
ram:000b4c40  br 0x000b4c64
ram:000b4c42  LAB_ram_000b4c42: mov r27,r6
ram:000b4c44  ld.w 0x28[sp],r13
ram:000b4c48  mov 0x2,r7
ram:000b4c4a  movhi 0x0,r29,lp
ram:000b4c4e  movea 0x80,lp,lp
ram:000b4c52  jmp [r13]
ram:000b4c64  LAB_ram_000b4c64: ld.w 0x0[sp],r14
ram:000b4c68  cmp r26,r14
ram:000b4c6a  blt 0x000b4c42
ram:000b4c6c  LAB_ram_000b4c6c: ld.w 0x2c[sp],r14
ram:000b4c70  cmp r0,r14
ram:000b4c72  be 0x000b4cae
ram:000b4c74  ld.w 0xc[sp],r13
ram:000b4c78  ld.w 0x4[sp],r7
ram:000b4c7c  ld.w 0x34[sp],r8
ram:000b4c80  ld.w 0x30[sp],r27
ram:000b4c84  mov r25,r6
ram:000b4c86  add r13,r7
ram:000b4c88  sub r13,r6
ram:000b4c8a  cmp r0,r27
ram:000b4c8c  bne 0x000b4c94
ram:000b4c8e  jarl 0x000b5464,lp
ram:000b4c92  br 0x000b4cae
ram:000b4c94  LAB_ram_000b4c94: cmp r0,r8
ram:000b4c96  be 0x000b4ca4
ram:000b4c98  movhi 0x0,r29,lp
ram:000b4c9c  movea 0xce,lp,lp
ram:000b4ca0  jmp [r27]
ram:000b4ca4  LAB_ram_000b4ca4: movhi 0x0,r29,lp
ram:000b4ca8  movea 0xda,lp,lp
ram:000b4cac  jmp [r27]
ram:000b4cae  LAB_ram_000b4cae: ld.w 0x1c[sp],r25
ram:000b4cb2  ld.w 0x18[sp],r26
ram:000b4cb6  ld.w 0x14[sp],r27
ram:000b4cba  ld.w 0x10[sp],r29
ram:000b4cbe  ld.w 0x24[sp],lp
ram:000b4cc2  ld.w 0x20[sp],r28
ram:000b4cc6  addi 0x28,sp,sp
ram:000b4cca  jmp [lp]
*/
