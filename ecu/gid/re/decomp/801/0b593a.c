// FUN_ram_000b593a @ ram:000b593a  (88 bytes)

void FUN_ram_000b593a(int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    return;
  }
  *param_1 = *piVar1;
  if (piVar1[1] != 0) {
                    /* WARNING: Could not recover jumptable at 0x000b5960. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)piVar1[2])(piVar1[1],2);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000b5970. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)piVar1[2])();
  return;
}


/* ---- disassembly ----
ram:000b593a  mov r6,r26
ram:000b593c  br 0x000b5972
ram:000b593e  LAB_ram_000b593e: ld.w 0x0[r7],r12
ram:000b5942  mov r7,r6
ram:000b5944  st.w r12,0x0[r26]
ram:000b5948  ld.w 0x4[r6],r7
ram:000b594c  cmp r0,r7
ram:000b594e  be 0x000b5964
ram:000b5950  ld.w 0x8[r6],r27
ram:000b5954  mov r7,r6
ram:000b5956  mov 0x2,r7
ram:000b5958  movhi 0x0,r29,lp
ram:000b595c  movea 0x28,lp,lp
ram:000b5960  jmp [r27]
ram:000b5964  LAB_ram_000b5964: ld.w 0x8[r6],r27
ram:000b5968  movhi 0x0,r29,lp
ram:000b596c  movea 0x38,lp,lp
ram:000b5970  jmp [r27]
ram:000b5972  LAB_ram_000b5972: ld.w 0x0[r26],r7
ram:000b5976  cmp r0,r7
ram:000b5978  bne 0x000b593e
ram:000b597a  ld.w 0x8[sp],r26
ram:000b597e  ld.w 0x4[sp],r27
ram:000b5982  ld.w 0x0[sp],r29
ram:000b5986  ld.w 0x10[sp],lp
ram:000b598a  ld.w 0xc[sp],r28
ram:000b598e  addi 0x14,sp,sp
ram:000b5992  jmp [lp]
*/
