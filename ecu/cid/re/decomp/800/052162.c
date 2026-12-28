// ListView_Selectable @ ram:00052162  (78 bytes)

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
ram:00052162  add -0x10,sp
ram:00052164  st.w lp,0xc[sp]
ram:00052168  st.w r27,0x8[sp]
ram:0005216c  st.w r28,0x4[sp]
ram:00052170  st.w r29,0x0[sp]
ram:00052174  mov 0x0,r29
ram:00052176  mov r6,r28
ram:00052178  mov r7,r27
ram:0005217a  jarl 0x00052110,lp
ram:0005217e  cmp r0,r10
ram:00052180  be 0x00052198
ram:00052182  ld.w 0x14[r28],r6
ram:00052186  mov r27,r7
ram:00052188  zxh r7
ram:0005218a  mov 0x0,r8
ram:0005218c  jarl 0x00051e12,lp
ram:00052190  tst1 0x7,0x0[r10]
ram:00052194  setfne r29
ram:00052198  LAB_ram_00052198: mov r29,r10
ram:0005219a  ld.w 0x8[sp],r27
ram:0005219e  ld.w 0x4[sp],r28
ram:000521a2  ld.w 0x0[sp],r29
ram:000521a6  ld.w 0xc[sp],lp
ram:000521aa  addi 0x10,sp,sp
ram:000521ae  jmp [lp]
*/
