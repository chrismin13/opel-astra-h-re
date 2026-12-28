// CWodTitleItem_SetText @ ram:0008a3f2  (138 bytes)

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
ram:0008a3f2  add -0x10,sp
ram:0008a3f4  st.w lp,0xc[sp]
ram:0008a3f8  st.w r27,0x8[sp]
ram:0008a3fc  st.w r28,0x4[sp]
ram:0008a400  st.w r29,0x0[sp]
ram:0008a404  mov r6,r28
ram:0008a406  mov r7,r27
ram:0008a408  mov r8,r29
ram:0008a40a  zxb r29
ram:0008a40c  cmp r0,r27
ram:0008a40e  be 0x0008a45c
ram:0008a410  mov r29,r17
ram:0008a412  cmp r0,r17
ram:0008a414  be 0x0008a45c
ram:0008a416  mov r29,r16
ram:0008a418  addi -0x100,r16,r0
ram:0008a41c  bc 0x0008a45c
ram:0008a41e  mov r29,r15
ram:0008a420  ld.bu 0x5[r28],r14
ram:0008a424  cmp r14,r15
ram:0008a426  bne 0x0008a43e
ram:0008a428  mov r27,r6
ram:0008a42a  movea 0x10,r28,r7
ram:0008a42e  mov r29,r12
ram:0008a430  shl 0x1,r12
ram:0008a432  mov r12,r13
ram:0008a434  mov r13,r8
ram:0008a436  jarl 0x000b8108,lp
ram:0008a43a  cmp r0,r10
ram:0008a43c  be 0x0008a466
ram:0008a43e  LAB_ram_0008a43e: movea 0x10,r28,r6
ram:0008a442  mov r27,r7
ram:0008a444  mov r29,r10
ram:0008a446  shl 0x1,r10
ram:0008a448  mov r10,r11
ram:0008a44a  mov r11,r8
ram:0008a44c  jarl 0x000a9e48,lp
ram:0008a450  st.b r29,0x5[r28]
ram:0008a454  mov 0x1,r17
ram:0008a456  st.b r17,0x8[r28]
ram:0008a45a  br 0x0008a466
ram:0008a45c  LAB_ram_0008a45c: st.b r0,0x5[r28]
ram:0008a460  mov 0x1,r16
ram:0008a462  st.b r16,0x8[r28]
ram:0008a466  LAB_ram_0008a466: ld.w 0xc[sp],lp
ram:0008a46a  ld.w 0x0[sp],r29
ram:0008a46e  ld.w 0x4[sp],r28
ram:0008a472  ld.w 0x8[sp],r27
ram:0008a476  addi 0x10,sp,sp
ram:0008a47a  jmp [lp]
*/
