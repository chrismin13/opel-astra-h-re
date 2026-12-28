// FUN_ram_000b5324 @ ram:000b5324  (32 bytes)

void FUN_ram_000b5324(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_000abd58(param_1,0,param_2);
  return;
}


/* ---- disassembly ----
ram:000b5324  add -0x8,sp
ram:000b5326  st.w lp,0x4[sp]
ram:000b532a  st.w r28,0x0[sp]
ram:000b532e  mov sp,r28
ram:000b5330  mov r7,r8
ram:000b5332  mov 0x0,r7
ram:000b5334  jarl 0x000abd58,lp
ram:000b5338  ld.w 0x4[sp],lp
ram:000b533c  ld.w 0x0[sp],r28
ram:000b5340  add 0x8,sp
ram:000b5342  jmp [lp]
*/
