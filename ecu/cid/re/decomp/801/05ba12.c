// CScaleItem_OnActivate @ ram:0005ba12  (46 bytes)

/* copy of CGraphicalScale_OnActivate (5cc58), same code */

undefined4 CScaleItem_OnActivate(int param_1)

{
  if (*(int *)(param_1 + 0x78) != 0) {
    CScale_SendDisplayResponse
              (param_1 + 0xd8,*(undefined1 *)(param_1 + 0x73),0x93,
               *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c));
  }
  return 1;
}


/* ---- disassembly ----
ram:0005ba12  add -0x4,sp
ram:0005ba14  st.w lp,0x0[sp]
ram:0005ba18  mov r6,r10
ram:0005ba1a  ld.w 0x78[r10],r11
ram:0005ba1e  cmp r0,r11
ram:0005ba20  be 0x0005ba36
ram:0005ba22  ld.bu 0x73[r10],r7
ram:0005ba26  ld.bu 0x17c[r11],r9
ram:0005ba2a  movea 0x93,r0,r8
ram:0005ba2e  movea 0xd8,r10,r6
ram:0005ba32  jarl 0x0005a9d8,lp
ram:0005ba36  LAB_ram_0005ba36: ld.w 0x0[sp],lp
ram:0005ba3a  mov 0x1,r10
ram:0005ba3c  add 0x4,sp
ram:0005ba3e  jmp [lp]
*/
