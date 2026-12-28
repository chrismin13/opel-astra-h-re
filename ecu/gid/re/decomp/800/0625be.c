// FUN_ram_000625be @ ram:000625be  (28 bytes)

int FUN_ram_000625be(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_2 & 0xffff) - 0x40 < 0x20) {
    iVar1 = (param_2 & 0xffff) * 0xdc + param_1 + -0xa30;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000625be  zxh r7
ram:000625c0  mov 0x0,r10
ram:000625c2  addi -0x40,r7,r17
ram:000625c6  addi -0x20,r17,r0
ram:000625ca  bc 0x000625d8
ram:000625cc  mov r7,r10
ram:000625ce  mul 0xdc,r10,r0
ram:000625d2  movea -0xa30,r6,r15
ram:000625d6  add r15,r10
ram:000625d8  LAB_ram_000625d8: jmp [lp]
*/
