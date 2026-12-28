// FUN_ram_0004f7f8 @ ram:0004f7f8  (48 bytes)

void FUN_ram_0004f7f8(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0004f7cc(param_1,((int)*(short *)(param_1 + 0x31a) & 0x38U) >> 3);
  FUN_ram_0004f688(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:0004f7f8  add -0x8,sp
ram:0004f7fa  st.w lp,0x4[sp]
ram:0004f7fe  st.w r29,0x0[sp]
ram:0004f802  mov r6,r29
ram:0004f804  ld.h 0x31a[r29],r17
ram:0004f808  andi 0x38,r17,r7
ram:0004f80c  shr 0x3,r7
ram:0004f80e  zxb r7
ram:0004f810  jarl 0x0004f7cc,lp
ram:0004f814  mov r29,r6
ram:0004f816  mov r10,r7
ram:0004f818  jarl 0x0004f688,lp
ram:0004f81c  ld.w 0x0[sp],r29
ram:0004f820  ld.w 0x4[sp],lp
ram:0004f824  add 0x8,sp
ram:0004f826  jmp [lp]
*/
