// CScaleV_OnActivate @ ram:0005aed2  (46 bytes)

/* copy of CGraphicalScale_OnActivate (5cc58), same code */

undefined4 CScaleV_OnActivate(int param_1)

{
  if (*(int *)(param_1 + 0x78) != 0) {
    CScale_SendDisplayResponse
              (param_1 + 0x7c,*(undefined1 *)(param_1 + 0x73),0x93,
               *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c));
  }
  return 1;
}


/* ---- disassembly ----
ram:0005aed2  add -0x4,sp
ram:0005aed4  st.w lp,0x0[sp]
ram:0005aed8  mov r6,r10
ram:0005aeda  ld.w 0x78[r10],r11
ram:0005aede  cmp r0,r11
ram:0005aee0  be 0x0005aef6
ram:0005aee2  ld.bu 0x73[r10],r7
ram:0005aee6  ld.bu 0x17c[r11],r9
ram:0005aeea  movea 0x93,r0,r8
ram:0005aeee  movea 0x7c,r10,r6
ram:0005aef2  jarl 0x0005a9d8,lp
ram:0005aef6  LAB_ram_0005aef6: ld.w 0x0[sp],lp
ram:0005aefa  mov 0x1,r10
ram:0005aefc  add 0x4,sp
ram:0005aefe  jmp [lp]
*/
