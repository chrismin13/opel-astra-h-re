// FUN_ram_000bff8e @ ram:000bff8e  (44 bytes)

void FUN_ram_000bff8e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_000bfef2(0x40007,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000bff8e  add -0x8,sp
ram:000bff90  st.w lp,0x4[sp]
ram:000bff94  st.w r28,0x0[sp]
ram:000bff98  mov sp,r28
ram:000bff9a  mov r8,r10
ram:000bff9c  mov r7,r9
ram:000bff9e  mov r9,r8
ram:000bffa0  mov r10,r9
ram:000bffa2  mov r6,r7
ram:000bffa4  mov 0x40007,r6
ram:000bffaa  jarl 0x000bfef2,lp
ram:000bffae  ld.w 0x4[sp],lp
ram:000bffb2  ld.w 0x0[sp],r28
ram:000bffb6  add 0x8,sp
ram:000bffb8  jmp [lp]
*/
