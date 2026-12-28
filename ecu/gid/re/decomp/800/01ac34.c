// FUN_ram_0001ac34 @ ram:0001ac34  (110 bytes)

void FUN_ram_0001ac34(byte param_1,byte param_2)

{
  FUN_ram_0000a558();
  DAT_ram_0104504c = DAT_ram_0104504c & 0xbb | (param_2 & 1) << 6 | (param_1 & 1) << 2;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:0001ac34  add -0xc,sp
ram:0001ac36  st.w lp,0x8[sp]
ram:0001ac3a  st.w r28,0x4[sp]
ram:0001ac3e  st.w r29,0x0[sp]
ram:0001ac42  mov r6,r29
ram:0001ac44  zxb r29
ram:0001ac46  mov r7,r28
ram:0001ac48  zxb r28
ram:0001ac4a  jarl 0x0000a558,lp
ram:0001ac4e  mov r28,r17
ram:0001ac50  movhi 0x104,r0,r16
ram:0001ac54  ld.b 0x504c[r16],r16
ram:0001ac58  movea 0xbf,r0,r18
ram:0001ac5c  and r18,r16
ram:0001ac5e  andi 0x1,r17,r15
ram:0001ac62  shl 0x6,r15
ram:0001ac64  or r15,r16
ram:0001ac66  movhi 0x104,r0,r1
ram:0001ac6a  st.b r16,0x504c[r1]
ram:0001ac6e  mov r29,r14
ram:0001ac70  movhi 0x104,r0,r13
ram:0001ac74  ld.b 0x504c[r13],r13
ram:0001ac78  movea 0xfb,r0,r18
ram:0001ac7c  and r18,r13
ram:0001ac7e  andi 0x1,r14,r12
ram:0001ac82  shl 0x2,r12
ram:0001ac84  or r12,r13
ram:0001ac86  movhi 0x104,r0,r1
ram:0001ac8a  st.b r13,0x504c[r1]
ram:0001ac8e  jarl 0x0000a526,lp
ram:0001ac92  ld.w 0x8[sp],lp
ram:0001ac96  ld.w 0x0[sp],r29
ram:0001ac9a  ld.w 0x4[sp],r28
ram:0001ac9e  add 0xc,sp
ram:0001aca0  jmp [lp]
*/
