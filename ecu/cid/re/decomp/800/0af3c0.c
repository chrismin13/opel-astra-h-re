// cxx_run_static_dtors_body @ ram:000af3c0  (88 bytes)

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
                    /* WARNING: Could not recover jumptable at 0x000af3e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)piVar1[2])(piVar1[1],2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000af3f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)piVar1[2])();
  return;
}


/* ---- disassembly ----
ram:000af3c0  mov r6,r26
ram:000af3c2  br 0x000af3f8
ram:000af3c4  LAB_ram_000af3c4: ld.w 0x0[r7],r12
ram:000af3c8  mov r7,r6
ram:000af3ca  st.w r12,0x0[r26]
ram:000af3ce  ld.w 0x4[r6],r7
ram:000af3d2  cmp r0,r7
ram:000af3d4  be 0x000af3ea
ram:000af3d6  ld.w 0x8[r6],r27
ram:000af3da  mov r7,r6
ram:000af3dc  mov 0x2,r7
ram:000af3de  movhi 0x0,r29,lp
ram:000af3e2  movea 0x28,lp,lp
ram:000af3e6  jmp [r27]
ram:000af3ea  LAB_ram_000af3ea: ld.w 0x8[r6],r27
ram:000af3ee  movhi 0x0,r29,lp
ram:000af3f2  movea 0x38,lp,lp
ram:000af3f6  jmp [r27]
ram:000af3f8  LAB_ram_000af3f8: ld.w 0x0[r26],r7
ram:000af3fc  cmp r0,r7
ram:000af3fe  bne 0x000af3c4
ram:000af400  ld.w 0x8[sp],r26
ram:000af404  ld.w 0x4[sp],r27
ram:000af408  ld.w 0x0[sp],r29
ram:000af40c  ld.w 0x10[sp],lp
ram:000af410  ld.w 0xc[sp],r28
ram:000af414  addi 0x14,sp,sp
ram:000af418  jmp [lp]
*/
