// CGraphicalScale_OnActivate @ ram:0005a94e  (46 bytes)

undefined4 CGraphicalScale_OnActivate(int param_1)

{
  if (*(int *)(param_1 + 0x78) != 0) {
    CScale_SendDisplayResponse
              (param_1 + 0x7c,*(undefined1 *)(param_1 + 0x73),0x93,
               *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c));
  }
  return 1;
}


/* ---- disassembly ----
ram:0005a94e  add -0x4,sp
ram:0005a950  st.w lp,0x0[sp]
ram:0005a954  mov r6,r10
ram:0005a956  ld.w 0x78[r10],r11
ram:0005a95a  cmp r0,r11
ram:0005a95c  be 0x0005a972
ram:0005a95e  ld.bu 0x73[r10],r7
ram:0005a962  ld.bu 0x17c[r11],r9
ram:0005a966  movea 0x93,r0,r8
ram:0005a96a  movea 0x7c,r10,r6
ram:0005a96e  jarl 0x0005a8b6,lp
ram:0005a972  LAB_ram_0005a972: ld.w 0x0[sp],lp
ram:0005a976  mov 0x1,r10
ram:0005a978  add 0x4,sp
ram:0005a97a  jmp [lp]
*/
