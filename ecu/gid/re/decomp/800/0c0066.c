// FUN_ram_000c0066 @ ram:000c0066  (42 bytes)

void FUN_ram_000c0066(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_000bfef2(0x40000,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000c0066  add -0x8,sp
ram:000c0068  st.w lp,0x4[sp]
ram:000c006c  st.w r28,0x0[sp]
ram:000c0070  mov sp,r28
ram:000c0072  mov r8,r10
ram:000c0074  mov r7,r9
ram:000c0076  mov r9,r8
ram:000c0078  mov r10,r9
ram:000c007a  mov r6,r7
ram:000c007c  movhi 0x4,r0,r6
ram:000c0080  jarl 0x000bfef2,lp
ram:000c0084  ld.w 0x4[sp],lp
ram:000c0088  ld.w 0x0[sp],r28
ram:000c008c  add 0x8,sp
ram:000c008e  jmp [lp]
*/
