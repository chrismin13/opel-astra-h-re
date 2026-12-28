// FUN_ram_000a0bfc @ ram:000a0bfc  (274 bytes)

void FUN_ram_000a0bfc(void)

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
  FUN_ram_0002a770(&local_8,&cStack_6);
  FUN_ram_0002a87e(&local_7,&cStack_5);
  iVar2 = 1;
  if (((local_8 & 4) != 0) && (((local_7 & 4) != 0 || ((local_7 & 0x10) != 0)))) {
    iVar2 = 0;
  }
  iVar3 = (int)(char)DAT_ram_01044ef5;
  cVar1 = '\x01';
  if (((local_8 & 4) != 0) && (((local_7 & 4) != 0 || ((local_7 & 0x10) != 0)))) {
    cVar1 = '\0';
  }
  DAT_ram_01044ef5 = DAT_ram_01044ef5 & 0xf7 | cVar1 << 3;
  if (-((iVar3 << 0x1c) >> 0x1f) != iVar2) {
    FUN_ram_000120a4(10);
  }
  iVar2 = 1;
  if ((cStack_5 != '\b') && (cStack_6 != '\x01')) {
    iVar2 = 0;
  }
  iVar3 = (int)(char)DAT_ram_01044efa;
  cVar1 = '\x01';
  if ((cStack_5 != '\b') && (cStack_6 != '\x01')) {
    cVar1 = '\0';
  }
  DAT_ram_01044efa = DAT_ram_01044efa & 0xfb | cVar1 << 2;
  if (-((iVar3 << 0x1d) >> 0x1f) != iVar2) {
    FUN_ram_000120a4(10);
  }
  return;
}


/* ---- disassembly ----
ram:000a0bfc  add -0x8,sp
ram:000a0bfe  st.w lp,0x4[sp]
ram:000a0c02  st.b r0,0x2[sp]
ram:000a0c06  st.b r0,0x3[sp]
ram:000a0c0a  movea 0x0,sp,r6
ram:000a0c0e  movea 0x2,sp,r7
ram:000a0c12  jarl 0x0002a770,lp
ram:000a0c16  movea 0x1,sp,r6
ram:000a0c1a  movea 0x3,sp,r7
ram:000a0c1e  jarl 0x0002a87e,lp
ram:000a0c22  mov 0x0,r10
ram:000a0c24  mov 0x1,r11
ram:000a0c26  tst1 0x2,0x0[sp]
ram:000a0c2a  be 0x000a0c42
ram:000a0c2c  movea 0x1,sp,r19
ram:000a0c30  tst1 0x2,0x0[r19]
ram:000a0c34  bne 0x000a0c40
ram:000a0c36  movea 0x1,sp,r19
ram:000a0c3a  tst1 0x4,0x0[r19]
ram:000a0c3e  be 0x000a0c42
ram:000a0c40  LAB_ram_000a0c40: mov 0x0,r11
ram:000a0c42  LAB_ram_000a0c42: movhi 0x104,r0,r17
ram:000a0c46  ld.b 0x4ef5[r17],r17
ram:000a0c4a  shl 0x1c,r17
ram:000a0c4c  shr 0x1f,r17
ram:000a0c4e  cmp r11,r17
ram:000a0c50  be 0x000a0c54
ram:000a0c52  mov 0x1,r10
ram:000a0c54  LAB_ram_000a0c54: mov 0x1,r11
ram:000a0c56  tst1 0x2,0x0[sp]
ram:000a0c5a  be 0x000a0c72
ram:000a0c5c  movea 0x1,sp,r19
ram:000a0c60  tst1 0x2,0x0[r19]
ram:000a0c64  bne 0x000a0c70
ram:000a0c66  movea 0x1,sp,r19
ram:000a0c6a  tst1 0x4,0x0[r19]
ram:000a0c6e  be 0x000a0c72
ram:000a0c70  LAB_ram_000a0c70: mov 0x0,r11
ram:000a0c72  LAB_ram_000a0c72: mov r11,r16
ram:000a0c74  movhi 0x104,r0,r15
ram:000a0c78  ld.b 0x4ef5[r15],r15
ram:000a0c7c  movea 0xf7,r0,r18
ram:000a0c80  and r18,r15
ram:000a0c82  andi 0x1,r16,r14
ram:000a0c86  shl 0x3,r14
ram:000a0c88  or r14,r15
ram:000a0c8a  movhi 0x104,r0,r1
ram:000a0c8e  st.b r15,0x4ef5[r1]
ram:000a0c92  mov r10,r13
ram:000a0c94  cmp r0,r13
ram:000a0c96  be 0x000a0c9e
ram:000a0c98  mov 0xa,r6
ram:000a0c9a  jarl 0x000120a4,lp
ram:000a0c9e  LAB_ram_000a0c9e: mov 0x0,r9
ram:000a0ca0  mov 0x1,r13
ram:000a0ca2  ld.bu 0x3[sp],r12
ram:000a0ca6  cmp 0x8,r12
ram:000a0ca8  be 0x000a0cb4
ram:000a0caa  ld.bu 0x2[sp],r11
ram:000a0cae  cmp 0x1,r11
ram:000a0cb0  be 0x000a0cb4
ram:000a0cb2  mov 0x0,r13
ram:000a0cb4  LAB_ram_000a0cb4: movhi 0x104,r0,r10
ram:000a0cb8  ld.b 0x4efa[r10],r10
ram:000a0cbc  shl 0x1d,r10
ram:000a0cbe  shr 0x1f,r10
ram:000a0cc0  cmp r13,r10
ram:000a0cc2  be 0x000a0cc6
ram:000a0cc4  mov 0x1,r9
ram:000a0cc6  LAB_ram_000a0cc6: mov 0x1,r10
ram:000a0cc8  ld.bu 0x3[sp],r17
ram:000a0ccc  cmp 0x8,r17
ram:000a0cce  be 0x000a0cda
ram:000a0cd0  ld.bu 0x2[sp],r16
ram:000a0cd4  cmp 0x1,r16
ram:000a0cd6  be 0x000a0cda
ram:000a0cd8  mov 0x0,r10
ram:000a0cda  LAB_ram_000a0cda: mov r10,r15
ram:000a0cdc  movhi 0x104,r0,r14
ram:000a0ce0  ld.b 0x4efa[r14],r14
ram:000a0ce4  movea 0xfb,r0,r18
ram:000a0ce8  and r18,r14
ram:000a0cea  andi 0x1,r15,r13
ram:000a0cee  shl 0x2,r13
ram:000a0cf0  or r13,r14
ram:000a0cf2  movhi 0x104,r0,r1
ram:000a0cf6  st.b r14,0x4efa[r1]
ram:000a0cfa  mov r9,r12
ram:000a0cfc  cmp r0,r12
ram:000a0cfe  be 0x000a0d06
ram:000a0d00  mov 0xa,r6
ram:000a0d02  jarl 0x000120a4,lp
ram:000a0d06  LAB_ram_000a0d06: ld.w 0x4[sp],lp
ram:000a0d0a  add 0x8,sp
ram:000a0d0c  jmp [lp]
*/
