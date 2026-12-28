// FUN_ram_0005db5a @ ram:0005db5a  (46 bytes)

undefined4 FUN_ram_0005db5a(int param_1)

{
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_ram_0005cbc0(param_1 + 0xd8,*(undefined1 *)(param_1 + 0x73),0x93,
                     *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c));
  }
  return 1;
}


/* ---- disassembly ----
ram:0005db5a  add -0x4,sp
ram:0005db5c  st.w lp,0x0[sp]
ram:0005db60  mov r6,r10
ram:0005db62  ld.w 0x78[r10],r11
ram:0005db66  cmp r0,r11
ram:0005db68  be 0x0005db7e
ram:0005db6a  ld.bu 0x73[r10],r7
ram:0005db6e  ld.bu 0x17c[r11],r9
ram:0005db72  movea 0x93,r0,r8
ram:0005db76  movea 0xd8,r10,r6
ram:0005db7a  jarl 0x0005cbc0,lp
ram:0005db7e  LAB_ram_0005db7e: ld.w 0x0[sp],lp
ram:0005db82  mov 0x1,r10
ram:0005db84  add 0x4,sp
ram:0005db86  jmp [lp]
*/
