// FUN_ram_000b61e4 @ ram:000b61e4  (32 bytes)

void FUN_ram_000b61e4(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_000acc18(param_1,0,param_2);
  return;
}


/* ---- disassembly ----
ram:000b61e4  add -0x8,sp
ram:000b61e6  st.w lp,0x4[sp]
ram:000b61ea  st.w r28,0x0[sp]
ram:000b61ee  mov sp,r28
ram:000b61f0  mov r7,r8
ram:000b61f2  mov 0x0,r7
ram:000b61f4  jarl 0x000acc18,lp
ram:000b61f8  ld.w 0x4[sp],lp
ram:000b61fc  ld.w 0x0[sp],r28
ram:000b6200  add 0x8,sp
ram:000b6202  jmp [lp]
*/
