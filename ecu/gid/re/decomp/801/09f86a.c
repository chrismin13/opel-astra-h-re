// FUN_ram_0009f86a @ ram:0009f86a  (28 bytes)

void FUN_ram_0009f86a(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0009f886(param_1,param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009f86a  add -0x4,sp
ram:0009f86c  st.w lp,0x0[sp]
ram:0009f870  mov r6,r10
ram:0009f872  mov r7,r11
ram:0009f874  mov r10,r6
ram:0009f876  mov r11,r7
ram:0009f878  mov 0x1,r8
ram:0009f87a  jarl 0x0009f886,lp
ram:0009f87e  ld.w 0x0[sp],lp
ram:0009f882  add 0x4,sp
ram:0009f884  jmp [lp]
*/
