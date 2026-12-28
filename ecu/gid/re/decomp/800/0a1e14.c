// FUN_ram_000a1e14 @ ram:000a1e14  (48 bytes)

void FUN_ram_000a1e14(int param_1)

{
  FUN_ram_000abd0e(param_1 + 1,&DAT_ram_010414ee,3);
  FUN_ram_000abd58(&DAT_ram_010414ee,0,3);
  return;
}


/* ---- disassembly ----
ram:000a1e14  add -0x4,sp
ram:000a1e16  st.w lp,0x0[sp]
ram:000a1e1a  mov r6,r10
ram:000a1e1c  addi 0x1,r10,r17
ram:000a1e20  mov r17,r6
ram:000a1e22  mov 0x10414ee,r7
ram:000a1e28  mov 0x3,r8
ram:000a1e2a  jarl 0x000abd0e,lp
ram:000a1e2e  mov 0x10414ee,r6
ram:000a1e34  mov 0x0,r7
ram:000a1e36  mov 0x3,r8
ram:000a1e38  jarl 0x000abd58,lp
ram:000a1e3c  ld.w 0x0[sp],lp
ram:000a1e40  add 0x4,sp
ram:000a1e42  jmp [lp]
*/
