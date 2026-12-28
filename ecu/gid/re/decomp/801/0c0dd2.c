// FUN_ram_000c0dd2 @ ram:000c0dd2  (44 bytes)

void FUN_ram_000c0dd2(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_000c0db2(0x40013,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000c0dd2  add -0x8,sp
ram:000c0dd4  st.w lp,0x4[sp]
ram:000c0dd8  st.w r28,0x0[sp]
ram:000c0ddc  mov sp,r28
ram:000c0dde  mov r8,r10
ram:000c0de0  mov r7,r9
ram:000c0de2  mov r9,r8
ram:000c0de4  mov r10,r9
ram:000c0de6  mov r6,r7
ram:000c0de8  mov 0x40013,r6
ram:000c0dee  jarl 0x000c0db2,lp
ram:000c0df2  ld.w 0x4[sp],lp
ram:000c0df6  ld.w 0x0[sp],r28
ram:000c0dfa  add 0x8,sp
ram:000c0dfc  jmp [lp]
*/
