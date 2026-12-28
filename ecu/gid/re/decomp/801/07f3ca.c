// FUN_ram_0007f3ca @ ram:0007f3ca  (44 bytes)

void FUN_ram_0007f3ca(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0007f1ac(param_1,param_2,"Store:",FUN_ram_0008a93e,4);
  return;
}


/* ---- disassembly ----
ram:0007f3ca  add -0x8,sp
ram:0007f3cc  st.w lp,0x4[sp]
ram:0007f3d0  mov r6,r10
ram:0007f3d2  mov r7,r11
ram:0007f3d4  mov r10,r6
ram:0007f3d6  mov r11,r7
ram:0007f3d8  mov 0x8a93e,r9
ram:0007f3de  mov 0x4,r17
ram:0007f3e0  st.w r17,0x0[sp]
ram:0007f3e4  mov 0xd6c68,r8
ram:0007f3ea  jarl 0x0007f1ac,lp
ram:0007f3ee  ld.w 0x4[sp],lp
ram:0007f3f2  add 0x8,sp
ram:0007f3f4  jmp [lp]
*/
