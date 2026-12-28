// FUN_ram_0001a21a @ ram:0001a21a  (118 bytes)

uint FUN_ram_0001a21a(ushort *param_1)

{
  uint uVar1;
  
  FUN_ram_0000a558();
  *param_1 = ((short)(char)DAT_ram_0104592d & 3U) << 8;
  *param_1 = *param_1 | (ushort)DAT_ram_0104592e;
  uVar1 = (uint)DAT_ram_0104592d;
  FUN_ram_0000a526();
  return (uVar1 & 7) >> 2;
}


/* ---- disassembly ----
ram:0001a21a  add -0xc,sp
ram:0001a21c  st.w lp,0x8[sp]
ram:0001a220  st.w r28,0x4[sp]
ram:0001a224  st.w r29,0x0[sp]
ram:0001a228  mov r6,r29
ram:0001a22a  mov 0x0,r28
ram:0001a22c  jarl 0x0000a558,lp
ram:0001a230  movhi 0x104,r0,r17
ram:0001a234  ld.b 0x592d[r17],r17
ram:0001a238  zxh r17
ram:0001a23a  andi 0x3,r17,r17
ram:0001a23e  mov r17,r16
ram:0001a240  mov r16,r15
ram:0001a242  shl 0x8,r15
ram:0001a244  mov r15,r14
ram:0001a246  zxh r14
ram:0001a248  st.h r14,0x0[r29]
ram:0001a24c  movhi 0x104,r0,r13
ram:0001a250  ld.bu 0x592e[r13],r13
ram:0001a254  mov r13,r12
ram:0001a256  mov r12,r11
ram:0001a258  ld.hu 0x0[r29],r10
ram:0001a25c  or r11,r10
ram:0001a25e  st.h r10,0x0[r29]
ram:0001a262  movhi 0x104,r0,r17
ram:0001a266  ld.bu 0x592d[r17],r17
ram:0001a26a  mov r17,r16
ram:0001a26c  shl 0x1d,r16
ram:0001a26e  shr 0x1f,r16
ram:0001a270  mov r16,r17
ram:0001a272  mov r17,r28
ram:0001a274  jarl 0x0000a526,lp
ram:0001a278  mov r28,r15
ram:0001a27a  mov r15,r11
ram:0001a27c  zxb r11
ram:0001a27e  mov r11,r10
ram:0001a280  ld.w 0x8[sp],lp
ram:0001a284  ld.w 0x0[sp],r29
ram:0001a288  ld.w 0x4[sp],r28
ram:0001a28c  add 0xc,sp
ram:0001a28e  jmp [lp]
*/
