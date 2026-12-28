// ListView_Selectable @ ram:00052284  (78 bytes)

/* entry attribute 80 */

bool ListView_Selectable(int param_1,undefined2 param_2)

{
  int iVar1;
  byte *pbVar2;
  bool bVar3;
  
  bVar3 = false;
  iVar1 = ListView_Loaded();
  if (iVar1 != 0) {
    pbVar2 = (byte *)ListRange_Get(*(undefined4 *)(param_1 + 0x14),param_2,0);
    bVar3 = (*pbVar2 & 0x80) != 0;
  }
  return bVar3;
}


/* ---- disassembly ----
ram:00052284  add -0x10,sp
ram:00052286  st.w lp,0xc[sp]
ram:0005228a  st.w r27,0x8[sp]
ram:0005228e  st.w r28,0x4[sp]
ram:00052292  st.w r29,0x0[sp]
ram:00052296  mov 0x0,r29
ram:00052298  mov r6,r28
ram:0005229a  mov r7,r27
ram:0005229c  jarl 0x00052232,lp
ram:000522a0  cmp r0,r10
ram:000522a2  be 0x000522ba
ram:000522a4  ld.w 0x14[r28],r6
ram:000522a8  mov r27,r7
ram:000522aa  zxh r7
ram:000522ac  mov 0x0,r8
ram:000522ae  jarl 0x00051f34,lp
ram:000522b2  tst1 0x7,0x0[r10]
ram:000522b6  setfne r29
ram:000522ba  LAB_ram_000522ba: mov r29,r10
ram:000522bc  ld.w 0x8[sp],r27
ram:000522c0  ld.w 0x4[sp],r28
ram:000522c4  ld.w 0x0[sp],r29
ram:000522c8  ld.w 0xc[sp],lp
ram:000522cc  addi 0x10,sp,sp
ram:000522d0  jmp [lp]
*/
