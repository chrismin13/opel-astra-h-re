// FUN_ram_0005d0f4 @ ram:0005d0f4  (46 bytes)

undefined4 FUN_ram_0005d0f4(int param_1)

{
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_ram_0005cbfa(param_1 + 0x7c,*(undefined1 *)(param_1 + 0x73),0x93,
                     *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c));
  }
  return 1;
}


/* ---- disassembly ----
ram:0005d0f4  add -0x4,sp
ram:0005d0f6  st.w lp,0x0[sp]
ram:0005d0fa  mov r6,r10
ram:0005d0fc  ld.w 0x78[r10],r11
ram:0005d100  cmp r0,r11
ram:0005d102  be 0x0005d118
ram:0005d104  ld.bu 0x73[r10],r7
ram:0005d108  ld.bu 0x17c[r11],r9
ram:0005d10c  movea 0x93,r0,r8
ram:0005d110  movea 0x7c,r10,r6
ram:0005d114  jarl 0x0005cbfa,lp
ram:0005d118  LAB_ram_0005d118: ld.w 0x0[sp],lp
ram:0005d11c  mov 0x1,r10
ram:0005d11e  add 0x4,sp
ram:0005d120  jmp [lp]
*/
