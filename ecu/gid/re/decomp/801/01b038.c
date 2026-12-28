// FUN_ram_0001b038 @ ram:0001b038  (122 bytes)

void FUN_ram_0001b038(uint param_1,byte param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01045980 = DAT_ram_01045980 & 0xf7 | (param_2 & 1) << 3;
  DAT_ram_01045984 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_01045985 = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001b038  add -0xc,sp
ram:0001b03a  st.w lp,0x8[sp]
ram:0001b03e  st.w r28,0x4[sp]
ram:0001b042  st.w r29,0x0[sp]
ram:0001b046  mov r6,r29
ram:0001b048  zxh r29
ram:0001b04a  mov r7,r28
ram:0001b04c  zxb r28
ram:0001b04e  jarl 0x0000a558,lp
ram:0001b052  mov r28,r17
ram:0001b054  movhi 0x104,r0,r16
ram:0001b058  ld.b 0x5980[r16],r16
ram:0001b05c  movea 0xf7,r0,r18
ram:0001b060  and r18,r16
ram:0001b062  andi 0x1,r17,r15
ram:0001b066  shl 0x3,r15
ram:0001b068  or r15,r16
ram:0001b06a  movhi 0x104,r0,r1
ram:0001b06e  st.b r16,0x5980[r1]
ram:0001b072  mov r29,r14
ram:0001b074  mov r14,r13
ram:0001b076  sar 0x8,r13
ram:0001b078  andi 0xff,r13,r12
ram:0001b07c  mov r12,r11
ram:0001b07e  zxb r11
ram:0001b080  mov r11,r10
ram:0001b082  movhi 0x104,r0,r1
ram:0001b086  st.b r10,0x5984[r1]
ram:0001b08a  mov r29,r17
ram:0001b08c  andi 0xff,r17,r16
ram:0001b090  mov r16,r15
ram:0001b092  zxb r15
ram:0001b094  mov r15,r14
ram:0001b096  movhi 0x104,r0,r1
ram:0001b09a  st.b r14,0x5985[r1]
ram:0001b09e  jarl 0x0000a526,lp
ram:0001b0a2  ld.w 0x8[sp],lp
ram:0001b0a6  ld.w 0x0[sp],r29
ram:0001b0aa  ld.w 0x4[sp],r28
ram:0001b0ae  add 0xc,sp
ram:0001b0b0  jmp [lp]
*/
