// FUN_ram_0008fef4 @ ram:0008fef4  (40 bytes)

void FUN_ram_0008fef4(int param_1,undefined1 param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_ram_0008eb4c(*(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}


/* ---- disassembly ----
ram:0008fef4  add -0x4,sp
ram:0008fef6  st.w lp,0x0[sp]
ram:0008fefa  mov r6,r11
ram:0008fefc  mov r7,r10
ram:0008fefe  zxb r10
ram:0008ff00  ld.w 0x8[r11],r17
ram:0008ff04  cmp r0,r17
ram:0008ff06  be 0x0008ff14
ram:0008ff08  ld.w 0x8[r11],r6
ram:0008ff0c  mov r10,r16
ram:0008ff0e  mov r16,r7
ram:0008ff10  jarl 0x0008eb4c,lp
ram:0008ff14  LAB_ram_0008ff14: ld.w 0x0[sp],lp
ram:0008ff18  add 0x4,sp
ram:0008ff1a  jmp [lp]
*/
