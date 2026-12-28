// FUN_ram_000c0f50 @ ram:000c0f50  (44 bytes)

void FUN_ram_000c0f50(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_000c0db2(0x40001,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000c0f50  add -0x8,sp
ram:000c0f52  st.w lp,0x4[sp]
ram:000c0f56  st.w r28,0x0[sp]
ram:000c0f5a  mov sp,r28
ram:000c0f5c  mov r8,r10
ram:000c0f5e  mov r7,r9
ram:000c0f60  mov r9,r8
ram:000c0f62  mov r10,r9
ram:000c0f64  mov r6,r7
ram:000c0f66  mov 0x40001,r6
ram:000c0f6c  jarl 0x000c0db2,lp
ram:000c0f70  ld.w 0x4[sp],lp
ram:000c0f74  ld.w 0x0[sp],r28
ram:000c0f78  add 0x8,sp
ram:000c0f7a  jmp [lp]
*/
