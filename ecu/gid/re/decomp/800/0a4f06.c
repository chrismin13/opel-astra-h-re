// FUN_ram_000a4f06 @ ram:000a4f06  (28 bytes)

void FUN_ram_000a4f06(undefined2 param_1)

{
  FUN_ram_000a50fe(3,param_1);
  return;
}


/* ---- disassembly ----
ram:000a4f06  add -0x4,sp
ram:000a4f08  st.w lp,0x0[sp]
ram:000a4f0c  mov r6,r10
ram:000a4f0e  zxh r10
ram:000a4f10  mov r10,r17
ram:000a4f12  mov r17,r7
ram:000a4f14  mov 0x3,r6
ram:000a4f16  jarl 0x000a50fe,lp
ram:000a4f1a  ld.w 0x0[sp],lp
ram:000a4f1e  add 0x4,sp
ram:000a4f20  jmp [lp]
*/
