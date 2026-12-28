// FUN_ram_00054606 @ ram:00054606  (20 bytes)

undefined4 FUN_ram_00054606(int param_1,int param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if ((param_2 < *(int *)(param_1 + 8)) && (-1 < param_2)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00054606  ld.w 0x8[r6],r17
ram:0005460a  mov 0x0,r10
ram:0005460c  cmp r17,r7
ram:0005460e  bge 0x00054616
ram:00054610  cmp r0,r7
ram:00054612  blt 0x00054616
ram:00054614  mov 0x1,r10
ram:00054616  LAB_ram_00054616: zxb r10
ram:00054618  jmp [lp]
*/
