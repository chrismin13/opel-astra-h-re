// can_del_queue @ ram:0000afca  (196 bytes)

/* (channel) Drops all queued frames */

void can_del_queue(int param_1)

{
  short sVar1;
  uint uVar2;
  
  *(undefined4 *)(&DAT_ram_010d404c + param_1 * 4) = 0;
  sVar1 = (short)param_1;
  for (uVar2 = (uint)*(ushort *)(&PTR_DAT_ram_001d0000_ram_000bba00 + sVar1 * 0x26);
      (int)uVar2 < (int)(uint)*(ushort *)(&DAT_ram_000bba08 + sVar1 * 0x98); uVar2 = uVar2 + 1) {
    if ((((&DAT_ram_010d3fe0)[param_1 * 4] & 0x10) != 0) && ((&DAT_ram_010d4b4b)[uVar2] != '\0')) {
      (*(code *)(&PTR_il_tx_cancelled_ram_000bba70)[sVar1 * 0x26])(uVar2 & 0xffff);
    }
    (&DAT_ram_010d4b4b)[uVar2] = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0000afca  add -0xc,sp
ram:0000afcc  st.w lp,0x8[sp]
ram:0000afd0  st.w r28,0x4[sp]
ram:0000afd4  st.w r29,0x0[sp]
ram:0000afd8  mov r6,r28
ram:0000afda  mov r28,r16
ram:0000afdc  shl 0x2,r16
ram:0000afde  mov r16,r17
ram:0000afe0  mov 0x10d404c,r14
ram:0000afe6  mov r17,r15
ram:0000afe8  add r14,r15
ram:0000afea  st.w r0,0x0[r15]
ram:0000afee  mov r28,r13
ram:0000aff0  sxh r13
ram:0000aff2  mulhi 0x98,r13,r12
ram:0000aff6  mov 0xbb9e0,r10
ram:0000affc  mov r12,r11
ram:0000affe  add r10,r11
ram:0000b000  ld.hu 0x20[r11],r29
ram:0000b004  br 0x0000b064
ram:0000b006  LAB_ram_0000b006: mov r28,r16
ram:0000b008  shl 0x2,r16
ram:0000b00a  mov r16,r17
ram:0000b00c  mov 0x10d3fe0,r14
ram:0000b012  mov r17,r15
ram:0000b014  add r14,r15
ram:0000b016  tst1 0x4,0x0[r15]
ram:0000b01a  be 0x0000b054
ram:0000b01c  mov 0x10d4b4b,r12
ram:0000b022  mov r29,r13
ram:0000b024  add r12,r13
ram:0000b026  ld.bu 0x0[r13],r11
ram:0000b02a  cmp r0,r11
ram:0000b02c  be 0x0000b054
ram:0000b02e  mov r28,r10
ram:0000b030  sxh r10
ram:0000b032  mulhi 0x98,r10,r10
ram:0000b036  mov 0xbb9e0,r12
ram:0000b03c  mov r10,r11
ram:0000b03e  add r12,r11
ram:0000b040  mov r29,r10
ram:0000b042  zxh r10
ram:0000b044  mov r10,r17
ram:0000b046  mov r17,r6
ram:0000b048  ld.w 0x90[r11],r16
ram:0000b04c  mov 0xb054,lp
ram:0000b052  jmp [r16]
ram:0000b054  LAB_ram_0000b054: mov 0x10d4b4b,r14
ram:0000b05a  mov r29,r15
ram:0000b05c  add r14,r15
ram:0000b05e  st.b r0,0x0[r15]
ram:0000b062  add 0x1,r29
ram:0000b064  LAB_ram_0000b064: mov r28,r13
ram:0000b066  sxh r13
ram:0000b068  mulhi 0x98,r13,r12
ram:0000b06c  mov 0xbb9e0,r10
ram:0000b072  mov r12,r11
ram:0000b074  add r10,r11
ram:0000b076  ld.hu 0x28[r11],r17
ram:0000b07a  cmp r17,r29
ram:0000b07c  blt 0x0000b006
ram:0000b07e  ld.w 0x8[sp],lp
ram:0000b082  ld.w 0x0[sp],r29
ram:0000b086  ld.w 0x4[sp],r28
ram:0000b08a  add 0xc,sp
ram:0000b08c  jmp [lp]
*/
