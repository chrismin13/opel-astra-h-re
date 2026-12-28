// ListView_Valid @ ram:0005221e  (20 bytes)

undefined4 ListView_Valid(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 < *(int *)(param_1 + 8)) && (-1 < param_2)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005221e  ld.w 0x8[r6],r17
ram:00052222  mov 0x0,r10
ram:00052224  cmp r17,r7
ram:00052226  bge 0x0005222e
ram:00052228  cmp r0,r7
ram:0005222a  blt 0x0005222e
ram:0005222c  mov 0x1,r10
ram:0005222e  LAB_ram_0005222e: zxb r10
ram:00052230  jmp [lp]
*/
