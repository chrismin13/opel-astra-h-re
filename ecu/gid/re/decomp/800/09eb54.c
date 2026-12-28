// FUN_ram_0009eb54 @ ram:0009eb54  (32 bytes)

void FUN_ram_0009eb54(undefined4 param_1,undefined1 param_2)

{
  FUN_ram_0009eb74(param_1,param_2,1);
  return;
}


/* ---- disassembly ----
ram:0009eb54  add -0x4,sp
ram:0009eb56  st.w lp,0x0[sp]
ram:0009eb5a  mov r6,r11
ram:0009eb5c  mov r7,r10
ram:0009eb5e  zxb r10
ram:0009eb60  mov r11,r6
ram:0009eb62  mov r10,r17
ram:0009eb64  mov r17,r7
ram:0009eb66  mov 0x1,r8
ram:0009eb68  jarl 0x0009eb74,lp
ram:0009eb6c  ld.w 0x0[sp],lp
ram:0009eb70  add 0x4,sp
ram:0009eb72  jmp [lp]
*/
