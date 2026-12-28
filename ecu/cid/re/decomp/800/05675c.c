// CNaviPictogram_HandleTemplate @ ram:0005675c  (60 bytes)

/* size: +80 = 1 large with details, 0 small */

undefined4 CNaviPictogram_HandleTemplate(int param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(*(int *)(param_2 + 4) + 8);
  *(int *)(param_1 + 0x7c) = *(int *)(param_2 + 4);
  if ((bVar1 & 8) != 0) {
    *(undefined1 *)(param_1 + 0x80) = 0;
  }
  if ((*(byte *)(*(int *)(param_1 + 0x7c) + 8) & 0x10) != 0) {
    *(undefined1 *)(param_1 + 0x80) = 1;
  }
  if ((*(byte *)(*(int *)(param_1 + 0x7c) + 8) & 4) != 0) {
    *(undefined1 *)(param_1 + 0x80) = 1;
  }
  return 1;
}


/* ---- disassembly ----
ram:0005675c  ld.w 0x4[r7],r17
ram:00056760  ld.b 0x8[r17],r15
ram:00056764  st.w r17,0x7c[r6]
ram:00056768  shr 0x4,r15
ram:0005676a  bnc 0x00056770
ram:0005676c  st.b r0,0x80[r6]
ram:00056770  LAB_ram_00056770: ld.w 0x7c[r6],r10
ram:00056774  ld.b 0x8[r10],r10
ram:00056778  shr 0x5,r10
ram:0005677a  bnc 0x00056782
ram:0005677c  mov 0x1,r14
ram:0005677e  st.b r14,0x80[r6]
ram:00056782  LAB_ram_00056782: ld.w 0x7c[r6],r12
ram:00056786  ld.b 0x8[r12],r12
ram:0005678a  shr 0x3,r12
ram:0005678c  bnc 0x00056794
ram:0005678e  mov 0x1,r16
ram:00056790  st.b r16,0x80[r6]
ram:00056794  LAB_ram_00056794: mov 0x1,r10
ram:00056796  jmp [lp]
*/
