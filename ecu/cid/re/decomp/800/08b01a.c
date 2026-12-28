// CWodSpeller_SetText2 @ ram:0008b01a  (134 bytes)

/* Text after the value; inferred: read in the code, not tried in the emulator */

void CWodSpeller_SetText2(int param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)param_3;
  if ((param_2 == 0) || (uVar2 == 0)) {
    *(undefined1 *)(param_1 + 0xd5) = 0;
    *(undefined2 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  else if ((*(byte *)(param_1 + 0xd5) != uVar2) ||
          (iVar1 = memcmp(param_2,param_1 + 0x70,uVar2 << 1), iVar1 != 0)) {
    memcpy(param_1 + 0x70,param_2,uVar2 << 1);
    *(byte *)(param_1 + 0xd5) = param_3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008b01a  add -0x10,sp
ram:0008b01c  st.w lp,0xc[sp]
ram:0008b020  st.w r27,0x8[sp]
ram:0008b024  st.w r28,0x4[sp]
ram:0008b028  st.w r29,0x0[sp]
ram:0008b02c  mov r6,r29
ram:0008b02e  mov r7,r27
ram:0008b030  mov r8,r28
ram:0008b032  zxb r28
ram:0008b034  cmp r0,r27
ram:0008b036  be 0x0008b07c
ram:0008b038  mov r28,r17
ram:0008b03a  cmp r0,r17
ram:0008b03c  bnh 0x0008b07c
ram:0008b03e  ld.bu 0xd5[r29],r16
ram:0008b042  mov r28,r15
ram:0008b044  cmp r15,r16
ram:0008b046  bne 0x0008b05e
ram:0008b048  mov r27,r6
ram:0008b04a  movea 0x70,r29,r7
ram:0008b04e  mov r28,r13
ram:0008b050  shl 0x1,r13
ram:0008b052  mov r13,r14
ram:0008b054  mov r14,r8
ram:0008b056  jarl 0x000b8108,lp
ram:0008b05a  cmp r0,r10
ram:0008b05c  be 0x0008b08a
ram:0008b05e  LAB_ram_0008b05e: movea 0x70,r29,r6
ram:0008b062  mov r27,r7
ram:0008b064  mov r28,r11
ram:0008b066  shl 0x1,r11
ram:0008b068  mov r11,r12
ram:0008b06a  mov r12,r8
ram:0008b06c  jarl 0x000a9e48,lp
ram:0008b070  st.b r28,0xd5[r29]
ram:0008b074  mov 0x1,r10
ram:0008b076  st.b r10,0x8[r29]
ram:0008b07a  br 0x0008b08a
ram:0008b07c  LAB_ram_0008b07c: st.b r0,0xd5[r29]
ram:0008b080  st.h r0,0x70[r29]
ram:0008b084  mov 0x1,r17
ram:0008b086  st.b r17,0x8[r29]
ram:0008b08a  LAB_ram_0008b08a: ld.w 0xc[sp],lp
ram:0008b08e  ld.w 0x0[sp],r29
ram:0008b092  ld.w 0x4[sp],r28
ram:0008b096  ld.w 0x8[sp],r27
ram:0008b09a  addi 0x10,sp,sp
ram:0008b09e  jmp [lp]
*/
