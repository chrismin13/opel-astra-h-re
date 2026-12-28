// FUN_ram_0008f52e @ ram:0008f52e  (40 bytes)

void FUN_ram_0008f52e(int param_1,undefined1 param_2)

{
  if (*(int *)(param_1 + 8) != 0) {
    FUN_ram_0008e186(*(undefined4 *)(param_1 + 8),param_2);
  }
  return;
}


/* ---- disassembly ----
ram:0008f52e  add -0x4,sp
ram:0008f530  st.w lp,0x0[sp]
ram:0008f534  mov r6,r11
ram:0008f536  mov r7,r10
ram:0008f538  zxb r10
ram:0008f53a  ld.w 0x8[r11],r17
ram:0008f53e  cmp r0,r17
ram:0008f540  be 0x0008f54e
ram:0008f542  ld.w 0x8[r11],r6
ram:0008f546  mov r10,r16
ram:0008f548  mov r16,r7
ram:0008f54a  jarl 0x0008e186,lp
ram:0008f54e  LAB_ram_0008f54e: ld.w 0x0[sp],lp
ram:0008f552  add 0x4,sp
ram:0008f554  jmp [lp]
*/
