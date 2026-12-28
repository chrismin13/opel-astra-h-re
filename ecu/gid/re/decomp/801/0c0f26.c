// FUN_ram_000c0f26 @ ram:000c0f26  (42 bytes)

void FUN_ram_000c0f26(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_000c0db2(0x40000,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000c0f26  add -0x8,sp
ram:000c0f28  st.w lp,0x4[sp]
ram:000c0f2c  st.w r28,0x0[sp]
ram:000c0f30  mov sp,r28
ram:000c0f32  mov r8,r10
ram:000c0f34  mov r7,r9
ram:000c0f36  mov r9,r8
ram:000c0f38  mov r10,r9
ram:000c0f3a  mov r6,r7
ram:000c0f3c  movhi 0x4,r0,r6
ram:000c0f40  jarl 0x000c0db2,lp
ram:000c0f44  ld.w 0x4[sp],lp
ram:000c0f48  ld.w 0x0[sp],r28
ram:000c0f4c  add 0x8,sp
ram:000c0f4e  jmp [lp]
*/
