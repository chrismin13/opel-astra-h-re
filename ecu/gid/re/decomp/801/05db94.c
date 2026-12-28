// FUN_ram_0005db94 @ ram:0005db94  (46 bytes)

undefined4 FUN_ram_0005db94(int param_1)

{
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_ram_0005cbfa(param_1 + 0xd8,*(undefined1 *)(param_1 + 0x73),0x93,
                     *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c));
  }
  return 1;
}


/* ---- disassembly ----
ram:0005db94  add -0x4,sp
ram:0005db96  st.w lp,0x0[sp]
ram:0005db9a  mov r6,r10
ram:0005db9c  ld.w 0x78[r10],r11
ram:0005dba0  cmp r0,r11
ram:0005dba2  be 0x0005dbb8
ram:0005dba4  ld.bu 0x73[r10],r7
ram:0005dba8  ld.bu 0x17c[r11],r9
ram:0005dbac  movea 0x93,r0,r8
ram:0005dbb0  movea 0xd8,r10,r6
ram:0005dbb4  jarl 0x0005cbfa,lp
ram:0005dbb8  LAB_ram_0005dbb8: ld.w 0x0[sp],lp
ram:0005dbbc  mov 0x1,r10
ram:0005dbbe  add 0x4,sp
ram:0005dbc0  jmp [lp]
*/
