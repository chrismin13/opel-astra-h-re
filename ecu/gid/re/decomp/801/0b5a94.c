// FUN_ram_000b5a94 @ ram:000b5a94  (230 bytes)

void FUN_ram_000b5a94(int param_1,uint param_2,uint param_3,int param_4)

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
      puVar1 = (uint *)(param_1 - *(int *)(unaff_gp + -0x5768));
      uVar2 = *puVar1;
      if (uVar2 != ~puVar1[1] * param_3) {
        FUN_ram_000b5a50();
      }
      param_2 = uVar2 / uStack00000008;
      uStack00000004 = uVar2;
    }
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      if (0 < (int)param_2) {
                    /* WARNING: Could not recover jumptable at 0x000b5b12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)((param_2 - 1) * uStack00000008 + param_1,2);
        return;
      }
    }
    if (in_stack_0000002c != 0) {
      if (UNRECOVERED_JUMPTABLE_01 != (code *)0x0) {
        if (in_stack_00000034 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000b5b60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_01)(param_1 - iStack0000000c,uStack00000004 + iStack0000000c);
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x000b5b6c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_01)(param_1 - iStack0000000c,uStack00000004 + iStack0000000c);
        return;
      }
      FUN_ram_000b6324();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b5a94  mov r6,r25
ram:000b5a96  mov r7,r26
ram:000b5a98  st.w r8,0x8[sp]
ram:000b5a9c  st.w r9,0xc[sp]
ram:000b5aa0  st.w r0,0x4[sp]
ram:000b5aa4  cmp r0,r25
ram:000b5aa6  be 0x000b5b6e
ram:000b5aa8  cmp -0x1,r26
ram:000b5aaa  bne 0x000b5ae6
ram:000b5aac  ld.w 0xc[sp],r14
ram:000b5ab0  cmp r0,r14
ram:000b5ab2  be 0x000b5ae6
ram:000b5ab4  movhi 0x0,gp,r6
ram:000b5ab8  ld.w -0x5768[r6],r6
ram:000b5abc  ld.w 0x8[sp],r13
ram:000b5ac0  subr r25,r6
ram:000b5ac2  ld.w 0x4[r6],r10
ram:000b5ac6  ld.w 0x0[r6],r27
ram:000b5aca  not r10,r6
ram:000b5acc  mulu r13,r6,r0
ram:000b5ad0  cmp r6,r27
ram:000b5ad2  be 0x000b5ad8
ram:000b5ad4  jarl 0x000b5a50,lp
ram:000b5ad8  LAB_ram_000b5ad8: ld.w 0x8[sp],r13
ram:000b5adc  mov r27,r26
ram:000b5ade  st.w r27,0x4[sp]
ram:000b5ae2  divu r13,r26,r0
ram:000b5ae6  LAB_ram_000b5ae6: ld.w 0x28[sp],r14
ram:000b5aea  cmp r0,r14
ram:000b5aec  be 0x000b5b2c
ram:000b5aee  ld.w 0x8[sp],r13
ram:000b5af2  addi -0x1,r26,r27
ram:000b5af6  mulu r13,r27,r0
ram:000b5afa  st.w r0,0x0[sp]
ram:000b5afe  add r25,r27
ram:000b5b00  br 0x000b5b24
ram:000b5b02  LAB_ram_000b5b02: mov r27,r6
ram:000b5b04  ld.w 0x28[sp],r13
ram:000b5b08  mov 0x2,r7
ram:000b5b0a  movhi 0x0,r29,lp
ram:000b5b0e  movea 0x80,lp,lp
ram:000b5b12  jmp [r13]
ram:000b5b24  LAB_ram_000b5b24: ld.w 0x0[sp],r14
ram:000b5b28  cmp r26,r14
ram:000b5b2a  blt 0x000b5b02
ram:000b5b2c  LAB_ram_000b5b2c: ld.w 0x2c[sp],r14
ram:000b5b30  cmp r0,r14
ram:000b5b32  be 0x000b5b6e
ram:000b5b34  ld.w 0xc[sp],r13
ram:000b5b38  ld.w 0x4[sp],r7
ram:000b5b3c  ld.w 0x34[sp],r8
ram:000b5b40  ld.w 0x30[sp],r27
ram:000b5b44  mov r25,r6
ram:000b5b46  add r13,r7
ram:000b5b48  sub r13,r6
ram:000b5b4a  cmp r0,r27
ram:000b5b4c  bne 0x000b5b54
ram:000b5b4e  jarl 0x000b6324,lp
ram:000b5b52  br 0x000b5b6e
ram:000b5b54  LAB_ram_000b5b54: cmp r0,r8
ram:000b5b56  be 0x000b5b64
ram:000b5b58  movhi 0x0,r29,lp
ram:000b5b5c  movea 0xce,lp,lp
ram:000b5b60  jmp [r27]
ram:000b5b64  LAB_ram_000b5b64: movhi 0x0,r29,lp
ram:000b5b68  movea 0xda,lp,lp
ram:000b5b6c  jmp [r27]
ram:000b5b6e  LAB_ram_000b5b6e: ld.w 0x1c[sp],r25
ram:000b5b72  ld.w 0x18[sp],r26
ram:000b5b76  ld.w 0x14[sp],r27
ram:000b5b7a  ld.w 0x10[sp],r29
ram:000b5b7e  ld.w 0x24[sp],lp
ram:000b5b82  ld.w 0x20[sp],r28
ram:000b5b86  addi 0x28,sp,sp
ram:000b5b8a  jmp [lp]
*/
