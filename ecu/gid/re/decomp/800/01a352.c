// FUN_ram_0001a352 @ ram:0001a352  (142 bytes)

void FUN_ram_0001a352(uint param_1,byte param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01045005 =
       DAT_ram_01045005 & 0xf8 | (param_2 & 1) << 2 | (byte)((param_1 & 0xffff) >> 8) & 3;
  DAT_ram_01045006 = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001a352  add -0xc,sp
ram:0001a354  st.w lp,0x8[sp]
ram:0001a358  st.w r28,0x4[sp]
ram:0001a35c  st.w r29,0x0[sp]
ram:0001a360  mov r6,r29
ram:0001a362  zxh r29
ram:0001a364  mov r7,r28
ram:0001a366  zxb r28
ram:0001a368  jarl 0x0000a558,lp
ram:0001a36c  mov r28,r17
ram:0001a36e  movhi 0x104,r0,r16
ram:0001a372  ld.b 0x5005[r16],r16
ram:0001a376  movea 0xfb,r0,r18
ram:0001a37a  and r18,r16
ram:0001a37c  andi 0x1,r17,r15
ram:0001a380  shl 0x2,r15
ram:0001a382  or r15,r16
ram:0001a384  movhi 0x104,r0,r1
ram:0001a388  st.b r16,0x5005[r1]
ram:0001a38c  mov r29,r14
ram:0001a38e  mov r14,r13
ram:0001a390  sar 0x8,r13
ram:0001a392  andi 0x3,r13,r12
ram:0001a396  mov r12,r11
ram:0001a398  zxb r11
ram:0001a39a  mov r11,r10
ram:0001a39c  movhi 0x104,r0,r17
ram:0001a3a0  ld.b 0x5005[r17],r17
ram:0001a3a4  movea 0xfc,r0,r18
ram:0001a3a8  and r18,r17
ram:0001a3aa  andi 0x3,r10,r16
ram:0001a3ae  or r16,r17
ram:0001a3b0  movhi 0x104,r0,r1
ram:0001a3b4  st.b r17,0x5005[r1]
ram:0001a3b8  mov r29,r15
ram:0001a3ba  andi 0xff,r15,r14
ram:0001a3be  mov r14,r13
ram:0001a3c0  zxb r13
ram:0001a3c2  mov r13,r12
ram:0001a3c4  movhi 0x104,r0,r1
ram:0001a3c8  st.b r12,0x5006[r1]
ram:0001a3cc  jarl 0x0000a526,lp
ram:0001a3d0  ld.w 0x8[sp],lp
ram:0001a3d4  ld.w 0x0[sp],r29
ram:0001a3d8  ld.w 0x4[sp],r28
ram:0001a3dc  add 0xc,sp
ram:0001a3de  jmp [lp]
*/
