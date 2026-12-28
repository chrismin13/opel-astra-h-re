// FUN_ram_0007a3d4 @ ram:0007a3d4  (24 bytes)

void FUN_ram_0007a3d4(undefined4 param_1)

{
  FUN_ram_0008e8f4(param_1,0);
  return;
}


/* ---- disassembly ----
ram:0007a3d4  add -0x4,sp
ram:0007a3d6  st.w lp,0x0[sp]
ram:0007a3da  mov r6,r10
ram:0007a3dc  mov r10,r6
ram:0007a3de  mov 0x0,r7
ram:0007a3e0  jarl 0x0008e8f4,lp
ram:0007a3e4  ld.w 0x0[sp],lp
ram:0007a3e8  add 0x4,sp
ram:0007a3ea  jmp [lp]
*/
