// FUN_ram_000a19c6 @ ram:000a19c6  (274 bytes)

void FUN_ram_000a19c6(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  byte local_8;
  byte local_7;
  char cStack_6;
  char cStack_5;
  
  cStack_6 = '\0';
  cStack_5 = '\0';
  FUN_ram_0002a7a8(&local_8,&cStack_6);
  FUN_ram_0002a8b6(&local_7,&cStack_5);
  iVar2 = 1;
  if (((local_8 & 4) != 0) && (((local_7 & 4) != 0 || ((local_7 & 0x10) != 0)))) {
    iVar2 = 0;
  }
  iVar3 = (int)(char)DAT_ram_0104581d;
  cVar1 = '\x01';
  if (((local_8 & 4) != 0) && (((local_7 & 4) != 0 || ((local_7 & 0x10) != 0)))) {
    cVar1 = '\0';
  }
  DAT_ram_0104581d = DAT_ram_0104581d & 0xf7 | cVar1 << 3;
  if (-((iVar3 << 0x1c) >> 0x1f) != iVar2) {
    FUN_ram_000120a4(10);
  }
  iVar2 = 1;
  if ((cStack_5 != '\b') && (cStack_6 != '\x01')) {
    iVar2 = 0;
  }
  iVar3 = (int)(char)DAT_ram_01045822;
  cVar1 = '\x01';
  if ((cStack_5 != '\b') && (cStack_6 != '\x01')) {
    cVar1 = '\0';
  }
  DAT_ram_01045822 = DAT_ram_01045822 & 0xfb | cVar1 << 2;
  if (-((iVar3 << 0x1d) >> 0x1f) != iVar2) {
    FUN_ram_000120a4(10);
  }
  return;
}


/* ---- disassembly ----
ram:000a19c6  add -0x8,sp
ram:000a19c8  st.w lp,0x4[sp]
ram:000a19cc  st.b r0,0x2[sp]
ram:000a19d0  st.b r0,0x3[sp]
ram:000a19d4  movea 0x0,sp,r6
ram:000a19d8  movea 0x2,sp,r7
ram:000a19dc  jarl 0x0002a7a8,lp
ram:000a19e0  movea 0x1,sp,r6
ram:000a19e4  movea 0x3,sp,r7
ram:000a19e8  jarl 0x0002a8b6,lp
ram:000a19ec  mov 0x0,r10
ram:000a19ee  mov 0x1,r11
ram:000a19f0  tst1 0x2,0x0[sp]
ram:000a19f4  be 0x000a1a0c
ram:000a19f6  movea 0x1,sp,r19
ram:000a19fa  tst1 0x2,0x0[r19]
ram:000a19fe  bne 0x000a1a0a
ram:000a1a00  movea 0x1,sp,r19
ram:000a1a04  tst1 0x4,0x0[r19]
ram:000a1a08  be 0x000a1a0c
ram:000a1a0a  LAB_ram_000a1a0a: mov 0x0,r11
ram:000a1a0c  LAB_ram_000a1a0c: movhi 0x104,r0,r17
ram:000a1a10  ld.b 0x581d[r17],r17
ram:000a1a14  shl 0x1c,r17
ram:000a1a16  shr 0x1f,r17
ram:000a1a18  cmp r11,r17
ram:000a1a1a  be 0x000a1a1e
ram:000a1a1c  mov 0x1,r10
ram:000a1a1e  LAB_ram_000a1a1e: mov 0x1,r11
ram:000a1a20  tst1 0x2,0x0[sp]
ram:000a1a24  be 0x000a1a3c
ram:000a1a26  movea 0x1,sp,r19
ram:000a1a2a  tst1 0x2,0x0[r19]
ram:000a1a2e  bne 0x000a1a3a
ram:000a1a30  movea 0x1,sp,r19
ram:000a1a34  tst1 0x4,0x0[r19]
ram:000a1a38  be 0x000a1a3c
ram:000a1a3a  LAB_ram_000a1a3a: mov 0x0,r11
ram:000a1a3c  LAB_ram_000a1a3c: mov r11,r16
ram:000a1a3e  movhi 0x104,r0,r15
ram:000a1a42  ld.b 0x581d[r15],r15
ram:000a1a46  movea 0xf7,r0,r18
ram:000a1a4a  and r18,r15
ram:000a1a4c  andi 0x1,r16,r14
ram:000a1a50  shl 0x3,r14
ram:000a1a52  or r14,r15
ram:000a1a54  movhi 0x104,r0,r1
ram:000a1a58  st.b r15,0x581d[r1]
ram:000a1a5c  mov r10,r13
ram:000a1a5e  cmp r0,r13
ram:000a1a60  be 0x000a1a68
ram:000a1a62  mov 0xa,r6
ram:000a1a64  jarl 0x000120a4,lp
ram:000a1a68  LAB_ram_000a1a68: mov 0x0,r9
ram:000a1a6a  mov 0x1,r13
ram:000a1a6c  ld.bu 0x3[sp],r12
ram:000a1a70  cmp 0x8,r12
ram:000a1a72  be 0x000a1a7e
ram:000a1a74  ld.bu 0x2[sp],r11
ram:000a1a78  cmp 0x1,r11
ram:000a1a7a  be 0x000a1a7e
ram:000a1a7c  mov 0x0,r13
ram:000a1a7e  LAB_ram_000a1a7e: movhi 0x104,r0,r10
ram:000a1a82  ld.b 0x5822[r10],r10
ram:000a1a86  shl 0x1d,r10
ram:000a1a88  shr 0x1f,r10
ram:000a1a8a  cmp r13,r10
ram:000a1a8c  be 0x000a1a90
ram:000a1a8e  mov 0x1,r9
ram:000a1a90  LAB_ram_000a1a90: mov 0x1,r10
ram:000a1a92  ld.bu 0x3[sp],r17
ram:000a1a96  cmp 0x8,r17
ram:000a1a98  be 0x000a1aa4
ram:000a1a9a  ld.bu 0x2[sp],r16
ram:000a1a9e  cmp 0x1,r16
ram:000a1aa0  be 0x000a1aa4
ram:000a1aa2  mov 0x0,r10
ram:000a1aa4  LAB_ram_000a1aa4: mov r10,r15
ram:000a1aa6  movhi 0x104,r0,r14
ram:000a1aaa  ld.b 0x5822[r14],r14
ram:000a1aae  movea 0xfb,r0,r18
ram:000a1ab2  and r18,r14
ram:000a1ab4  andi 0x1,r15,r13
ram:000a1ab8  shl 0x2,r13
ram:000a1aba  or r13,r14
ram:000a1abc  movhi 0x104,r0,r1
ram:000a1ac0  st.b r14,0x5822[r1]
ram:000a1ac4  mov r9,r12
ram:000a1ac6  cmp r0,r12
ram:000a1ac8  be 0x000a1ad0
ram:000a1aca  mov 0xa,r6
ram:000a1acc  jarl 0x000120a4,lp
ram:000a1ad0  LAB_ram_000a1ad0: ld.w 0x4[sp],lp
ram:000a1ad4  add 0x8,sp
ram:000a1ad6  jmp [lp]
*/
