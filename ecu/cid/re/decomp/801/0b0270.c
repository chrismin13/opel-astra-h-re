// cxx_run_static_dtors_body @ ram:000b0270  (88 bytes)

/* Body of the loop above */

void cxx_run_static_dtors_body(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    return;
  }
  *param_1 = *piVar1;
  if (piVar1[1] != 0) {
                    /* WARNING: Could not recover jumptable at 0x000b0296. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)piVar1[2])(piVar1[1],2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000b02a6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)piVar1[2])();
  return;
}


/* ---- disassembly ----
ram:000b0270  mov r6,r26
ram:000b0272  br 0x000b02a8
ram:000b0274  LAB_ram_000b0274: ld.w 0x0[r7],r12
ram:000b0278  mov r7,r6
ram:000b027a  st.w r12,0x0[r26]
ram:000b027e  ld.w 0x4[r6],r7
ram:000b0282  cmp r0,r7
ram:000b0284  be 0x000b029a
ram:000b0286  ld.w 0x8[r6],r27
ram:000b028a  mov r7,r6
ram:000b028c  mov 0x2,r7
ram:000b028e  movhi 0x0,r29,lp
ram:000b0292  movea 0x28,lp,lp
ram:000b0296  jmp [r27]
ram:000b029a  LAB_ram_000b029a: ld.w 0x8[r6],r27
ram:000b029e  movhi 0x0,r29,lp
ram:000b02a2  movea 0x38,lp,lp
ram:000b02a6  jmp [r27]
ram:000b02a8  LAB_ram_000b02a8: ld.w 0x0[r26],r7
ram:000b02ac  cmp r0,r7
ram:000b02ae  bne 0x000b0274
ram:000b02b0  ld.w 0x8[sp],r26
ram:000b02b4  ld.w 0x4[sp],r27
ram:000b02b8  ld.w 0x0[sp],r29
ram:000b02bc  ld.w 0x10[sp],lp
ram:000b02c0  ld.w 0xc[sp],r28
ram:000b02c4  addi 0x14,sp,sp
ram:000b02c8  jmp [lp]
*/
