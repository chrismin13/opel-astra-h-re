// CListWindow_Frame @ ram:000610b8  (26 bytes)

/* object numbers 10..37 */

int CListWindow_Frame(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if ((param_2 & 0xffff) - 0x10 < 0x28) {
    iVar1 = (param_2 & 0xffff) * 0x10 + param_1 + 0x2950;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:000610b8  zxh r7
ram:000610ba  mov 0x0,r10
ram:000610bc  addi -0x10,r7,r17
ram:000610c0  addi -0x28,r17,r0
ram:000610c4  bc 0x000610d0
ram:000610c6  movea 0x2950,r6,r15
ram:000610ca  mov r7,r10
ram:000610cc  shl 0x4,r10
ram:000610ce  add r15,r10
ram:000610d0  LAB_ram_000610d0: jmp [lp]
*/
