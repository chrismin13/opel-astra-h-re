// CWodTextItem_SetText @ ram:0008a754  (138 bytes)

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
ram:0008a754  add -0x10,sp
ram:0008a756  st.w lp,0xc[sp]
ram:0008a75a  st.w r27,0x8[sp]
ram:0008a75e  st.w r28,0x4[sp]
ram:0008a762  st.w r29,0x0[sp]
ram:0008a766  mov r6,r28
ram:0008a768  mov r7,r27
ram:0008a76a  mov r8,r29
ram:0008a76c  zxb r29
ram:0008a76e  cmp r0,r27
ram:0008a770  be 0x0008a7be
ram:0008a772  mov r29,r17
ram:0008a774  cmp r0,r17
ram:0008a776  be 0x0008a7be
ram:0008a778  mov r29,r16
ram:0008a77a  addi -0x81,r16,r0
ram:0008a77e  bc 0x0008a7be
ram:0008a780  mov r29,r15
ram:0008a782  ld.bu 0x5[r28],r14
ram:0008a786  cmp r14,r15
ram:0008a788  bne 0x0008a7a0
ram:0008a78a  mov r27,r6
ram:0008a78c  movea 0xc,r28,r7
ram:0008a790  mov r29,r12
ram:0008a792  shl 0x1,r12
ram:0008a794  mov r12,r13
ram:0008a796  mov r13,r8
ram:0008a798  jarl 0x000b8fb8,lp
ram:0008a79c  cmp r0,r10
ram:0008a79e  be 0x0008a7c8
ram:0008a7a0  LAB_ram_0008a7a0: movea 0xc,r28,r6
ram:0008a7a4  mov r27,r7
ram:0008a7a6  mov r29,r10
ram:0008a7a8  shl 0x1,r10
ram:0008a7aa  mov r10,r11
ram:0008a7ac  mov r11,r8
ram:0008a7ae  jarl 0x000aacf8,lp
ram:0008a7b2  st.b r29,0x5[r28]
ram:0008a7b6  mov 0x1,r17
ram:0008a7b8  st.b r17,0x8[r28]
ram:0008a7bc  br 0x0008a7c8
ram:0008a7be  LAB_ram_0008a7be: st.b r0,0x5[r28]
ram:0008a7c2  mov 0x1,r16
ram:0008a7c4  st.b r16,0x8[r28]
ram:0008a7c8  LAB_ram_0008a7c8: ld.w 0xc[sp],lp
ram:0008a7cc  ld.w 0x0[sp],r29
ram:0008a7d0  ld.w 0x4[sp],r28
ram:0008a7d4  ld.w 0x8[sp],r27
ram:0008a7d8  addi 0x10,sp,sp
ram:0008a7dc  jmp [lp]
*/
