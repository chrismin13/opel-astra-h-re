// CNaviPictogram_HandleTemplate @ ram:0005687e  (60 bytes)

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
ram:0005687e  ld.w 0x4[r7],r17
ram:00056882  ld.b 0x8[r17],r15
ram:00056886  st.w r17,0x7c[r6]
ram:0005688a  shr 0x4,r15
ram:0005688c  bnc 0x00056892
ram:0005688e  st.b r0,0x80[r6]
ram:00056892  LAB_ram_00056892: ld.w 0x7c[r6],r10
ram:00056896  ld.b 0x8[r10],r10
ram:0005689a  shr 0x5,r10
ram:0005689c  bnc 0x000568a4
ram:0005689e  mov 0x1,r14
ram:000568a0  st.b r14,0x80[r6]
ram:000568a4  LAB_ram_000568a4: ld.w 0x7c[r6],r12
ram:000568a8  ld.b 0x8[r12],r12
ram:000568ac  shr 0x3,r12
ram:000568ae  bnc 0x000568b6
ram:000568b0  mov 0x1,r16
ram:000568b2  st.b r16,0x80[r6]
ram:000568b6  LAB_ram_000568b6: mov 0x1,r10
ram:000568b8  jmp [lp]
*/
