// FUN_ram_00093bfe @ ram:00093bfe  (40 bytes)

void FUN_ram_00093bfe(int param_1,undefined1 param_2,undefined1 param_3)

{
  FuMain_store_last_tab(param_1 + 0x74,param_2,param_3);
  return;
}


/* ---- disassembly ----
ram:00093bfe  add -0x4,sp
ram:00093c00  st.w lp,0x0[sp]
ram:00093c04  mov r6,r12
ram:00093c06  mov r7,r10
ram:00093c08  zxb r10
ram:00093c0a  mov r8,r11
ram:00093c0c  zxb r11
ram:00093c0e  movea 0x74,r12,r6
ram:00093c12  mov r10,r17
ram:00093c14  mov r17,r7
ram:00093c16  mov r11,r16
ram:00093c18  mov r16,r8
ram:00093c1a  jarl 0x00094b6e,lp
ram:00093c1e  ld.w 0x0[sp],lp
ram:00093c22  add 0x4,sp
ram:00093c24  jmp [lp]
*/
