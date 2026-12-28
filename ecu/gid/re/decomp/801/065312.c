// FUN_ram_00065312 @ ram:00065312  (24 bytes)

undefined4 FUN_ram_00065312(undefined4 param_1)

{
  FUN_ram_000645a0(param_1,0x91);
  return 1;
}


/* ---- disassembly ----
ram:00065312  add -0x4,sp
ram:00065314  st.w lp,0x0[sp]
ram:00065318  movea 0x91,r0,r7
ram:0006531c  jarl 0x000645a0,lp
ram:00065320  ld.w 0x0[sp],lp
ram:00065324  mov 0x1,r10
ram:00065326  add 0x4,sp
ram:00065328  jmp [lp]
*/
