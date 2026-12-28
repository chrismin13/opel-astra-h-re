// operator_new_body @ ram:000b0abc  (78 bytes)

/* Body of the function above */

void operator_new_body(int param_1)

{
  int unaff_gp;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r29;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  iVar1 = malloc(param_1);
  if (iVar1 != 0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r29 + 0x1ba);
  if (*(code **)(unaff_gp + -0x5200) != (code *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(unaff_gp + -0x5200);
  }
                    /* WARNING: Could not recover jumptable at 0x000b0ae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* ---- disassembly ----
ram:000b0abc  mov r6,r26
ram:000b0abe  cmp r0,r26
ram:000b0ac0  bne 0x000b0af6
ram:000b0ac2  mov 0x1,r26
ram:000b0ac4  br 0x000b0af6
ram:000b0ac6  LAB_ram_000b0ac6: movhi 0x0,gp,r6
ram:000b0aca  ld.w -0x5200[r6],r6
ram:000b0ace  movhi 0x0,r29,r27
ram:000b0ad2  movea 0x1ba,r27,r27
ram:000b0ad6  cmp r0,r6
ram:000b0ad8  be 0x000b0adc
ram:000b0ada  mov r6,r27
ram:000b0adc  LAB_ram_000b0adc: movhi 0x0,r29,lp
ram:000b0ae0  movea 0x2a,lp,lp
ram:000b0ae4  jmp [r27]
ram:000b0af6  LAB_ram_000b0af6: mov r26,r6
ram:000b0af8  jarl 0x000b96ae,lp
ram:000b0afc  cmp r0,r10
ram:000b0afe  be 0x000b0ac6
ram:000b0b00  LAB_ram_000b0b00: ld.w 0x8[sp],r26
ram:000b0b04  ld.w 0x4[sp],r27
ram:000b0b08  ld.w 0x0[sp],r29
ram:000b0b0c  ld.w 0x10[sp],lp
ram:000b0b10  ld.w 0xc[sp],r28
ram:000b0b14  addi 0x14,sp,sp
ram:000b0b18  jmp [lp]
*/
