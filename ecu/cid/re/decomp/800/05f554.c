// CItem_SetText @ ram:0005f554  (92 bytes)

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
ram:0005f554  add -0x10,sp
ram:0005f556  st.w lp,0xc[sp]
ram:0005f55a  st.w r27,0x8[sp]
ram:0005f55e  st.w r28,0x4[sp]
ram:0005f562  st.w r29,0x0[sp]
ram:0005f566  mov r6,r29
ram:0005f568  mov r7,r27
ram:0005f56a  zxb r8
ram:0005f56c  movea 0xff,r0,r16
ram:0005f570  addi -0xff,r8,r0
ram:0005f574  bc 0x0005f57a
ram:0005f576  mov r8,r16
ram:0005f578  zxh r16
ram:0005f57a  LAB_ram_0005f57a: st.h r16,0x80[r29]
ram:0005f57e  andi 0xff,r16,r8
ram:0005f582  mov r8,r28
ram:0005f584  movea 0x9c,r29,r6
ram:0005f588  jarl 0x00038e84,lp
ram:0005f58c  movea 0x9c,r29,r6
ram:0005f590  mov r27,r7
ram:0005f592  mov r28,r8
ram:0005f594  mov 0x0,r9
ram:0005f596  jarl 0x00038c42,lp
ram:0005f59a  ld.w 0x8[sp],r27
ram:0005f59e  ld.w 0x4[sp],r28
ram:0005f5a2  ld.w 0x0[sp],r29
ram:0005f5a6  ld.w 0xc[sp],lp
ram:0005f5aa  addi 0x10,sp,sp
ram:0005f5ae  jmp [lp]
*/
