// FUN_ram_0009e954 @ ram:0009e954  (32 bytes)

void FUN_ram_0009e954(undefined4 param_1,char param_2)

{
  FUN_ram_0009e974(param_1,(int)param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009e954  add -0x4,sp
ram:0009e956  st.w lp,0x0[sp]
ram:0009e95a  mov r6,r11
ram:0009e95c  mov r7,r10
ram:0009e95e  sxb r10
ram:0009e960  mov r11,r6
ram:0009e962  mov r10,r17
ram:0009e964  mov r17,r7
ram:0009e966  mov 0x1,r8
ram:0009e968  jarl 0x0009e974,lp
ram:0009e96c  ld.w 0x0[sp],lp
ram:0009e970  add 0x4,sp
ram:0009e972  jmp [lp]
*/
