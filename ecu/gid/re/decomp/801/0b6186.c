// FUN_ram_000b6186 @ ram:000b6186  (78 bytes)

void FUN_ram_000b6186(int param_1)

{
  int unaff_gp;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r29;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  iVar1 = FUN_ram_000bec3a(param_1);
  if (iVar1 != 0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r29 + 0x1ba);
  if (*(code **)(unaff_gp + -0x55e8) != (code *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(unaff_gp + -0x55e8);
  }
                    /* WARNING: Could not recover jumptable at 0x000b61ae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* ---- disassembly ----
ram:000b6186  mov r6,r26
ram:000b6188  cmp r0,r26
ram:000b618a  bne 0x000b61c0
ram:000b618c  mov 0x1,r26
ram:000b618e  br 0x000b61c0
ram:000b6190  LAB_ram_000b6190: movhi 0x0,gp,r6
ram:000b6194  ld.w -0x55e8[r6],r6
ram:000b6198  movhi 0x0,r29,r27
ram:000b619c  movea 0x1ba,r27,r27
ram:000b61a0  cmp r0,r6
ram:000b61a2  be 0x000b61a6
ram:000b61a4  mov r6,r27
ram:000b61a6  LAB_ram_000b61a6: movhi 0x0,r29,lp
ram:000b61aa  movea 0x2a,lp,lp
ram:000b61ae  jmp [r27]
ram:000b61c0  LAB_ram_000b61c0: mov r26,r6
ram:000b61c2  jarl 0x000bec3a,lp
ram:000b61c6  cmp r0,r10
ram:000b61c8  be 0x000b6190
ram:000b61ca  LAB_ram_000b61ca: ld.w 0x8[sp],r26
ram:000b61ce  ld.w 0x4[sp],r27
ram:000b61d2  ld.w 0x0[sp],r29
ram:000b61d6  ld.w 0x10[sp],lp
ram:000b61da  ld.w 0xc[sp],r28
ram:000b61de  addi 0x14,sp,sp
ram:000b61e2  jmp [lp]
*/
