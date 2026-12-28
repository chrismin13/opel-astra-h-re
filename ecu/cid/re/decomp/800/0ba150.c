// raise_body @ ram:000ba150  (100 bytes)

/* Body of the function above */

undefined4 raise_body(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *UNRECOVERED_JUMPTABLE;
  
  if (param_1 - 1U < 0x20) {
    iVar2 = lib_signal_table();
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 * 4 + iVar2);
    if ((param_1 == 9) || (UNRECOVERED_JUMPTABLE == (code *)0x0)) {
      signal_default_exit(param_1);
    }
    else if (UNRECOVERED_JUMPTABLE != (code *)0x1) {
      *(undefined4 *)(param_1 * 4 + iVar2) = 0;
                    /* WARNING: Could not recover jumptable at 0x000ba196. Too many branches */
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
ram:000ba150  mov r6,r27
ram:000ba152  addi -0x1,r27,r12
ram:000ba156  addi -0x20,r12,r0
ram:000ba15a  bnc 0x000ba160
ram:000ba15c  mov -0x1,r10
ram:000ba15e  br 0x000ba19a
ram:000ba160  LAB_ram_000ba160: jarl 0x000ba126,lp
ram:000ba164  mov r27,r12
ram:000ba166  shl 0x2,r12
ram:000ba168  mov r12,r8
ram:000ba16a  add r10,r8
ram:000ba16c  ld.w 0x0[r8],r26
ram:000ba170  cmp 0x9,r27
ram:000ba172  be 0x000ba178
ram:000ba174  cmp r0,r26
ram:000ba176  bne 0x000ba180
ram:000ba178  LAB_ram_000ba178: mov r27,r6
ram:000ba17a  jarl 0x000ba46a,lp
ram:000ba17e  br 0x000ba198
ram:000ba180  LAB_ram_000ba180: cmp 0x1,r26
ram:000ba182  be 0x000ba198
ram:000ba184  mov r10,r7
ram:000ba186  add r10,r12
ram:000ba188  st.w r0,0x0[r12]
ram:000ba18c  mov r27,r6
ram:000ba18e  movhi 0x0,r29,lp
ram:000ba192  movea 0x48,lp,lp
ram:000ba196  jmp [r26]
ram:000ba198  LAB_ram_000ba198: mov 0x0,r10
ram:000ba19a  LAB_ram_000ba19a: ld.w 0x8[sp],r26
ram:000ba19e  ld.w 0x4[sp],r27
ram:000ba1a2  ld.w 0x0[sp],r29
ram:000ba1a6  ld.w 0x10[sp],lp
ram:000ba1aa  ld.w 0xc[sp],r28
ram:000ba1ae  addi 0x14,sp,sp
ram:000ba1b2  jmp [lp]
*/
