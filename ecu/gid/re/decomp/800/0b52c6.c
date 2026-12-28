// FUN_ram_000b52c6 @ ram:000b52c6  (78 bytes)

void FUN_ram_000b52c6(int param_1)

{
  int unaff_gp;
  int iVar1;
  code *UNRECOVERED_JUMPTABLE;
  int unaff_r29;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  iVar1 = FUN_ram_000bdd7a(param_1);
  if (iVar1 != 0) {
    return;
  }
  UNRECOVERED_JUMPTABLE = (code *)(unaff_r29 + 0x1ba);
  if (*(code **)(unaff_gp + -0x55ec) != (code *)0x0) {
    UNRECOVERED_JUMPTABLE = *(code **)(unaff_gp + -0x55ec);
  }
                    /* WARNING: Could not recover jumptable at 0x000b52ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* ---- disassembly ----
ram:000b52c6  mov r6,r26
ram:000b52c8  cmp r0,r26
ram:000b52ca  bne 0x000b5300
ram:000b52cc  mov 0x1,r26
ram:000b52ce  br 0x000b5300
ram:000b52d0  LAB_ram_000b52d0: movhi 0x0,gp,r6
ram:000b52d4  ld.w -0x55ec[r6],r6
ram:000b52d8  movhi 0x0,r29,r27
ram:000b52dc  movea 0x1ba,r27,r27
ram:000b52e0  cmp r0,r6
ram:000b52e2  be 0x000b52e6
ram:000b52e4  mov r6,r27
ram:000b52e6  LAB_ram_000b52e6: movhi 0x0,r29,lp
ram:000b52ea  movea 0x2a,lp,lp
ram:000b52ee  jmp [r27]
ram:000b5300  LAB_ram_000b5300: mov r26,r6
ram:000b5302  jarl 0x000bdd7a,lp
ram:000b5306  cmp r0,r10
ram:000b5308  be 0x000b52d0
ram:000b530a  LAB_ram_000b530a: ld.w 0x8[sp],r26
ram:000b530e  ld.w 0x4[sp],r27
ram:000b5312  ld.w 0x0[sp],r29
ram:000b5316  ld.w 0x10[sp],lp
ram:000b531a  ld.w 0xc[sp],r28
ram:000b531e  addi 0x14,sp,sp
ram:000b5322  jmp [lp]
*/
