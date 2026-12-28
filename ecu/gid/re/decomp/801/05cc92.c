// FUN_ram_0005cc92 @ ram:0005cc92  (46 bytes)

undefined4 FUN_ram_0005cc92(int param_1)

{
  if (*(int *)(param_1 + 0x78) != 0) {
    FUN_ram_0005cbfa(param_1 + 0x7c,*(undefined1 *)(param_1 + 0x73),0x93,
                     *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c));
  }
  return 1;
}


/* ---- disassembly ----
ram:0005cc92  add -0x4,sp
ram:0005cc94  st.w lp,0x0[sp]
ram:0005cc98  mov r6,r10
ram:0005cc9a  ld.w 0x78[r10],r11
ram:0005cc9e  cmp r0,r11
ram:0005cca0  be 0x0005ccb6
ram:0005cca2  ld.bu 0x73[r10],r7
ram:0005cca6  ld.bu 0x17c[r11],r9
ram:0005ccaa  movea 0x93,r0,r8
ram:0005ccae  movea 0x7c,r10,r6
ram:0005ccb2  jarl 0x0005cbfa,lp
ram:0005ccb6  LAB_ram_0005ccb6: ld.w 0x0[sp],lp
ram:0005ccba  mov 0x1,r10
ram:0005ccbc  add 0x4,sp
ram:0005ccbe  jmp [lp]
*/
