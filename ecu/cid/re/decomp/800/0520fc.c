// ListView_Valid @ ram:000520fc  (20 bytes)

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
ram:000520fc  ld.w 0x8[r6],r17
ram:00052100  mov 0x0,r10
ram:00052102  cmp r17,r7
ram:00052104  bge 0x0005210c
ram:00052106  cmp r0,r7
ram:00052108  blt 0x0005210c
ram:0005210a  mov 0x1,r10
ram:0005210c  LAB_ram_0005210c: zxb r10
ram:0005210e  jmp [lp]
*/
