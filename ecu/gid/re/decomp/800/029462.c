// FUN_ram_00029462 @ ram:00029462  (262 bytes)

byte * FUN_ram_00029462(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = FUN_ram_0001a060(param_2);
  if (iVar4 == 1) {
    FUN_ram_0001a0b4(1,1);
  }
  bVar2 = DAT_ram_01045a1a & 0x10;
  bVar3 = DAT_ram_01045a08 & 0x24;
  bVar1 = DAT_ram_010459c1 >> 4;
  FUN_ram_0001a060(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar2 != 0) << 1 | (bVar3 == 0) << 5 | (bVar1 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029462  addi -0x14,sp,sp
ram:00029466  st.w lp,0x10[sp]
ram:0002946a  st.w r26,0xc[sp]
ram:0002946e  st.w r27,0x8[sp]
ram:00029472  st.w r28,0x4[sp]
ram:00029476  st.w r29,0x0[sp]
ram:0002947a  mov r6,r27
ram:0002947c  mov r7,r26
ram:0002947e  mov 0x0,r29
ram:00029480  mov r26,r6
ram:00029482  jarl 0x0001a060,lp
ram:00029486  mov r10,r28
ram:00029488  mov r28,r17
ram:0002948a  cmp 0x1,r17
ram:0002948c  bne 0x00029498
ram:0002948e  mov r28,r16
ram:00029490  mov r16,r7
ram:00029492  mov 0x1,r6
ram:00029494  jarl 0x0001a0b4,lp
ram:00029498  LAB_ram_00029498: mov r28,r15
ram:0002949a  cmp r0,r15
ram:0002949c  be 0x000294a2
ram:0002949e  mov 0x1,r10
ram:000294a0  br 0x000294a4
ram:000294a2  LAB_ram_000294a2: mov 0x0,r10
ram:000294a4  LAB_ram_000294a4: mov r29,r14
ram:000294a6  movea 0xfb,r0,r18
ram:000294aa  and r18,r14
ram:000294ac  andi 0x1,r10,r13
ram:000294b0  shl 0x2,r13
ram:000294b2  or r13,r14
ram:000294b4  mov r14,r29
ram:000294b6  zxb r29
ram:000294b8  mov 0x1045a0f,r11
ram:000294be  addi 0xb,r11,r12
ram:000294c2  ld.bu 0x0[r12],r17
ram:000294c6  andi 0x10,r17,r10
ram:000294ca  cmp r0,r10
ram:000294cc  be 0x000294d2
ram:000294ce  mov 0x1,r10
ram:000294d0  br 0x000294d4
ram:000294d2  LAB_ram_000294d2: mov 0x0,r10
ram:000294d4  LAB_ram_000294d4: mov r29,r16
ram:000294d6  movea 0xfd,r0,r18
ram:000294da  and r18,r16
ram:000294dc  andi 0x1,r10,r15
ram:000294e0  shl 0x1,r15
ram:000294e2  or r15,r16
ram:000294e4  mov r16,r29
ram:000294e6  zxb r29
ram:000294e8  movhi 0x104,r0,r13
ram:000294ec  ld.bu 0x5a08[r13],r13
ram:000294f0  andi 0x24,r13,r14
ram:000294f4  cmp r0,r14
ram:000294f6  setfe r10
ram:000294fa  mov r29,r12
ram:000294fc  movea 0xdf,r0,r18
ram:00029500  and r18,r12
ram:00029502  andi 0x1,r10,r11
ram:00029506  shl 0x5,r11
ram:00029508  or r11,r12
ram:0002950a  mov r12,r29
ram:0002950c  zxb r29
ram:0002950e  mov 0x10459b6,r17
ram:00029514  addi 0xb,r17,r10
ram:00029518  ld.bu 0x0[r10],r15
ram:0002951c  mov r15,r16
ram:0002951e  shr 0x4,r16
ram:00029520  mov r16,r14
ram:00029522  zxb r14
ram:00029524  andi 0x1,r14,r13
ram:00029528  cmp r0,r13
ram:0002952a  setfe r10
ram:0002952e  mov r29,r12
ram:00029530  movea 0xfe,r0,r18
ram:00029534  and r18,r12
ram:00029536  andi 0x1,r10,r11
ram:0002953a  or r11,r12
ram:0002953c  mov r12,r29
ram:0002953e  zxb r29
ram:00029540  mov r26,r6
ram:00029542  jarl 0x0001a060,lp
ram:00029546  st.b r29,0x0[r27]
ram:0002954a  mov r27,r11
ram:0002954c  mov r11,r10
ram:0002954e  ld.w 0x10[sp],lp
ram:00029552  ld.w 0x0[sp],r29
ram:00029556  ld.w 0x4[sp],r28
ram:0002955a  ld.w 0x8[sp],r27
ram:0002955e  ld.w 0xc[sp],r26
ram:00029562  addi 0x14,sp,sp
ram:00029566  jmp [lp]
*/
