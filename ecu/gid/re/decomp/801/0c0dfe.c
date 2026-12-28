// FUN_ram_000c0dfe @ ram:000c0dfe  (44 bytes)

void FUN_ram_000c0dfe(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_000c0db2(0x40012,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000c0dfe  add -0x8,sp
ram:000c0e00  st.w lp,0x4[sp]
ram:000c0e04  st.w r28,0x0[sp]
ram:000c0e08  mov sp,r28
ram:000c0e0a  mov r8,r10
ram:000c0e0c  mov r7,r9
ram:000c0e0e  mov r9,r8
ram:000c0e10  mov r10,r9
ram:000c0e12  mov r6,r7
ram:000c0e14  mov 0x40012,r6
ram:000c0e1a  jarl 0x000c0db2,lp
ram:000c0e1e  ld.w 0x4[sp],lp
ram:000c0e22  ld.w 0x0[sp],r28
ram:000c0e26  add 0x8,sp
ram:000c0e28  jmp [lp]
*/
