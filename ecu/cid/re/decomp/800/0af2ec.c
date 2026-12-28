// cxx_run_dtors_body @ ram:000af2ec  (164 bytes)

/* Body of the loop above */

void cxx_run_dtors_body(int param_1)

{
  int unaff_gp;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  code *UNRECOVERED_JUMPTABLE_00;
  undefined4 uStack00000004;
  int iStack00000008;
  
  puVar2 = (undefined4 *)(unaff_gp + 0x39f8c);
  puVar1 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)*puVar2;
  while( true ) {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    if ((param_1 == 0) || (((int *)puVar3[1] != (int *)0x0 && (param_1 == *(int *)puVar3[1]))))
    break;
    puVar1 = puVar3;
    puVar3 = (undefined4 *)*puVar3;
  }
  if (puVar1 == (undefined4 *)0x0) {
    *puVar2 = *puVar3;
  }
  else {
    *puVar1 = *puVar3;
  }
  uStack00000004 = *puVar2;
  iStack00000008 = param_1;
  if (puVar3[2] != 0) {
    UNRECOVERED_JUMPTABLE_00 = (code *)puVar3[3];
                    /* WARNING: Could not recover jumptable at 0x000af352. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(puVar3[2],2);
    return;
  }
  UNRECOVERED_JUMPTABLE_00 = (code *)puVar3[3];
                    /* WARNING: Could not recover jumptable at 0x000af368. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}


/* ---- disassembly ----
ram:000af2ec  st.w r6,0x8[sp]
ram:000af2f0  movhi 0x4,gp,r26
ram:000af2f4  movea -0x6074,r26,r26
ram:000af2f8  LAB_ram_000af2f8: ld.w 0x0[r26],r27
ram:000af2fc  mov 0x0,r25
ram:000af2fe  br 0x000af37e
ram:000af300  LAB_ram_000af300: ld.w 0x8[sp],r14
ram:000af304  cmp r0,r14
ram:000af306  be 0x000af31c
ram:000af308  ld.w 0x4[r27],r6
ram:000af30c  cmp r0,r6
ram:000af30e  be 0x000af378
ram:000af310  ld.w 0x8[sp],r14
ram:000af314  ld.w 0x0[r6],r12
ram:000af318  cmp r12,r14
ram:000af31a  bne 0x000af378
ram:000af31c  LAB_ram_000af31c: ld.w 0x0[r27],r6
ram:000af320  cmp r0,r25
ram:000af322  bne 0x000af32a
ram:000af324  st.w r6,0x0[r26]
ram:000af328  br 0x000af32e
ram:000af32a  LAB_ram_000af32a: st.w r6,0x0[r25]
ram:000af32e  LAB_ram_000af32e: ld.w 0x0[r26],r14
ram:000af332  ld.w 0x8[r27],r6
ram:000af336  st.w r14,0x4[sp]
ram:000af33a  cmp r0,r6
ram:000af33c  be 0x000af356
ram:000af33e  ld.w 0xc[r27],r14
ram:000af342  mov 0x2,r7
ram:000af344  movhi 0x0,r29,lp
ram:000af348  movea 0x68,lp,lp
ram:000af34c  st.w r14,0x0[sp]
ram:000af350  mov r14,r13
ram:000af352  jmp [r13]
ram:000af356  LAB_ram_000af356: ld.w 0xc[r27],r14
ram:000af35a  movhi 0x0,r29,lp
ram:000af35e  movea 0x7e,lp,lp
ram:000af362  st.w r14,0x0[sp]
ram:000af366  mov r14,r13
ram:000af368  jmp [r13]
ram:000af378  LAB_ram_000af378: mov r27,r25
ram:000af37a  LAB_ram_000af37a: ld.w 0x0[r27],r27
ram:000af37e  LAB_ram_000af37e: cmp r0,r27
ram:000af380  bne 0x000af300
ram:000af382  ld.w 0x18[sp],r25
ram:000af386  ld.w 0x14[sp],r26
ram:000af38a  ld.w 0x10[sp],r27
ram:000af38e  ld.w 0xc[sp],r29
ram:000af392  ld.w 0x20[sp],lp
ram:000af396  ld.w 0x1c[sp],r28
ram:000af39a  addi 0x24,sp,sp
ram:000af39e  jmp [lp]
*/
