// FUN_ram_0008ef3a @ ram:0008ef3a  (34 bytes)

undefined4 FUN_ram_0008ef3a(undefined4 param_1,undefined1 param_2)

{
  FUN_ram_0008e8f4(param_1,param_2);
  return 1;
}


/* ---- disassembly ----
ram:0008ef3a  add -0x4,sp
ram:0008ef3c  st.w lp,0x0[sp]
ram:0008ef40  mov r6,r11
ram:0008ef42  mov r7,r10
ram:0008ef44  zxb r10
ram:0008ef46  mov r11,r6
ram:0008ef48  mov r10,r17
ram:0008ef4a  mov r17,r7
ram:0008ef4c  jarl 0x0008e8f4,lp
ram:0008ef50  mov 0x1,r11
ram:0008ef52  mov r11,r10
ram:0008ef54  ld.w 0x0[sp],lp
ram:0008ef58  add 0x4,sp
ram:0008ef5a  jmp [lp]
*/
