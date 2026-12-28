// FUN_ram_0008c08a @ ram:0008c08a  (28 bytes)

void FUN_ram_0008c08a(undefined4 param_1)

{
  FUN_ram_0008c388(param_1,&DAT_ram_000d9b8a);
  return;
}


/* ---- disassembly ----
ram:0008c08a  add -0x4,sp
ram:0008c08c  st.w lp,0x0[sp]
ram:0008c090  mov r6,r10
ram:0008c092  mov r10,r6
ram:0008c094  mov 0xd9b8a,r7
ram:0008c09a  jarl 0x0008c388,lp
ram:0008c09e  ld.w 0x0[sp],lp
ram:0008c0a2  add 0x4,sp
ram:0008c0a4  jmp [lp]
*/
