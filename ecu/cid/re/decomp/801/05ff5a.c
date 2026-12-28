// CItem_SetText_copy @ ram:0005ff5a  (92 bytes)

/* copy of CItem_SetText (60bec), same code */

void CItem_SetText_copy(int param_1,undefined4 param_2,ushort param_3)

{
  ushort uVar1;
  
  uVar1 = 0xff;
  if ((param_3 & 0xff) < 0xff) {
    uVar1 = param_3 & 0xff;
  }
  *(ushort *)(param_1 + 0x80) = uVar1;
  LongText_free(param_1 + 0x9c);
  LongText_from_ucs2(param_1 + 0x9c,param_2,uVar1,1);
  return;
}


/* ---- disassembly ----
ram:0005ff5a  add -0x10,sp
ram:0005ff5c  st.w lp,0xc[sp]
ram:0005ff60  st.w r27,0x8[sp]
ram:0005ff64  st.w r28,0x4[sp]
ram:0005ff68  st.w r29,0x0[sp]
ram:0005ff6c  mov r6,r29
ram:0005ff6e  mov r7,r27
ram:0005ff70  zxb r8
ram:0005ff72  movea 0xff,r0,r16
ram:0005ff76  addi -0xff,r8,r0
ram:0005ff7a  bc 0x0005ff80
ram:0005ff7c  mov r8,r16
ram:0005ff7e  zxh r16
ram:0005ff80  LAB_ram_0005ff80: st.h r16,0x80[r29]
ram:0005ff84  andi 0xff,r16,r8
ram:0005ff88  mov r8,r28
ram:0005ff8a  movea 0x9c,r29,r6
ram:0005ff8e  jarl 0x00038e96,lp
ram:0005ff92  movea 0x9c,r29,r6
ram:0005ff96  mov r27,r7
ram:0005ff98  mov r28,r8
ram:0005ff9a  mov 0x1,r9
ram:0005ff9c  jarl 0x00038c54,lp
ram:0005ffa0  ld.w 0x8[sp],r27
ram:0005ffa4  ld.w 0x4[sp],r28
ram:0005ffa8  ld.w 0x0[sp],r29
ram:0005ffac  ld.w 0xc[sp],lp
ram:0005ffb0  addi 0x10,sp,sp
ram:0005ffb4  jmp [lp]
*/
