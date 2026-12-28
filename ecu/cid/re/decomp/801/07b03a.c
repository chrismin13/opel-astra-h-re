// CCounterParkHeater_Scale @ ram:0007b03a  (70 bytes)

/* Count * 10000 / 32768 */

uint CCounterParkHeater_Scale(int param_1,uint param_2,char param_3)

{
  uint uVar1;
  
  if (param_3 == '\0') {
    uVar1 = *(int *)(param_1 + 0x14) + (param_2 & 0xffff) * 10000 >> 0xf;
    *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_2 & 0xffff) * 10000 & 0x7fff;
  }
  else {
    uVar1 = 0;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0007b03a  zxh r7
ram:0007b03c  zxb r8
ram:0007b03e  mov r8,r17
ram:0007b040  cmp r0,r17
ram:0007b042  bne 0x0007b074
ram:0007b044  movea 0x2710,r0,r14
ram:0007b048  mov r14,r15
ram:0007b04a  mulu r7,r15,r0
ram:0007b04e  mov r15,r16
ram:0007b050  ld.w 0x14[r6],r13
ram:0007b054  add r16,r13
ram:0007b056  shr 0xf,r13
ram:0007b058  movea 0x2710,r0,r10
ram:0007b05c  mov r10,r11
ram:0007b05e  mulu r7,r11,r0
ram:0007b062  mov r11,r12
ram:0007b064  ld.w 0x14[r6],r17
ram:0007b068  add r12,r17
ram:0007b06a  andi 0x7fff,r17,r16
ram:0007b06e  st.w r16,0x14[r6]
ram:0007b072  br 0x0007b07a
ram:0007b074  LAB_ram_0007b074: mov 0x0,r13
ram:0007b076  st.w r0,0x14[r6]
ram:0007b07a  LAB_ram_0007b07a: mov r13,r11
ram:0007b07c  mov r11,r10
ram:0007b07e  jmp [lp]
*/
