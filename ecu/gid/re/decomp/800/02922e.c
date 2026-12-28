// FUN_ram_0002922e @ ram:0002922e  (168 bytes)

byte * FUN_ram_0002922e(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_01045a1b & 2;
  bVar3 = DAT_ram_01045a08 & 0x32;
  bVar1 = DAT_ram_010459c2 >> 1;
  *param_2 = (byte)(((uint)DAT_ram_01044ff8 << 0x1a) >> 0x1e);
  *param_1 = (bVar2 != 0) << 1 | (bVar3 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002922e  mov 0x0,r9
ram:00029230  mov 0x1045a0f,r16
ram:00029236  addi 0xc,r16,r17
ram:0002923a  ld.bu 0x0[r17],r14
ram:0002923e  andi 0x2,r14,r15
ram:00029242  cmp r0,r15
ram:00029244  be 0x0002924a
ram:00029246  mov 0x1,r10
ram:00029248  br 0x0002924c
ram:0002924a  LAB_ram_0002924a: mov 0x0,r10
ram:0002924c  LAB_ram_0002924c: mov r9,r13
ram:0002924e  movea 0xfd,r0,r18
ram:00029252  and r18,r13
ram:00029254  andi 0x1,r10,r12
ram:00029258  shl 0x1,r12
ram:0002925a  or r12,r13
ram:0002925c  mov r13,r9
ram:0002925e  zxb r9
ram:00029260  movhi 0x104,r0,r10
ram:00029264  ld.bu 0x5a08[r10],r10
ram:00029268  andi 0x32,r10,r11
ram:0002926c  cmp r0,r11
ram:0002926e  setfe r10
ram:00029272  mov r9,r17
ram:00029274  movea 0xdf,r0,r18
ram:00029278  and r18,r17
ram:0002927a  andi 0x1,r10,r16
ram:0002927e  shl 0x5,r16
ram:00029280  or r16,r17
ram:00029282  mov r17,r9
ram:00029284  zxb r9
ram:00029286  mov 0x10459b6,r14
ram:0002928c  addi 0xc,r14,r15
ram:00029290  ld.bu 0x0[r15],r12
ram:00029294  mov r12,r13
ram:00029296  shr 0x1,r13
ram:00029298  mov r13,r11
ram:0002929a  zxb r11
ram:0002929c  andi 0x1,r11,r10
ram:000292a0  cmp r0,r10
ram:000292a2  setfe r10
ram:000292a6  mov r9,r17
ram:000292a8  movea 0xfe,r0,r18
ram:000292ac  and r18,r17
ram:000292ae  andi 0x1,r10,r16
ram:000292b2  or r16,r17
ram:000292b4  mov r17,r9
ram:000292b6  zxb r9
ram:000292b8  movhi 0x104,r0,r15
ram:000292bc  ld.bu 0x4ff8[r15],r15
ram:000292c0  mov r15,r14
ram:000292c2  shl 0x1a,r14
ram:000292c4  shr 0x1e,r14
ram:000292c6  mov r14,r15
ram:000292c8  st.b r15,0x0[r7]
ram:000292cc  st.b r9,0x0[r6]
ram:000292d0  mov r6,r11
ram:000292d2  mov r11,r10
ram:000292d4  jmp [lp]
*/
