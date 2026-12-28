// FUN_ram_00083d30 @ ram:00083d30  (52 bytes)

undefined4 FUN_ram_00083d30(int param_1)

{
  FUN_ram_0008ddc2(*(undefined4 *)(param_1 + 0x114),0);
  FUN_ram_0008e186(*(undefined4 *)(param_1 + 0x114),*(undefined1 *)(param_1 + 4));
  return 1;
}


/* ---- disassembly ----
ram:00083d30  add -0x8,sp
ram:00083d32  st.w lp,0x4[sp]
ram:00083d36  st.w r29,0x0[sp]
ram:00083d3a  mov r6,r29
ram:00083d3c  ld.w 0x114[r29],r6
ram:00083d40  mov 0x0,r7
ram:00083d42  jarl 0x0008ddc2,lp
ram:00083d46  ld.w 0x114[r29],r6
ram:00083d4a  ld.bu 0x4[r29],r17
ram:00083d4e  mov r17,r7
ram:00083d50  jarl 0x0008e186,lp
ram:00083d54  mov 0x1,r11
ram:00083d56  mov r11,r10
ram:00083d58  ld.w 0x4[sp],lp
ram:00083d5c  ld.w 0x0[sp],r29
ram:00083d60  add 0x8,sp
ram:00083d62  jmp [lp]
*/
