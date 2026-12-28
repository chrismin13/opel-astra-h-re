// FUN_ram_0001a71a @ ram:0001a71a  (118 bytes)

byte FUN_ram_0001a71a(ushort *param_1)

{
  byte bVar1;
  
  FUN_ram_0000a558();
  *param_1 = (ushort)DAT_ram_01045949 << 4;
  *param_1 = *param_1 | (ushort)(DAT_ram_0104594a >> 4);
  bVar1 = DAT_ram_01045948 & 1;
  FUN_ram_0000a526();
  return bVar1;
}


/* ---- disassembly ----
ram:0001a71a  add -0xc,sp
ram:0001a71c  st.w lp,0x8[sp]
ram:0001a720  st.w r28,0x4[sp]
ram:0001a724  st.w r29,0x0[sp]
ram:0001a728  mov r6,r29
ram:0001a72a  mov 0x0,r28
ram:0001a72c  jarl 0x0000a558,lp
ram:0001a730  movhi 0x104,r0,r17
ram:0001a734  ld.bu 0x5949[r17],r17
ram:0001a738  mov r17,r16
ram:0001a73a  mov r16,r15
ram:0001a73c  shl 0x4,r15
ram:0001a73e  mov r15,r14
ram:0001a740  zxh r14
ram:0001a742  st.h r14,0x0[r29]
ram:0001a746  movhi 0x104,r0,r13
ram:0001a74a  ld.b 0x594a[r13],r13
ram:0001a74e  zxh r13
ram:0001a750  mov r13,r12
ram:0001a752  shl 0x18,r12
ram:0001a754  shr 0x1c,r12
ram:0001a756  mov r12,r13
ram:0001a758  mov r13,r11
ram:0001a75a  mov r11,r10
ram:0001a75c  ld.hu 0x0[r29],r17
ram:0001a760  or r10,r17
ram:0001a762  st.h r17,0x0[r29]
ram:0001a766  movhi 0x104,r0,r16
ram:0001a76a  ld.bu 0x5948[r16],r16
ram:0001a76e  andi 0x1,r16,r16
ram:0001a772  mov r16,r28
ram:0001a774  jarl 0x0000a526,lp
ram:0001a778  mov r28,r15
ram:0001a77a  mov r15,r11
ram:0001a77c  zxb r11
ram:0001a77e  mov r11,r10
ram:0001a780  ld.w 0x8[sp],lp
ram:0001a784  ld.w 0x0[sp],r29
ram:0001a788  ld.w 0x4[sp],r28
ram:0001a78c  add 0xc,sp
ram:0001a78e  jmp [lp]
*/
