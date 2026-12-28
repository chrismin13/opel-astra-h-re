// FUN_ram_000409d6 @ ram:000409d6  (238 bytes)

void FUN_ram_000409d6(byte *param_1)

{
  char cVar1;
  byte bStack_e;
  char cStack_d;
  byte bStack_c;
  byte bStack_b;
  char cStack_a;
  byte bStack_9;
  
  FUN_ram_0002725c(&bStack_c,&bStack_e);
  FUN_ram_00028ec2(&bStack_b,&cStack_d);
  FUN_ram_00028fe6(&bStack_9,&cStack_a);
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
  FUN_ram_000a2bde(param_1);
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}


/* ---- disassembly ----
ram:000409d6  add -0x10,sp
ram:000409d8  st.w lp,0xc[sp]
ram:000409dc  st.w r29,0x8[sp]
ram:000409e0  mov r6,r29
ram:000409e2  movea 0x4,sp,r6
ram:000409e6  movea 0x2,sp,r7
ram:000409ea  jarl 0x0002725c,lp
ram:000409ee  movea 0x5,sp,r6
ram:000409f2  movea 0x3,sp,r7
ram:000409f6  jarl 0x00028ec2,lp
ram:000409fa  movea 0x7,sp,r6
ram:000409fe  movea 0x6,sp,r7
ram:00040a02  jarl 0x00028fe6,lp
ram:00040a06  st.b r0,0x0[r29]
ram:00040a0a  tst1 0x1,0x4[sp]
ram:00040a0e  bne 0x00040a18
ram:00040a10  ld.bu 0x2[sp],r17
ram:00040a14  st.b r17,0x0[r29]
ram:00040a18  LAB_ram_00040a18: movea 0x1,sp,r19
ram:00040a1c  tst1 0x2,0x4[r19]
ram:00040a20  bne 0x00040a32
ram:00040a22  movea 0x1,sp,r19
ram:00040a26  tst1 0x1,0x4[r19]
ram:00040a2a  bne 0x00040a32
ram:00040a2c  mov r29,r16
ram:00040a2e  set1 0x2,0x0[r16]
ram:00040a32  LAB_ram_00040a32: mov 0x0,r10
ram:00040a34  ld.bu 0x3[sp],r15
ram:00040a38  cmp r0,r15
ram:00040a3a  be 0x00040a52
ram:00040a3c  movea 0x1,sp,r19
ram:00040a40  tst1 0x2,0x4[r19]
ram:00040a44  bne 0x00040a52
ram:00040a46  movea 0x1,sp,r19
ram:00040a4a  tst1 0x1,0x4[r19]
ram:00040a4e  bne 0x00040a52
ram:00040a50  mov 0x1,r10
ram:00040a52  LAB_ram_00040a52: mov r10,r14
ram:00040a54  zxb r14
ram:00040a56  mov r14,r13
ram:00040a58  andi 0x1,r13,r12
ram:00040a5c  mov r12,r11
ram:00040a5e  shl 0x3,r11
ram:00040a60  ld.bu 0x0[r29],r10
ram:00040a64  or r11,r10
ram:00040a66  st.b r10,0x0[r29]
ram:00040a6a  mov 0x0,r10
ram:00040a6c  ld.bu 0x6[sp],r17
ram:00040a70  cmp r0,r17
ram:00040a72  be 0x00040a80
ram:00040a74  movea 0x1,sp,r19
ram:00040a78  tst1 0x1,0x6[r19]
ram:00040a7c  bne 0x00040a80
ram:00040a7e  mov 0x1,r10
ram:00040a80  LAB_ram_00040a80: mov r10,r16
ram:00040a82  zxb r16
ram:00040a84  mov r16,r15
ram:00040a86  andi 0x1,r15,r14
ram:00040a8a  mov r14,r13
ram:00040a8c  shl 0x4,r13
ram:00040a8e  ld.bu 0x0[r29],r12
ram:00040a92  or r13,r12
ram:00040a94  st.b r12,0x0[r29]
ram:00040a98  mov r29,r6
ram:00040a9a  jarl 0x000a2bde,lp
ram:00040a9e  addi 0x4,r29,r11
ram:00040aa2  st.b r0,0x0[r11]
ram:00040aa6  addi 0x5,r29,r10
ram:00040aaa  st.b r0,0x0[r10]
ram:00040aae  addi 0x6,r29,r17
ram:00040ab2  st.b r0,0x0[r17]
ram:00040ab6  ld.w 0xc[sp],lp
ram:00040aba  ld.w 0x8[sp],r29
ram:00040abe  addi 0x10,sp,sp
ram:00040ac2  jmp [lp]
*/
