// FUN_ram_00044c6c @ ram:00044c6c  (66 bytes)

void FUN_ram_00044c6c(int param_1)

{
  undefined2 uVar1;
  
  FUN_ram_0004532c(param_1 + 0x1dc);
  FUN_ram_00045b7a(param_1 + 0x140);
  uVar1 = FUN_ram_00043c2e(param_1);
  *(undefined2 *)(param_1 + 0x132) = uVar1;
  return;
}


/* ---- disassembly ----
ram:00044c6c  add -0xc,sp
ram:00044c6e  st.w lp,0x8[sp]
ram:00044c72  st.w r28,0x4[sp]
ram:00044c76  st.w r29,0x0[sp]
ram:00044c7a  mov r6,r29
ram:00044c7c  movea 0x1dc,r29,r6
ram:00044c80  jarl 0x0004532c,lp
ram:00044c84  movea 0x140,r29,r6
ram:00044c88  jarl 0x00045b7a,lp
ram:00044c8c  movea 0x12c,r29,r10
ram:00044c90  addi 0x6,r10,r28
ram:00044c94  mov r29,r6
ram:00044c96  jarl 0x00043c2e,lp
ram:00044c9a  st.h r10,0x0[r28]
ram:00044c9e  ld.w 0x8[sp],lp
ram:00044ca2  ld.w 0x0[sp],r29
ram:00044ca6  ld.w 0x4[sp],r28
ram:00044caa  add 0xc,sp
ram:00044cac  jmp [lp]
*/
