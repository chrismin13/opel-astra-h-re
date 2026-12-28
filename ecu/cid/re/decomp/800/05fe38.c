// CItem_SetText_copy @ ram:0005fe38  (92 bytes)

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
ram:0005fe38  add -0x10,sp
ram:0005fe3a  st.w lp,0xc[sp]
ram:0005fe3e  st.w r27,0x8[sp]
ram:0005fe42  st.w r28,0x4[sp]
ram:0005fe46  st.w r29,0x0[sp]
ram:0005fe4a  mov r6,r29
ram:0005fe4c  mov r7,r27
ram:0005fe4e  zxb r8
ram:0005fe50  movea 0xff,r0,r16
ram:0005fe54  addi -0xff,r8,r0
ram:0005fe58  bc 0x0005fe5e
ram:0005fe5a  mov r8,r16
ram:0005fe5c  zxh r16
ram:0005fe5e  LAB_ram_0005fe5e: st.h r16,0x80[r29]
ram:0005fe62  andi 0xff,r16,r8
ram:0005fe66  mov r8,r28
ram:0005fe68  movea 0x9c,r29,r6
ram:0005fe6c  jarl 0x00038e84,lp
ram:0005fe70  movea 0x9c,r29,r6
ram:0005fe74  mov r27,r7
ram:0005fe76  mov r28,r8
ram:0005fe78  mov 0x1,r9
ram:0005fe7a  jarl 0x00038c42,lp
ram:0005fe7e  ld.w 0x8[sp],r27
ram:0005fe82  ld.w 0x4[sp],r28
ram:0005fe86  ld.w 0x0[sp],r29
ram:0005fe8a  ld.w 0xc[sp],lp
ram:0005fe8e  addi 0x10,sp,sp
ram:0005fe92  jmp [lp]
*/
