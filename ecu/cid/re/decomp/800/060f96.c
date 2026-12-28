// CListWindow_Frame @ ram:00060f96  (26 bytes)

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
ram:00060f96  zxh r7
ram:00060f98  mov 0x0,r10
ram:00060f9a  addi -0x10,r7,r17
ram:00060f9e  addi -0x28,r17,r0
ram:00060fa2  bc 0x00060fae
ram:00060fa4  movea 0x2950,r6,r15
ram:00060fa8  mov r7,r10
ram:00060faa  shl 0x4,r10
ram:00060fac  add r15,r10
ram:00060fae  LAB_ram_00060fae: jmp [lp]
*/
