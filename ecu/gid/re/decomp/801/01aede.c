// FUN_ram_0001aede @ ram:0001aede  (112 bytes)

byte FUN_ram_0001aede(ushort *param_1)

{
  byte bVar1;
  
  FUN_ram_0000a558();
  *param_1 = (ushort)DAT_ram_01045981 << 8;
  *param_1 = *param_1 | (ushort)DAT_ram_01045982;
  bVar1 = DAT_ram_01045980 >> 7;
  FUN_ram_0000a526();
  return bVar1;
}


/* ---- disassembly ----
ram:0001aede  add -0xc,sp
ram:0001aee0  st.w lp,0x8[sp]
ram:0001aee4  st.w r28,0x4[sp]
ram:0001aee8  st.w r29,0x0[sp]
ram:0001aeec  mov r6,r29
ram:0001aeee  mov 0x0,r28
ram:0001aef0  jarl 0x0000a558,lp
ram:0001aef4  movhi 0x104,r0,r17
ram:0001aef8  ld.bu 0x5981[r17],r17
ram:0001aefc  mov r17,r16
ram:0001aefe  mov r16,r15
ram:0001af00  shl 0x8,r15
ram:0001af02  mov r15,r14
ram:0001af04  zxh r14
ram:0001af06  st.h r14,0x0[r29]
ram:0001af0a  movhi 0x104,r0,r13
ram:0001af0e  ld.bu 0x5982[r13],r13
ram:0001af12  mov r13,r12
ram:0001af14  mov r12,r11
ram:0001af16  ld.hu 0x0[r29],r10
ram:0001af1a  or r11,r10
ram:0001af1c  st.h r10,0x0[r29]
ram:0001af20  movhi 0x104,r0,r17
ram:0001af24  ld.bu 0x5980[r17],r17
ram:0001af28  mov r17,r16
ram:0001af2a  shl 0x18,r16
ram:0001af2c  shr 0x1f,r16
ram:0001af2e  mov r16,r17
ram:0001af30  mov r17,r28
ram:0001af32  jarl 0x0000a526,lp
ram:0001af36  mov r28,r15
ram:0001af38  mov r15,r11
ram:0001af3a  zxb r11
ram:0001af3c  mov r11,r10
ram:0001af3e  ld.w 0x8[sp],lp
ram:0001af42  ld.w 0x0[sp],r29
ram:0001af46  ld.w 0x4[sp],r28
ram:0001af4a  add 0xc,sp
ram:0001af4c  jmp [lp]
*/
