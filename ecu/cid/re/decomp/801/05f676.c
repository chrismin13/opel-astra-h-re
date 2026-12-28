// CItem_SetText @ ram:0005f676  (92 bytes)

/* at most 255 characters */

void CItem_SetText(int param_1,undefined4 param_2,ushort param_3)

{
  ushort uVar1;
  
  uVar1 = 0xff;
  if ((param_3 & 0xff) < 0xff) {
    uVar1 = param_3 & 0xff;
  }
  *(ushort *)(param_1 + 0x80) = uVar1;
  LongText_free(param_1 + 0x9c);
  LongText_from_ucs2(param_1 + 0x9c,param_2,uVar1,0);
  return;
}


/* ---- disassembly ----
ram:0005f676  add -0x10,sp
ram:0005f678  st.w lp,0xc[sp]
ram:0005f67c  st.w r27,0x8[sp]
ram:0005f680  st.w r28,0x4[sp]
ram:0005f684  st.w r29,0x0[sp]
ram:0005f688  mov r6,r29
ram:0005f68a  mov r7,r27
ram:0005f68c  zxb r8
ram:0005f68e  movea 0xff,r0,r16
ram:0005f692  addi -0xff,r8,r0
ram:0005f696  bc 0x0005f69c
ram:0005f698  mov r8,r16
ram:0005f69a  zxh r16
ram:0005f69c  LAB_ram_0005f69c: st.h r16,0x80[r29]
ram:0005f6a0  andi 0xff,r16,r8
ram:0005f6a4  mov r8,r28
ram:0005f6a6  movea 0x9c,r29,r6
ram:0005f6aa  jarl 0x00038e96,lp
ram:0005f6ae  movea 0x9c,r29,r6
ram:0005f6b2  mov r27,r7
ram:0005f6b4  mov r28,r8
ram:0005f6b6  mov 0x0,r9
ram:0005f6b8  jarl 0x00038c54,lp
ram:0005f6bc  ld.w 0x8[sp],r27
ram:0005f6c0  ld.w 0x4[sp],r28
ram:0005f6c4  ld.w 0x0[sp],r29
ram:0005f6c8  ld.w 0xc[sp],lp
ram:0005f6cc  addi 0x10,sp,sp
ram:0005f6d0  jmp [lp]
*/
