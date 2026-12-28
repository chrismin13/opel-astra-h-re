// FUN_ram_00040c1a @ ram:00040c1a  (238 bytes)

void FUN_ram_00040c1a(byte *param_1)

{
  char cVar1;
  byte bStack_e;
  char cStack_d;
  byte bStack_c;
  byte bStack_b;
  char cStack_a;
  byte bStack_9;
  
  FUN_ram_00027224(&bStack_c,&bStack_e);
  FUN_ram_00028e8a(&bStack_b,&cStack_d);
  FUN_ram_00028fae(&bStack_9,&cStack_a);
  *param_1 = 0;
  if ((bStack_c & 2) == 0) {
    *param_1 = bStack_e;
  }
  if (((bStack_b & 4) == 0) && ((bStack_b & 2) == 0)) {
    *param_1 = *param_1 | 4;
  }
  cVar1 = '\0';
  if (((cStack_d != '\0') && ((bStack_b & 4) == 0)) && ((bStack_b & 2) == 0)) {
    cVar1 = '\x01';
  }
  *param_1 = *param_1 | cVar1 << 3;
  cVar1 = '\0';
  if ((cStack_a != '\0') && ((bStack_9 & 2) == 0)) {
    cVar1 = '\x01';
  }
  *param_1 = *param_1 | cVar1 << 4;
  FUN_ram_000a1e14(param_1);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}


/* ---- disassembly ----
ram:00040c1a  add -0x10,sp
ram:00040c1c  st.w lp,0xc[sp]
ram:00040c20  st.w r29,0x8[sp]
ram:00040c24  mov r6,r29
ram:00040c26  movea 0x4,sp,r6
ram:00040c2a  movea 0x2,sp,r7
ram:00040c2e  jarl 0x00027224,lp
ram:00040c32  movea 0x5,sp,r6
ram:00040c36  movea 0x3,sp,r7
ram:00040c3a  jarl 0x00028e8a,lp
ram:00040c3e  movea 0x7,sp,r6
ram:00040c42  movea 0x6,sp,r7
ram:00040c46  jarl 0x00028fae,lp
ram:00040c4a  st.b r0,0x0[r29]
ram:00040c4e  tst1 0x1,0x4[sp]
ram:00040c52  bne 0x00040c5c
ram:00040c54  ld.bu 0x2[sp],r17
ram:00040c58  st.b r17,0x0[r29]
ram:00040c5c  LAB_ram_00040c5c: movea 0x1,sp,r19
ram:00040c60  tst1 0x2,0x4[r19]
ram:00040c64  bne 0x00040c76
ram:00040c66  movea 0x1,sp,r19
ram:00040c6a  tst1 0x1,0x4[r19]
ram:00040c6e  bne 0x00040c76
ram:00040c70  mov r29,r16
ram:00040c72  set1 0x2,0x0[r16]
ram:00040c76  LAB_ram_00040c76: mov 0x0,r10
ram:00040c78  ld.bu 0x3[sp],r15
ram:00040c7c  cmp r0,r15
ram:00040c7e  be 0x00040c96
ram:00040c80  movea 0x1,sp,r19
ram:00040c84  tst1 0x2,0x4[r19]
ram:00040c88  bne 0x00040c96
ram:00040c8a  movea 0x1,sp,r19
ram:00040c8e  tst1 0x1,0x4[r19]
ram:00040c92  bne 0x00040c96
ram:00040c94  mov 0x1,r10
ram:00040c96  LAB_ram_00040c96: mov r10,r14
ram:00040c98  zxb r14
ram:00040c9a  mov r14,r13
ram:00040c9c  andi 0x1,r13,r12
ram:00040ca0  mov r12,r11
ram:00040ca2  shl 0x3,r11
ram:00040ca4  ld.bu 0x0[r29],r10
ram:00040ca8  or r11,r10
ram:00040caa  st.b r10,0x0[r29]
ram:00040cae  mov 0x0,r10
ram:00040cb0  ld.bu 0x6[sp],r17
ram:00040cb4  cmp r0,r17
ram:00040cb6  be 0x00040cc4
ram:00040cb8  movea 0x1,sp,r19
ram:00040cbc  tst1 0x1,0x6[r19]
ram:00040cc0  bne 0x00040cc4
ram:00040cc2  mov 0x1,r10
ram:00040cc4  LAB_ram_00040cc4: mov r10,r16
ram:00040cc6  zxb r16
ram:00040cc8  mov r16,r15
ram:00040cca  andi 0x1,r15,r14
ram:00040cce  mov r14,r13
ram:00040cd0  shl 0x4,r13
ram:00040cd2  ld.bu 0x0[r29],r12
ram:00040cd6  or r13,r12
ram:00040cd8  st.b r12,0x0[r29]
ram:00040cdc  mov r29,r6
ram:00040cde  jarl 0x000a1e14,lp
ram:00040ce2  addi 0x4,r29,r11
ram:00040ce6  st.b r0,0x0[r11]
ram:00040cea  addi 0x5,r29,r10
ram:00040cee  st.b r0,0x0[r10]
ram:00040cf2  addi 0x6,r29,r17
ram:00040cf6  st.b r0,0x0[r17]
ram:00040cfa  ld.w 0xc[sp],lp
ram:00040cfe  ld.w 0x8[sp],r29
ram:00040d02  addi 0x10,sp,sp
ram:00040d06  jmp [lp]
*/
