// FUN_ram_00089aec @ ram:00089aec  (32 bytes)

void FUN_ram_00089aec(undefined4 param_1,undefined1 param_2)

{
  FUN_ram_0008f9d2(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:00089aec  add -0x4,sp
ram:00089aee  st.w lp,0x0[sp]
ram:00089af2  mov r6,r10
ram:00089af4  mov r7,r11
ram:00089af6  mov r10,r6
ram:00089af8  mov r11,r17
ram:00089afa  zxb r17
ram:00089afc  mov r17,r16
ram:00089afe  mov r16,r7
ram:00089b00  jarl 0x0008f9d2,lp
ram:00089b04  ld.w 0x0[sp],lp
ram:00089b08  add 0x4,sp
ram:00089b0a  jmp [lp]
*/
