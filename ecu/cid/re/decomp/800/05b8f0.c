// CScaleItem_OnActivate @ ram:0005b8f0  (46 bytes)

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
ram:0005b8f0  add -0x4,sp
ram:0005b8f2  st.w lp,0x0[sp]
ram:0005b8f6  mov r6,r10
ram:0005b8f8  ld.w 0x78[r10],r11
ram:0005b8fc  cmp r0,r11
ram:0005b8fe  be 0x0005b914
ram:0005b900  ld.bu 0x73[r10],r7
ram:0005b904  ld.bu 0x17c[r11],r9
ram:0005b908  movea 0x93,r0,r8
ram:0005b90c  movea 0xd8,r10,r6
ram:0005b910  jarl 0x0005a8b6,lp
ram:0005b914  LAB_ram_0005b914: ld.w 0x0[sp],lp
ram:0005b918  mov 0x1,r10
ram:0005b91a  add 0x4,sp
ram:0005b91c  jmp [lp]
*/
