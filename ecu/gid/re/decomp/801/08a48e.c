// FUN_ram_0008a48e @ ram:0008a48e  (36 bytes)

void FUN_ram_0008a48e(undefined4 param_1,undefined1 param_2)

{
  FUN_ram_00090304(param_1,param_2,9,0);
  return;
}


/* ---- disassembly ----
ram:0008a48e  add -0x4,sp
ram:0008a490  st.w lp,0x0[sp]
ram:0008a494  mov r6,r10
ram:0008a496  mov r7,r11
ram:0008a498  mov r10,r6
ram:0008a49a  mov r11,r17
ram:0008a49c  zxb r17
ram:0008a49e  mov r17,r16
ram:0008a4a0  mov r16,r7
ram:0008a4a2  mov 0x9,r8
ram:0008a4a4  mov 0x0,r9
ram:0008a4a6  jarl 0x00090304,lp
ram:0008a4aa  ld.w 0x0[sp],lp
ram:0008a4ae  add 0x4,sp
ram:0008a4b0  jmp [lp]
*/
