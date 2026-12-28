// FUN_ram_000bfabc @ ram:000bfabc  (100 bytes)

undefined4 FUN_ram_000bfabc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 - 1U < 0x20) {
    iVar2 = FUN_ram_000bfa92();
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 * 4 + iVar2);
    if ((param_1 == 9) || (UNRECOVERED_JUMPTABLE == (code *)0x0)) {
      FUN_ram_000bfdd6(param_1);
    }
    else if (UNRECOVERED_JUMPTABLE != (code *)0x1) {
      *(undefined4 *)(param_1 * 4 + iVar2) = 0;
                    /* WARNING: Could not recover jumptable at 0x000bfb02. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*UNRECOVERED_JUMPTABLE)(param_1,iVar2);
      return uVar1;
    }
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000bfabc  mov r6,r27
ram:000bfabe  addi -0x1,r27,r12
ram:000bfac2  addi -0x20,r12,r0
ram:000bfac6  bnc 0x000bfacc
ram:000bfac8  mov -0x1,r10
ram:000bfaca  br 0x000bfb06
ram:000bfacc  LAB_ram_000bfacc: jarl 0x000bfa92,lp
ram:000bfad0  mov r27,r12
ram:000bfad2  shl 0x2,r12
ram:000bfad4  mov r12,r8
ram:000bfad6  add r10,r8
ram:000bfad8  ld.w 0x0[r8],r26
ram:000bfadc  cmp 0x9,r27
ram:000bfade  be 0x000bfae4
ram:000bfae0  cmp r0,r26
ram:000bfae2  bne 0x000bfaec
ram:000bfae4  LAB_ram_000bfae4: mov r27,r6
ram:000bfae6  jarl 0x000bfdd6,lp
ram:000bfaea  br 0x000bfb04
ram:000bfaec  LAB_ram_000bfaec: cmp 0x1,r26
ram:000bfaee  be 0x000bfb04
ram:000bfaf0  mov r10,r7
ram:000bfaf2  add r10,r12
ram:000bfaf4  st.w r0,0x0[r12]
ram:000bfaf8  mov r27,r6
ram:000bfafa  movhi 0x0,r29,lp
ram:000bfafe  movea 0x48,lp,lp
ram:000bfb02  jmp [r26]
ram:000bfb04  LAB_ram_000bfb04: mov 0x0,r10
ram:000bfb06  LAB_ram_000bfb06: ld.w 0x8[sp],r26
ram:000bfb0a  ld.w 0x4[sp],r27
ram:000bfb0e  ld.w 0x0[sp],r29
ram:000bfb12  ld.w 0x10[sp],lp
ram:000bfb16  ld.w 0xc[sp],r28
ram:000bfb1a  addi 0x14,sp,sp
ram:000bfb1e  jmp [lp]
*/
