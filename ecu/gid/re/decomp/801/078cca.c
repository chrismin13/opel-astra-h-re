// FUN_ram_00078cca @ ram:00078cca  (64 bytes)

void FUN_ram_00078cca(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_ram_0007882e(param_1);
  FUN_ram_000bd96e(param_1 + 0xc,"%d.%d",uVar1 / 10,uVar1 % 10);
  return;
}


/* ---- disassembly ----
ram:00078cca  add -0x8,sp
ram:00078ccc  st.w lp,0x4[sp]
ram:00078cd0  st.w r29,0x0[sp]
ram:00078cd4  mov r6,r29
ram:00078cd6  mov r29,r6
ram:00078cd8  jarl 0x0007882e,lp
ram:00078cdc  movea 0xc,r29,r6
ram:00078ce0  mov r10,r17
ram:00078ce2  mov 0xa,r16
ram:00078ce4  divu r16,r17,r0
ram:00078ce8  mov r17,r8
ram:00078cea  mov r10,r14
ram:00078cec  mov 0xa,r13
ram:00078cee  divu r13,r14,r15
ram:00078cf2  mov r15,r9
ram:00078cf4  mov 0xd5c2c,r7
ram:00078cfa  jarl 0x000bd96e,lp
ram:00078cfe  ld.w 0x4[sp],lp
ram:00078d02  ld.w 0x0[sp],r29
ram:00078d06  add 0x8,sp
ram:00078d08  jmp [lp]
*/
