// raise_body @ ram:000bb000  (100 bytes)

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
                    /* WARNING: Could not recover jumptable at 0x000bb046. Too many branches */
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
ram:000bb000  mov r6,r27
ram:000bb002  addi -0x1,r27,r12
ram:000bb006  addi -0x20,r12,r0
ram:000bb00a  bnc 0x000bb010
ram:000bb00c  mov -0x1,r10
ram:000bb00e  br 0x000bb04a
ram:000bb010  LAB_ram_000bb010: jarl 0x000bafd6,lp
ram:000bb014  mov r27,r12
ram:000bb016  shl 0x2,r12
ram:000bb018  mov r12,r8
ram:000bb01a  add r10,r8
ram:000bb01c  ld.w 0x0[r8],r26
ram:000bb020  cmp 0x9,r27
ram:000bb022  be 0x000bb028
ram:000bb024  cmp r0,r26
ram:000bb026  bne 0x000bb030
ram:000bb028  LAB_ram_000bb028: mov r27,r6
ram:000bb02a  jarl 0x000bb31a,lp
ram:000bb02e  br 0x000bb048
ram:000bb030  LAB_ram_000bb030: cmp 0x1,r26
ram:000bb032  be 0x000bb048
ram:000bb034  mov r10,r7
ram:000bb036  add r10,r12
ram:000bb038  st.w r0,0x0[r12]
ram:000bb03c  mov r27,r6
ram:000bb03e  movhi 0x0,r29,lp
ram:000bb042  movea 0x48,lp,lp
ram:000bb046  jmp [r26]
ram:000bb048  LAB_ram_000bb048: mov 0x0,r10
ram:000bb04a  LAB_ram_000bb04a: ld.w 0x8[sp],r26
ram:000bb04e  ld.w 0x4[sp],r27
ram:000bb052  ld.w 0x0[sp],r29
ram:000bb056  ld.w 0x10[sp],lp
ram:000bb05a  ld.w 0xc[sp],r28
ram:000bb05e  addi 0x14,sp,sp
ram:000bb062  jmp [lp]
*/
