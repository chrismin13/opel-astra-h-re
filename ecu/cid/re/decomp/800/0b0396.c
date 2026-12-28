// gl_line_offset @ ram:000b0396  (200 bytes)

/* Half pen width across the line direction */

void gl_line_offset(undefined4 param_1,undefined4 param_2,uint param_3,int *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  short sVar3;
  int iVar4;
  
  iVar1 = GUI_ATan2();
  uVar2 = GUI_Cos(iVar1 + 0x400);
  sVar3 = (short)param_3;
  iVar4 = (int)sVar3 * (int)(short)uVar2 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)(short)uVar2 * 0x10000 +
          (int)(short)((uVar2 >> 0xf) + 1 >> 1) * (int)sVar3 * 0x10000;
  uVar2 = GUI_Sin(iVar1 + 0x400);
  iVar1 = (int)sVar3 * (int)(short)uVar2 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)(short)uVar2 * 0x10000 +
          (int)(short)((uVar2 >> 0xf) + 1 >> 1) * (int)sVar3 * 0x10000;
  if (iVar4 < 0) {
    iVar4 = -(0x200 - iVar4 >> 10);
  }
  else {
    iVar4 = iVar4 + 0x200 >> 10;
  }
  if (iVar1 < 0) {
    iVar1 = -(0x200 - iVar1 >> 10);
  }
  else {
    iVar1 = iVar1 + 0x200 >> 10;
  }
  *param_4 = iVar4;
  *param_5 = iVar1;
  return;
}


/* ---- disassembly ----
ram:000b0396  addi -0x18,sp,sp
ram:000b039a  st.w lp,0x14[sp]
ram:000b039e  st.w r27,0x8[sp]
ram:000b03a2  st.w r29,0x0[sp]
ram:000b03a6  st.w r28,0x4[sp]
ram:000b03aa  mov r8,r28
ram:000b03ac  st.w r26,0xc[sp]
ram:000b03b0  mov r9,r26
ram:000b03b2  st.w r25,0x10[sp]
ram:000b03b6  ld.w 0x18[sp],r25
ram:000b03ba  jarl 0x000b028c,lp
ram:000b03be  addi 0x400,r10,r27
ram:000b03c2  mov r27,r6
ram:000b03c4  jarl 0x000b038e,lp
ram:000b03c8  mov r28,r29
ram:000b03ca  mulh r10,r29
ram:000b03cc  mov r28,r11
ram:000b03ce  shr 0xf,r11
ram:000b03d0  add 0x1,r11
ram:000b03d2  shr 0x1,r11
ram:000b03d4  mulh r10,r11
ram:000b03d6  shr 0xf,r10
ram:000b03d8  add 0x1,r10
ram:000b03da  shr 0x1,r10
ram:000b03dc  mulh r28,r10
ram:000b03de  shl 0x10,r11
ram:000b03e0  add r11,r29
ram:000b03e2  shl 0x10,r10
ram:000b03e4  add r10,r29
ram:000b03e6  mov r27,r6
ram:000b03e8  jarl 0x000b0308,lp
ram:000b03ec  mov r28,r12
ram:000b03ee  mulh r10,r12
ram:000b03f0  mov r28,r11
ram:000b03f2  shr 0xf,r11
ram:000b03f4  add 0x1,r11
ram:000b03f6  shr 0x1,r11
ram:000b03f8  mulh r10,r11
ram:000b03fa  shr 0xf,r10
ram:000b03fc  add 0x1,r10
ram:000b03fe  shr 0x1,r10
ram:000b0400  mulh r28,r10
ram:000b0402  shl 0x10,r11
ram:000b0404  add r11,r12
ram:000b0406  shl 0x10,r10
ram:000b0408  add r10,r12
ram:000b040a  cmp r0,r29
ram:000b040c  bge 0x000b041a
ram:000b040e  movea 0x200,r0,r10
ram:000b0412  sub r29,r10
ram:000b0414  sar 0xa,r10
ram:000b0416  subr r0,r10
ram:000b0418  br 0x000b0420
ram:000b041a  LAB_ram_000b041a: addi 0x200,r29,r10
ram:000b041e  sar 0xa,r10
ram:000b0420  LAB_ram_000b0420: mov r10,r29
ram:000b0422  cmp r0,r12
ram:000b0424  bge 0x000b0432
ram:000b0426  movea 0x200,r0,r10
ram:000b042a  sub r12,r10
ram:000b042c  sar 0xa,r10
ram:000b042e  subr r0,r10
ram:000b0430  br 0x000b0438
ram:000b0432  LAB_ram_000b0432: addi 0x200,r12,r10
ram:000b0436  sar 0xa,r10
ram:000b0438  LAB_ram_000b0438: st.w r29,0x0[r26]
ram:000b043c  st.w r10,0x0[r25]
ram:000b0440  ld.w 0x10[sp],r25
ram:000b0444  ld.w 0xc[sp],r26
ram:000b0448  ld.w 0x8[sp],r27
ram:000b044c  ld.w 0x4[sp],r28
ram:000b0450  ld.w 0x0[sp],r29
ram:000b0454  ld.w 0x14[sp],lp
ram:000b0458  addi 0x18,sp,sp
ram:000b045c  jmp [lp]
*/
