// FUN_ram_0004a294 @ ram:0004a294  (42 bytes)

void FUN_ram_0004a294(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004a176();
  FUN_ram_00047b4a(iVar1 + 10,param_2);
  return;
}


/* ---- disassembly ----
ram:0004a294  add -0x8,sp
ram:0004a296  st.w lp,0x4[sp]
ram:0004a29a  st.w r29,0x0[sp]
ram:0004a29e  mov r7,r29
ram:0004a2a0  zxh r29
ram:0004a2a2  jarl 0x0004a176,lp
ram:0004a2a6  movea 0xa,r10,r6
ram:0004a2aa  mov r29,r17
ram:0004a2ac  mov r17,r7
ram:0004a2ae  jarl 0x00047b4a,lp
ram:0004a2b2  ld.w 0x4[sp],lp
ram:0004a2b6  ld.w 0x0[sp],r29
ram:0004a2ba  add 0x8,sp
ram:0004a2bc  jmp [lp]
*/
