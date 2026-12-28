// FUN_ram_000b4a7a @ ram:000b4a7a  (88 bytes)

void FUN_ram_000b4a7a(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    return;
  }
  *param_1 = *piVar1;
  if (piVar1[1] != 0) {
                    /* WARNING: Could not recover jumptable at 0x000b4aa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)piVar1[2])(piVar1[1],2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000b4ab0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)piVar1[2])();
  return;
}


/* ---- disassembly ----
ram:000b4a7a  mov r6,r26
ram:000b4a7c  br 0x000b4ab2
ram:000b4a7e  LAB_ram_000b4a7e: ld.w 0x0[r7],r12
ram:000b4a82  mov r7,r6
ram:000b4a84  st.w r12,0x0[r26]
ram:000b4a88  ld.w 0x4[r6],r7
ram:000b4a8c  cmp r0,r7
ram:000b4a8e  be 0x000b4aa4
ram:000b4a90  ld.w 0x8[r6],r27
ram:000b4a94  mov r7,r6
ram:000b4a96  mov 0x2,r7
ram:000b4a98  movhi 0x0,r29,lp
ram:000b4a9c  movea 0x28,lp,lp
ram:000b4aa0  jmp [r27]
ram:000b4aa4  LAB_ram_000b4aa4: ld.w 0x8[r6],r27
ram:000b4aa8  movhi 0x0,r29,lp
ram:000b4aac  movea 0x38,lp,lp
ram:000b4ab0  jmp [r27]
ram:000b4ab2  LAB_ram_000b4ab2: ld.w 0x0[r26],r7
ram:000b4ab6  cmp r0,r7
ram:000b4ab8  bne 0x000b4a7e
ram:000b4aba  ld.w 0x8[sp],r26
ram:000b4abe  ld.w 0x4[sp],r27
ram:000b4ac2  ld.w 0x0[sp],r29
ram:000b4ac6  ld.w 0x10[sp],lp
ram:000b4aca  ld.w 0xc[sp],r28
ram:000b4ace  addi 0x14,sp,sp
ram:000b4ad2  jmp [lp]
*/
