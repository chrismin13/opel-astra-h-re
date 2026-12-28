// FUN_ram_0008a4b2 @ ram:0008a4b2  (32 bytes)

void FUN_ram_0008a4b2(undefined4 param_1,undefined1 param_2)

{
  FUN_ram_00090398(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:0008a4b2  add -0x4,sp
ram:0008a4b4  st.w lp,0x0[sp]
ram:0008a4b8  mov r6,r10
ram:0008a4ba  mov r7,r11
ram:0008a4bc  mov r10,r6
ram:0008a4be  mov r11,r17
ram:0008a4c0  zxb r17
ram:0008a4c2  mov r17,r16
ram:0008a4c4  mov r16,r7
ram:0008a4c6  jarl 0x00090398,lp
ram:0008a4ca  ld.w 0x0[sp],lp
ram:0008a4ce  add 0x4,sp
ram:0008a4d0  jmp [lp]
*/
