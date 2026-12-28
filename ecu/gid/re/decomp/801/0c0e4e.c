// FUN_ram_000c0e4e @ ram:000c0e4e  (44 bytes)

void FUN_ram_000c0e4e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_000c0db2(0x40007,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000c0e4e  add -0x8,sp
ram:000c0e50  st.w lp,0x4[sp]
ram:000c0e54  st.w r28,0x0[sp]
ram:000c0e58  mov sp,r28
ram:000c0e5a  mov r8,r10
ram:000c0e5c  mov r7,r9
ram:000c0e5e  mov r9,r8
ram:000c0e60  mov r10,r9
ram:000c0e62  mov r6,r7
ram:000c0e64  mov 0x40007,r6
ram:000c0e6a  jarl 0x000c0db2,lp
ram:000c0e6e  ld.w 0x4[sp],lp
ram:000c0e72  ld.w 0x0[sp],r28
ram:000c0e76  add 0x8,sp
ram:000c0e78  jmp [lp]
*/
