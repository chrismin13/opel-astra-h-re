// cxx_vec_new_body @ ram:000b05da  (276 bytes)

/* Body of the function above */

int cxx_vec_new_body(int param_1,uint param_2,int param_3,int param_4)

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
                    /* WARNING: Could not recover jumptable at 0x000b0618. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar2 = (*UNRECOVERED_JUMPTABLE)(param_4 + param_3 * param_2);
        return iVar2;
      }
      param_1 = operator_new_array();
      if (param_1 != 0) {
        param_1 = param_1 + iStack0000001c;
      }
      if (param_1 == 0) {
        return 0;
      }
    }
    if (iStack0000001c != 0) {
      piVar1 = (int *)(param_1 - *(int *)(unaff_gp + -0x5380));
      *piVar1 = param_3 * param_2;
      piVar1[1] = ~param_2;
    }
  }
  if (in_stack_00000050 != 0) {
    memzero(param_1,param_3 * param_2);
  }
  if ((UNRECOVERED_JUMPTABLE_01 != (code *)0x0) && (0 < (int)param_2)) {
    iStack0000001c = param_1;
    if (in_stack_00000038 == 0) {
                    /* WARNING: Could not recover jumptable at 0x000b06b4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar2 = (*UNRECOVERED_JUMPTABLE_01)(param_1,0,0,0);
      return iVar2;
    }
                    /* WARNING: Could not recover jumptable at 0x000b06ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar2 = (*UNRECOVERED_JUMPTABLE_01)(param_1,in_stack_00000038);
    return iVar2;
  }
  return param_1;
}


/* ---- disassembly ----
ram:000b05da  mov r6,r26
ram:000b05dc  mov r7,r25
ram:000b05de  st.w r8,0x18[sp]
ram:000b05e2  st.w r9,0x1c[sp]
ram:000b05e6  cmp r0,r26
ram:000b05e8  be 0x000b05ee
ram:000b05ea  cmp r0,r9
ram:000b05ec  be 0x000b0648
ram:000b05ee  LAB_ram_000b05ee: ld.w 0x18[sp],r27
ram:000b05f2  cmp r0,r26
ram:000b05f4  mulu r25,r27,r0
ram:000b05f8  bne 0x000b062a
ram:000b05fa  ld.w 0x1c[sp],r6
ram:000b05fe  ld.w 0x44[sp],r14
ram:000b0602  add r27,r6
ram:000b0604  cmp r0,r14
ram:000b0606  bne 0x000b060e
ram:000b0608  jarl 0x000b0c3e,lp
ram:000b060c  br 0x000b061a
ram:000b060e  LAB_ram_000b060e: movhi 0x0,r29,lp
ram:000b0612  movea 0x40,lp,lp
ram:000b0616  mov r14,r13
ram:000b0618  jmp [r13]
ram:000b061a  LAB_ram_000b061a: mov r10,r26
ram:000b061c  cmp r0,r26
ram:000b061e  be 0x000b0626
ram:000b0620  ld.w 0x1c[sp],r13
ram:000b0624  add r13,r26
ram:000b0626  LAB_ram_000b0626: cmp r0,r26
ram:000b0628  be 0x000b06ee
ram:000b062a  LAB_ram_000b062a: ld.w 0x1c[sp],r14
ram:000b062e  cmp r0,r14
ram:000b0630  be 0x000b065a
ram:000b0632  movhi 0x0,gp,r6
ram:000b0636  ld.w -0x5380[r6],r6
ram:000b063a  subr r26,r6
ram:000b063c  st.w r27,0x0[r6]
ram:000b0640  not r25,r9
ram:000b0642  st.w r9,0x4[r6]
ram:000b0646  br 0x000b065a
ram:000b0648  LAB_ram_000b0648: ld.w 0x50[sp],r14
ram:000b064c  cmp r0,r14
ram:000b064e  be 0x000b066a
ram:000b0650  ld.w 0x18[sp],r27
ram:000b0654  mulu r25,r27,r0
ram:000b0658  br 0x000b0662
ram:000b065a  LAB_ram_000b065a: ld.w 0x50[sp],r14
ram:000b065e  cmp r0,r14
ram:000b0660  be 0x000b066a
ram:000b0662  LAB_ram_000b0662: mov r26,r6
ram:000b0664  mov r27,r7
ram:000b0666  jarl 0x000b0b1a,lp
ram:000b066a  LAB_ram_000b066a: ld.w 0x3c[sp],r14
ram:000b066e  cmp r0,r14
ram:000b0670  be 0x000b06ee
ram:000b0672  mov 0x0,r27
ram:000b0674  st.w r26,0x1c[sp]
ram:000b0678  br 0x000b06ea
ram:000b067a  LAB_ram_000b067a: ld.w 0x38[sp],r14
ram:000b067e  ld.w 0x1c[sp],r6
ram:000b0682  ld.w 0x3c[sp],r7
ram:000b0686  cmp r0,r14
ram:000b0688  bne 0x000b06b8
ram:000b068a  st.w r7,0x14[sp]
ram:000b068e  mov 0x0,r7
ram:000b0690  st.w r0,0x0[sp]
ram:000b0694  st.w r0,0x4[sp]
ram:000b0698  st.w r0,0x8[sp]
ram:000b069c  st.w r0,0xc[sp]
ram:000b06a0  st.w r0,0x10[sp]
ram:000b06a4  mov 0x0,r8
ram:000b06a6  ld.w 0x14[sp],r13
ram:000b06aa  mov 0x0,r9
ram:000b06ac  movhi 0x0,r29,lp
ram:000b06b0  movea 0xdc,lp,lp
ram:000b06b4  jmp [r13]
ram:000b06b8  LAB_ram_000b06b8: st.w r7,0x14[sp]
ram:000b06bc  ld.w 0x14[sp],r13
ram:000b06c0  mov r14,r7
ram:000b06c2  movhi 0x0,r29,lp
ram:000b06c6  movea 0xf2,lp,lp
ram:000b06ca  jmp [r13]
ram:000b06ea  LAB_ram_000b06ea: cmp r25,r27
ram:000b06ec  blt 0x000b067a
ram:000b06ee  LAB_ram_000b06ee: mov r26,r10
ram:000b06f0  ld.w 0x2c[sp],r25
ram:000b06f4  ld.w 0x28[sp],r26
ram:000b06f8  ld.w 0x20[sp],r29
ram:000b06fc  ld.w 0x34[sp],lp
ram:000b0700  ld.w 0x30[sp],r28
ram:000b0704  ld.w 0x24[sp],r27
ram:000b0708  addi 0x38,sp,sp
ram:000b070c  jmp [lp]
*/
