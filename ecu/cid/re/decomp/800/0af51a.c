// cxx_vec_delete_body @ ram:000af51a  (230 bytes)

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
                    /* WARNING: Could not recover jumptable at 0x000af598. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)((param_2 - 1) * uStack00000008 + param_1,2);
        return;
      }
    }
    if (in_stack_0000002c != 0) {
      if (UNRECOVERED_JUMPTABLE_01 != (code *)0x0) {
        if (in_stack_00000034 != 0) {
                    /* WARNING: Could not recover jumptable at 0x000af5e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_01)(param_1 - iStack0000000c,uStack00000004 + iStack0000000c);
          return;
        }
                    /* WARNING: Could not recover jumptable at 0x000af5f2. Too many branches */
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
ram:000af51a  mov r6,r25
ram:000af51c  mov r7,r26
ram:000af51e  st.w r8,0x8[sp]
ram:000af522  st.w r9,0xc[sp]
ram:000af526  st.w r0,0x4[sp]
ram:000af52a  cmp r0,r25
ram:000af52c  be 0x000af5f4
ram:000af52e  cmp -0x1,r26
ram:000af530  bne 0x000af56c
ram:000af532  ld.w 0xc[sp],r14
ram:000af536  cmp r0,r14
ram:000af538  be 0x000af56c
ram:000af53a  movhi 0x0,gp,r6
ram:000af53e  ld.w -0x5380[r6],r6
ram:000af542  ld.w 0x8[sp],r13
ram:000af546  subr r25,r6
ram:000af548  ld.w 0x4[r6],r10
ram:000af54c  ld.w 0x0[r6],r27
ram:000af550  not r10,r6
ram:000af552  mulu r13,r6,r0
ram:000af556  cmp r6,r27
ram:000af558  be 0x000af55e
ram:000af55a  jarl 0x000af4d6,lp
ram:000af55e  LAB_ram_000af55e: ld.w 0x8[sp],r13
ram:000af562  mov r27,r26
ram:000af564  st.w r27,0x4[sp]
ram:000af568  divu r13,r26,r0
ram:000af56c  LAB_ram_000af56c: ld.w 0x28[sp],r14
ram:000af570  cmp r0,r14
ram:000af572  be 0x000af5b2
ram:000af574  ld.w 0x8[sp],r13
ram:000af578  addi -0x1,r26,r27
ram:000af57c  mulu r13,r27,r0
ram:000af580  st.w r0,0x0[sp]
ram:000af584  add r25,r27
ram:000af586  br 0x000af5aa
ram:000af588  LAB_ram_000af588: mov r27,r6
ram:000af58a  ld.w 0x28[sp],r13
ram:000af58e  mov 0x2,r7
ram:000af590  movhi 0x0,r29,lp
ram:000af594  movea 0x80,lp,lp
ram:000af598  jmp [r13]
ram:000af5aa  LAB_ram_000af5aa: ld.w 0x0[sp],r14
ram:000af5ae  cmp r26,r14
ram:000af5b0  blt 0x000af588
ram:000af5b2  LAB_ram_000af5b2: ld.w 0x2c[sp],r14
ram:000af5b6  cmp r0,r14
ram:000af5b8  be 0x000af5f4
ram:000af5ba  ld.w 0xc[sp],r13
ram:000af5be  ld.w 0x4[sp],r7
ram:000af5c2  ld.w 0x34[sp],r8
ram:000af5c6  ld.w 0x30[sp],r27
ram:000af5ca  mov r25,r6
ram:000af5cc  add r13,r7
ram:000af5ce  sub r13,r6
ram:000af5d0  cmp r0,r27
ram:000af5d2  bne 0x000af5da
ram:000af5d4  jarl 0x000afdaa,lp
ram:000af5d8  br 0x000af5f4
ram:000af5da  LAB_ram_000af5da: cmp r0,r8
ram:000af5dc  be 0x000af5ea
ram:000af5de  movhi 0x0,r29,lp
ram:000af5e2  movea 0xce,lp,lp
ram:000af5e6  jmp [r27]
ram:000af5ea  LAB_ram_000af5ea: movhi 0x0,r29,lp
ram:000af5ee  movea 0xda,lp,lp
ram:000af5f2  jmp [r27]
ram:000af5f4  LAB_ram_000af5f4: ld.w 0x1c[sp],r25
ram:000af5f8  ld.w 0x18[sp],r26
ram:000af5fc  ld.w 0x14[sp],r27
ram:000af600  ld.w 0x10[sp],r29
ram:000af604  ld.w 0x24[sp],lp
ram:000af608  ld.w 0x20[sp],r28
ram:000af60c  addi 0x28,sp,sp
ram:000af610  jmp [lp]
*/
