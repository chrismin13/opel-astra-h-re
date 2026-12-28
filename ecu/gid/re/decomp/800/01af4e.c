// FUN_ram_0001af4e @ ram:0001af4e  (112 bytes)

uint FUN_ram_0001af4e(ushort *param_1)

{
  uint uVar1;
  
  FUN_ram_0000a558();
  *param_1 = (ushort)DAT_ram_0104505c << 8;
  *param_1 = *param_1 | (ushort)DAT_ram_0104505d;
  uVar1 = (uint)DAT_ram_01045058;
  FUN_ram_0000a526();
  return (uVar1 & 0xf) >> 3;
}


/* ---- disassembly ----
ram:0001af4e  add -0xc,sp
ram:0001af50  st.w lp,0x8[sp]
ram:0001af54  st.w r28,0x4[sp]
ram:0001af58  st.w r29,0x0[sp]
ram:0001af5c  mov r6,r29
ram:0001af5e  mov 0x0,r28
ram:0001af60  jarl 0x0000a558,lp
ram:0001af64  movhi 0x104,r0,r17
ram:0001af68  ld.bu 0x505c[r17],r17
ram:0001af6c  mov r17,r16
ram:0001af6e  mov r16,r15
ram:0001af70  shl 0x8,r15
ram:0001af72  mov r15,r14
ram:0001af74  zxh r14
ram:0001af76  st.h r14,0x0[r29]
ram:0001af7a  movhi 0x104,r0,r13
ram:0001af7e  ld.bu 0x505d[r13],r13
ram:0001af82  mov r13,r12
ram:0001af84  mov r12,r11
ram:0001af86  ld.hu 0x0[r29],r10
ram:0001af8a  or r11,r10
ram:0001af8c  st.h r10,0x0[r29]
ram:0001af90  movhi 0x104,r0,r17
ram:0001af94  ld.bu 0x5058[r17],r17
ram:0001af98  mov r17,r16
ram:0001af9a  shl 0x1c,r16
ram:0001af9c  shr 0x1f,r16
ram:0001af9e  mov r16,r17
ram:0001afa0  mov r17,r28
ram:0001afa2  jarl 0x0000a526,lp
ram:0001afa6  mov r28,r15
ram:0001afa8  mov r15,r11
ram:0001afaa  zxb r11
ram:0001afac  mov r11,r10
ram:0001afae  ld.w 0x8[sp],lp
ram:0001afb2  ld.w 0x0[sp],r29
ram:0001afb6  ld.w 0x4[sp],r28
ram:0001afba  add 0xc,sp
ram:0001afbc  jmp [lp]
*/
