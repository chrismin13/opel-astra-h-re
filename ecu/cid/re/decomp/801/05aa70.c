// CGraphicalScale_OnActivate @ ram:0005aa70  (46 bytes)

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
ram:0005aa70  add -0x4,sp
ram:0005aa72  st.w lp,0x0[sp]
ram:0005aa76  mov r6,r10
ram:0005aa78  ld.w 0x78[r10],r11
ram:0005aa7c  cmp r0,r11
ram:0005aa7e  be 0x0005aa94
ram:0005aa80  ld.bu 0x73[r10],r7
ram:0005aa84  ld.bu 0x17c[r11],r9
ram:0005aa88  movea 0x93,r0,r8
ram:0005aa8c  movea 0x7c,r10,r6
ram:0005aa90  jarl 0x0005a9d8,lp
ram:0005aa94  LAB_ram_0005aa94: ld.w 0x0[sp],lp
ram:0005aa98  mov 0x1,r10
ram:0005aa9a  add 0x4,sp
ram:0005aa9c  jmp [lp]
*/
