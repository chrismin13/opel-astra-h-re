// CWodTitleItem_SetText @ ram:0008aea0  (138 bytes)

/* Title text up to 255 characters */

void CWodTitleItem_SetText(int param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)param_3;
  if (((param_2 == 0) || (uVar2 == 0)) || (0xff < uVar2)) {
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  else if ((uVar2 != *(byte *)(param_1 + 5)) ||
          (iVar1 = memcmp(param_2,param_1 + 0x10,uVar2 << 1), iVar1 != 0)) {
    memcpy(param_1 + 0x10,param_2,uVar2 << 1);
    *(byte *)(param_1 + 5) = param_3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008aea0  add -0x10,sp
ram:0008aea2  st.w lp,0xc[sp]
ram:0008aea6  st.w r27,0x8[sp]
ram:0008aeaa  st.w r28,0x4[sp]
ram:0008aeae  st.w r29,0x0[sp]
ram:0008aeb2  mov r6,r28
ram:0008aeb4  mov r7,r27
ram:0008aeb6  mov r8,r29
ram:0008aeb8  zxb r29
ram:0008aeba  cmp r0,r27
ram:0008aebc  be 0x0008af0a
ram:0008aebe  mov r29,r17
ram:0008aec0  cmp r0,r17
ram:0008aec2  be 0x0008af0a
ram:0008aec4  mov r29,r16
ram:0008aec6  addi -0x100,r16,r0
ram:0008aeca  bc 0x0008af0a
ram:0008aecc  mov r29,r15
ram:0008aece  ld.bu 0x5[r28],r14
ram:0008aed2  cmp r14,r15
ram:0008aed4  bne 0x0008aeec
ram:0008aed6  mov r27,r6
ram:0008aed8  movea 0x10,r28,r7
ram:0008aedc  mov r29,r12
ram:0008aede  shl 0x1,r12
ram:0008aee0  mov r12,r13
ram:0008aee2  mov r13,r8
ram:0008aee4  jarl 0x000b8fb8,lp
ram:0008aee8  cmp r0,r10
ram:0008aeea  be 0x0008af14
ram:0008aeec  LAB_ram_0008aeec: movea 0x10,r28,r6
ram:0008aef0  mov r27,r7
ram:0008aef2  mov r29,r10
ram:0008aef4  shl 0x1,r10
ram:0008aef6  mov r10,r11
ram:0008aef8  mov r11,r8
ram:0008aefa  jarl 0x000aacf8,lp
ram:0008aefe  st.b r29,0x5[r28]
ram:0008af02  mov 0x1,r17
ram:0008af04  st.b r17,0x8[r28]
ram:0008af08  br 0x0008af14
ram:0008af0a  LAB_ram_0008af0a: st.b r0,0x5[r28]
ram:0008af0e  mov 0x1,r16
ram:0008af10  st.b r16,0x8[r28]
ram:0008af14  LAB_ram_0008af14: ld.w 0xc[sp],lp
ram:0008af18  ld.w 0x0[sp],r29
ram:0008af1c  ld.w 0x4[sp],r28
ram:0008af20  ld.w 0x8[sp],r27
ram:0008af24  addi 0x10,sp,sp
ram:0008af28  jmp [lp]
*/
