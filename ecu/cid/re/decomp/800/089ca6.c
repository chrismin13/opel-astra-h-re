// CWodTextItem_SetText @ ram:00089ca6  (138 bytes)

/* UTF-16 text and length, up to 128 characters */

void CWodTextItem_SetText(int param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)param_3;
  if (((param_2 == 0) || (uVar2 == 0)) || (0x80 < uVar2)) {
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  else if ((uVar2 != *(byte *)(param_1 + 5)) ||
          (iVar1 = memcmp(param_2,param_1 + 0xc,uVar2 << 1), iVar1 != 0)) {
    memcpy(param_1 + 0xc,param_2,uVar2 << 1);
    *(byte *)(param_1 + 5) = param_3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00089ca6  add -0x10,sp
ram:00089ca8  st.w lp,0xc[sp]
ram:00089cac  st.w r27,0x8[sp]
ram:00089cb0  st.w r28,0x4[sp]
ram:00089cb4  st.w r29,0x0[sp]
ram:00089cb8  mov r6,r28
ram:00089cba  mov r7,r27
ram:00089cbc  mov r8,r29
ram:00089cbe  zxb r29
ram:00089cc0  cmp r0,r27
ram:00089cc2  be 0x00089d10
ram:00089cc4  mov r29,r17
ram:00089cc6  cmp r0,r17
ram:00089cc8  be 0x00089d10
ram:00089cca  mov r29,r16
ram:00089ccc  addi -0x81,r16,r0
ram:00089cd0  bc 0x00089d10
ram:00089cd2  mov r29,r15
ram:00089cd4  ld.bu 0x5[r28],r14
ram:00089cd8  cmp r14,r15
ram:00089cda  bne 0x00089cf2
ram:00089cdc  mov r27,r6
ram:00089cde  movea 0xc,r28,r7
ram:00089ce2  mov r29,r12
ram:00089ce4  shl 0x1,r12
ram:00089ce6  mov r12,r13
ram:00089ce8  mov r13,r8
ram:00089cea  jarl 0x000b8108,lp
ram:00089cee  cmp r0,r10
ram:00089cf0  be 0x00089d1a
ram:00089cf2  LAB_ram_00089cf2: movea 0xc,r28,r6
ram:00089cf6  mov r27,r7
ram:00089cf8  mov r29,r10
ram:00089cfa  shl 0x1,r10
ram:00089cfc  mov r10,r11
ram:00089cfe  mov r11,r8
ram:00089d00  jarl 0x000a9e48,lp
ram:00089d04  st.b r29,0x5[r28]
ram:00089d08  mov 0x1,r17
ram:00089d0a  st.b r17,0x8[r28]
ram:00089d0e  br 0x00089d1a
ram:00089d10  LAB_ram_00089d10: st.b r0,0x5[r28]
ram:00089d14  mov 0x1,r16
ram:00089d16  st.b r16,0x8[r28]
ram:00089d1a  LAB_ram_00089d1a: ld.w 0xc[sp],lp
ram:00089d1e  ld.w 0x0[sp],r29
ram:00089d22  ld.w 0x4[sp],r28
ram:00089d26  ld.w 0x8[sp],r27
ram:00089d2a  addi 0x10,sp,sp
ram:00089d2e  jmp [lp]
*/
