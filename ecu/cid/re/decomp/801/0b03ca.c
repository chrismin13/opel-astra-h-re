// cxx_vec_delete_body @ ram:000b03ca  (230 bytes)

/* Body of the function above */

void cxx_vec_delete_body(int param_1,uint param_2,uint param_3,int param_4)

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
      puVar1 = (uint *)(param_1 - *(int *)(unaff_gp + -0x5380));
      uVar2 = *puVar1;
      if (uVar2 != ~puVar1[1] * param_3) {
        cxx_array_cookie_error();
      }
      param_2 = uVar2 / uStack00000008;
      uStack00000004 = uVar2;
    }
    if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
      if (0 < (int)param_2) {
                    /* WARNING: Could not recover jumptable at 0x000b0448. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)((param_2 - 1) * uStack00000008 + param_1,2);
        return;
      }
    }
    if (in_stack_0000002c != 0) {
      if (UNRECOVERED_JUMPTABLE_01 != (code *)0x0) {
        if (in_stack_00000034 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000b0496. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_01)(param_1 - iStack0000000c,uStack00000004 + iStack0000000c);
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x000b04a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE_01)(param_1 - iStack0000000c,uStack00000004 + iStack0000000c);
        return;
      }
      operator_delete_array();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b03ca  mov r6,r25
ram:000b03cc  mov r7,r26
ram:000b03ce  st.w r8,0x8[sp]
ram:000b03d2  st.w r9,0xc[sp]
ram:000b03d6  st.w r0,0x4[sp]
ram:000b03da  cmp r0,r25
ram:000b03dc  be 0x000b04a4
ram:000b03de  cmp -0x1,r26
ram:000b03e0  bne 0x000b041c
ram:000b03e2  ld.w 0xc[sp],r14
ram:000b03e6  cmp r0,r14
ram:000b03e8  be 0x000b041c
ram:000b03ea  movhi 0x0,gp,r6
ram:000b03ee  ld.w -0x5380[r6],r6
ram:000b03f2  ld.w 0x8[sp],r13
ram:000b03f6  subr r25,r6
ram:000b03f8  ld.w 0x4[r6],r10
ram:000b03fc  ld.w 0x0[r6],r27
ram:000b0400  not r10,r6
ram:000b0402  mulu r13,r6,r0
ram:000b0406  cmp r6,r27
ram:000b0408  be 0x000b040e
ram:000b040a  jarl 0x000b0386,lp
ram:000b040e  LAB_ram_000b040e: ld.w 0x8[sp],r13
ram:000b0412  mov r27,r26
ram:000b0414  st.w r27,0x4[sp]
ram:000b0418  divu r13,r26,r0
ram:000b041c  LAB_ram_000b041c: ld.w 0x28[sp],r14
ram:000b0420  cmp r0,r14
ram:000b0422  be 0x000b0462
ram:000b0424  ld.w 0x8[sp],r13
ram:000b0428  addi -0x1,r26,r27
ram:000b042c  mulu r13,r27,r0
ram:000b0430  st.w r0,0x0[sp]
ram:000b0434  add r25,r27
ram:000b0436  br 0x000b045a
ram:000b0438  LAB_ram_000b0438: mov r27,r6
ram:000b043a  ld.w 0x28[sp],r13
ram:000b043e  mov 0x2,r7
ram:000b0440  movhi 0x0,r29,lp
ram:000b0444  movea 0x80,lp,lp
ram:000b0448  jmp [r13]
ram:000b045a  LAB_ram_000b045a: ld.w 0x0[sp],r14
ram:000b045e  cmp r26,r14
ram:000b0460  blt 0x000b0438
ram:000b0462  LAB_ram_000b0462: ld.w 0x2c[sp],r14
ram:000b0466  cmp r0,r14
ram:000b0468  be 0x000b04a4
ram:000b046a  ld.w 0xc[sp],r13
ram:000b046e  ld.w 0x4[sp],r7
ram:000b0472  ld.w 0x34[sp],r8
ram:000b0476  ld.w 0x30[sp],r27
ram:000b047a  mov r25,r6
ram:000b047c  add r13,r7
ram:000b047e  sub r13,r6
ram:000b0480  cmp r0,r27
ram:000b0482  bne 0x000b048a
ram:000b0484  jarl 0x000b0c5a,lp
ram:000b0488  br 0x000b04a4
ram:000b048a  LAB_ram_000b048a: cmp r0,r8
ram:000b048c  be 0x000b049a
ram:000b048e  movhi 0x0,r29,lp
ram:000b0492  movea 0xce,lp,lp
ram:000b0496  jmp [r27]
ram:000b049a  LAB_ram_000b049a: movhi 0x0,r29,lp
ram:000b049e  movea 0xda,lp,lp
ram:000b04a2  jmp [r27]
ram:000b04a4  LAB_ram_000b04a4: ld.w 0x1c[sp],r25
ram:000b04a8  ld.w 0x18[sp],r26
ram:000b04ac  ld.w 0x14[sp],r27
ram:000b04b0  ld.w 0x10[sp],r29
ram:000b04b4  ld.w 0x24[sp],lp
ram:000b04b8  ld.w 0x20[sp],r28
ram:000b04bc  addi 0x28,sp,sp
ram:000b04c0  jmp [lp]
*/
