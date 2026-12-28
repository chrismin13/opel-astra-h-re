// FUN_ram_0004f7d6 @ ram:0004f7d6  (48 bytes)

void FUN_ram_0004f7d6(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_0004f7aa(param_1,((int)*(short *)(param_1 + 0x31a) & 0x38U) >> 3);
  FUN_ram_0004f666(param_1,uVar1);
  return;
}


/* ---- disassembly ----
ram:0004f7d6  add -0x8,sp
ram:0004f7d8  st.w lp,0x4[sp]
ram:0004f7dc  st.w r29,0x0[sp]
ram:0004f7e0  mov r6,r29
ram:0004f7e2  ld.h 0x31a[r29],r17
ram:0004f7e6  andi 0x38,r17,r7
ram:0004f7ea  shr 0x3,r7
ram:0004f7ec  zxb r7
ram:0004f7ee  jarl 0x0004f7aa,lp
ram:0004f7f2  mov r29,r6
ram:0004f7f4  mov r10,r7
ram:0004f7f6  jarl 0x0004f666,lp
ram:0004f7fa  ld.w 0x0[sp],r29
ram:0004f7fe  ld.w 0x4[sp],lp
ram:0004f802  add 0x8,sp
ram:0004f804  jmp [lp]
*/
