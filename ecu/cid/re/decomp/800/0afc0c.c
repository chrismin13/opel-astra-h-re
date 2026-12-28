// operator_new_body @ ram:000afc0c  (78 bytes)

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
                    /* WARNING: Could not recover jumptable at 0x000afc34. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


/* ---- disassembly ----
ram:000afc0c  mov r6,r26
ram:000afc0e  cmp r0,r26
ram:000afc10  bne 0x000afc46
ram:000afc12  mov 0x1,r26
ram:000afc14  br 0x000afc46
ram:000afc16  LAB_ram_000afc16: movhi 0x0,gp,r6
ram:000afc1a  ld.w -0x5200[r6],r6
ram:000afc1e  movhi 0x0,r29,r27
ram:000afc22  movea 0x1ba,r27,r27
ram:000afc26  cmp r0,r6
ram:000afc28  be 0x000afc2c
ram:000afc2a  mov r6,r27
ram:000afc2c  LAB_ram_000afc2c: movhi 0x0,r29,lp
ram:000afc30  movea 0x2a,lp,lp
ram:000afc34  jmp [r27]
ram:000afc46  LAB_ram_000afc46: mov r26,r6
ram:000afc48  jarl 0x000b87fe,lp
ram:000afc4c  cmp r0,r10
ram:000afc4e  be 0x000afc16
ram:000afc50  LAB_ram_000afc50: ld.w 0x8[sp],r26
ram:000afc54  ld.w 0x4[sp],r27
ram:000afc58  ld.w 0x0[sp],r29
ram:000afc5c  ld.w 0x10[sp],lp
ram:000afc60  ld.w 0xc[sp],r28
ram:000afc64  addi 0x14,sp,sp
ram:000afc68  jmp [lp]
*/
