// FUN_ram_0001ad10 @ ram:0001ad10  (112 bytes)

uint FUN_ram_0001ad10(ushort *param_1)

{
  uint uVar1;
  
  FUN_ram_0000a558();
  *param_1 = (ushort)DAT_ram_01045979 << 8;
  *param_1 = *param_1 | (ushort)DAT_ram_0104597a;
  uVar1 = (uint)DAT_ram_01045978;
  FUN_ram_0000a526();
  return (uVar1 & 3) >> 1;
}


/* ---- disassembly ----
ram:0001ad10  add -0xc,sp
ram:0001ad12  st.w lp,0x8[sp]
ram:0001ad16  st.w r28,0x4[sp]
ram:0001ad1a  st.w r29,0x0[sp]
ram:0001ad1e  mov r6,r29
ram:0001ad20  mov 0x0,r28
ram:0001ad22  jarl 0x0000a558,lp
ram:0001ad26  movhi 0x104,r0,r17
ram:0001ad2a  ld.bu 0x5979[r17],r17
ram:0001ad2e  mov r17,r16
ram:0001ad30  mov r16,r15
ram:0001ad32  shl 0x8,r15
ram:0001ad34  mov r15,r14
ram:0001ad36  zxh r14
ram:0001ad38  st.h r14,0x0[r29]
ram:0001ad3c  movhi 0x104,r0,r13
ram:0001ad40  ld.bu 0x597a[r13],r13
ram:0001ad44  mov r13,r12
ram:0001ad46  mov r12,r11
ram:0001ad48  ld.hu 0x0[r29],r10
ram:0001ad4c  or r11,r10
ram:0001ad4e  st.h r10,0x0[r29]
ram:0001ad52  movhi 0x104,r0,r17
ram:0001ad56  ld.bu 0x5978[r17],r17
ram:0001ad5a  mov r17,r16
ram:0001ad5c  shl 0x1e,r16
ram:0001ad5e  shr 0x1f,r16
ram:0001ad60  mov r16,r17
ram:0001ad62  mov r17,r28
ram:0001ad64  jarl 0x0000a526,lp
ram:0001ad68  mov r28,r15
ram:0001ad6a  mov r15,r11
ram:0001ad6c  zxb r11
ram:0001ad6e  mov r11,r10
ram:0001ad70  ld.w 0x8[sp],lp
ram:0001ad74  ld.w 0x0[sp],r29
ram:0001ad78  ld.w 0x4[sp],r28
ram:0001ad7c  add 0xc,sp
ram:0001ad7e  jmp [lp]
*/
