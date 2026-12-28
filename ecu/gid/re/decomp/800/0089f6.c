// FUN_ram_000089f6 @ ram:000089f6  (34 bytes)

int FUN_ram_000089f6(int param_1)

{
  int iVar1;
  
  if (param_1 < 0x14) {
    iVar1 = (int)(char)(&DAT_ram_01044ca6)[param_1 * 0x10];
  }
  else {
    iVar1 = 7;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000089f6  addi -0x14,r6,r0
ram:000089fa  bge 0x00008a12
ram:000089fc  mov r6,r16
ram:000089fe  shl 0x4,r16
ram:00008a00  mov r16,r17
ram:00008a02  mov 0x1044c98,r14
ram:00008a08  mov r17,r15
ram:00008a0a  add r14,r15
ram:00008a0c  ld.b 0xe[r15],r11
ram:00008a10  br 0x00008a14
ram:00008a12  LAB_ram_00008a12: mov 0x7,r11
ram:00008a14  LAB_ram_00008a14: mov r11,r10
ram:00008a16  jmp [lp]
*/
