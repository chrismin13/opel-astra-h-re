// FUN_ram_000c0090 @ ram:000c0090  (44 bytes)

void FUN_ram_000c0090(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_ram_000bfef2(0x40001,param_1,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:000c0090  add -0x8,sp
ram:000c0092  st.w lp,0x4[sp]
ram:000c0096  st.w r28,0x0[sp]
ram:000c009a  mov sp,r28
ram:000c009c  mov r8,r10
ram:000c009e  mov r7,r9
ram:000c00a0  mov r9,r8
ram:000c00a2  mov r10,r9
ram:000c00a4  mov r6,r7
ram:000c00a6  mov 0x40001,r6
ram:000c00ac  jarl 0x000bfef2,lp
ram:000c00b0  ld.w 0x4[sp],lp
ram:000c00b4  ld.w 0x0[sp],r28
ram:000c00b8  add 0x8,sp
ram:000c00ba  jmp [lp]
*/
