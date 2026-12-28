// FUN_ram_0001adec @ ram:0001adec  (122 bytes)

void FUN_ram_0001adec(uint param_1,byte param_2)

{
  FUN_ram_0000a558();
  DAT_ram_01045050 = DAT_ram_01045050 & 0xfd | (param_2 & 1) << 1;
  DAT_ram_01045051 = (undefined1)((param_1 & 0xffff) >> 8);
  DAT_ram_01045052 = (undefined1)(param_1 & 0xffff);
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001adec  add -0xc,sp
ram:0001adee  st.w lp,0x8[sp]
ram:0001adf2  st.w r28,0x4[sp]
ram:0001adf6  st.w r29,0x0[sp]
ram:0001adfa  mov r6,r29
ram:0001adfc  zxh r29
ram:0001adfe  mov r7,r28
ram:0001ae00  zxb r28
ram:0001ae02  jarl 0x0000a558,lp
ram:0001ae06  mov r28,r17
ram:0001ae08  movhi 0x104,r0,r16
ram:0001ae0c  ld.b 0x5050[r16],r16
ram:0001ae10  movea 0xfd,r0,r18
ram:0001ae14  and r18,r16
ram:0001ae16  andi 0x1,r17,r15
ram:0001ae1a  shl 0x1,r15
ram:0001ae1c  or r15,r16
ram:0001ae1e  movhi 0x104,r0,r1
ram:0001ae22  st.b r16,0x5050[r1]
ram:0001ae26  mov r29,r14
ram:0001ae28  mov r14,r13
ram:0001ae2a  sar 0x8,r13
ram:0001ae2c  andi 0xff,r13,r12
ram:0001ae30  mov r12,r11
ram:0001ae32  zxb r11
ram:0001ae34  mov r11,r10
ram:0001ae36  movhi 0x104,r0,r1
ram:0001ae3a  st.b r10,0x5051[r1]
ram:0001ae3e  mov r29,r17
ram:0001ae40  andi 0xff,r17,r16
ram:0001ae44  mov r16,r15
ram:0001ae46  zxb r15
ram:0001ae48  mov r15,r14
ram:0001ae4a  movhi 0x104,r0,r1
ram:0001ae4e  st.b r14,0x5052[r1]
ram:0001ae52  jarl 0x0000a526,lp
ram:0001ae56  ld.w 0x8[sp],lp
ram:0001ae5a  ld.w 0x0[sp],r29
ram:0001ae5e  ld.w 0x4[sp],r28
ram:0001ae62  add 0xc,sp
ram:0001ae64  jmp [lp]
*/
