// FUN_ram_000625f8 @ ram:000625f8  (28 bytes)

int FUN_ram_000625f8(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_2 & 0xffff) - 0x40 < 0x20) {
    iVar1 = (param_2 & 0xffff) * 0xdc + param_1 + -0xa30;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000625f8  zxh r7
ram:000625fa  mov 0x0,r10
ram:000625fc  addi -0x40,r7,r17
ram:00062600  addi -0x20,r17,r0
ram:00062604  bc 0x00062612
ram:00062606  mov r7,r10
ram:00062608  mul 0xdc,r10,r0
ram:0006260c  movea -0xa30,r6,r15
ram:00062610  add r15,r10
ram:00062612  LAB_ram_00062612: jmp [lp]
*/
