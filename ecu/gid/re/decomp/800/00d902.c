// FUN_ram_0000d902 @ ram:0000d902  (326 bytes)

undefined4 FUN_ram_0000d902(undefined1 *param_1,ushort param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 1;
  uVar1 = (uint)(byte)(&DAT_ram_000c1310)[param_2];
  uVar2 = (uint)(byte)(&DAT_ram_000c1950)[uVar1];
  if (((&DAT_ram_0100307e)[uVar1 * 4] & 8) == 0) {
    *param_1 = 0;
    (&DAT_ram_010030a4)[uVar1] = 0;
    for (; uVar2 < (byte)(&DAT_ram_000c1951)[uVar1]; uVar2 = uVar2 + 1 & 0xff) {
      (&DAT_ram_010458f0)[uVar2] = (&DAT_ram_010030a6)[uVar2];
      param_1[uVar3] = (&DAT_ram_010458f0)[uVar2];
      uVar3 = uVar3 + 1 & 0xff;
    }
  }
  else {
    *param_1 = 1;
    (&DAT_ram_010030a4)[uVar1] = 1;
    (&DAT_ram_0100307e)[uVar1 * 4] = (&DAT_ram_0100307e)[uVar1 * 4] & 0xf7;
    for (; uVar2 < (byte)(&DAT_ram_000c1951)[uVar1]; uVar2 = uVar2 + 1 & 0xff) {
      (&DAT_ram_010458f0)[uVar2] = (&DAT_ram_010030a9)[uVar2];
      param_1[uVar3] = (&DAT_ram_010458f0)[uVar2];
      uVar3 = uVar3 + 1 & 0xff;
    }
  }
  for (; uVar3 < 8; uVar3 = uVar3 + 1 & 0xff) {
    param_1[uVar3] = 0;
  }
  return 0;
}


/* ---- disassembly ----
ram:0000d902  add -0x10,sp
ram:0000d904  st.w r7,0x4[sp]
ram:0000d908  st.w r6,0x0[sp]
ram:0000d90c  mov 0x1,r9
ram:0000d90e  ld.hu 0x4[sp],r16
ram:0000d912  mov 0xc1310,r15
ram:0000d918  mov r16,r17
ram:0000d91a  add r15,r17
ram:0000d91c  ld.bu 0x0[r17],r7
ram:0000d920  mov 0xc1950,r13
ram:0000d926  mov r7,r14
ram:0000d928  add r13,r14
ram:0000d92a  ld.bu 0x0[r14],r8
ram:0000d92e  mov r7,r11
ram:0000d930  shl 0x2,r11
ram:0000d932  mov r11,r12
ram:0000d934  mov 0x100307c,r17
ram:0000d93a  mov r12,r10
ram:0000d93c  add r17,r10
ram:0000d93e  tst1 0x3,0x2[r10]
ram:0000d942  be 0x0000d9c2
ram:0000d944  ld.w 0x0[sp],r16
ram:0000d948  mov 0x1,r15
ram:0000d94a  st.b r15,0x0[r16]
ram:0000d94e  mov 0x10030a4,r13
ram:0000d954  mov r7,r14
ram:0000d956  add r13,r14
ram:0000d958  mov 0x1,r12
ram:0000d95a  st.b r12,0x0[r14]
ram:0000d95e  mov r7,r10
ram:0000d960  shl 0x2,r10
ram:0000d962  mov r10,r11
ram:0000d964  mov 0x100307c,r16
ram:0000d96a  mov r11,r17
ram:0000d96c  add r16,r17
ram:0000d96e  clr1 0x3,0x2[r17]
ram:0000d972  br 0x0000d9a8
ram:0000d974  LAB_ram_0000d974: ld.w 0x0[sp],r14
ram:0000d978  mov r9,r15
ram:0000d97a  add r14,r15
ram:0000d97c  mov 0x10458f0,r12
ram:0000d982  mov r8,r13
ram:0000d984  add r12,r13
ram:0000d986  mov 0x10030a9,r10
ram:0000d98c  mov r8,r11
ram:0000d98e  add r10,r11
ram:0000d990  ld.bu 0x0[r11],r17
ram:0000d994  st.b r17,0x0[r13]
ram:0000d998  ld.bu 0x0[r13],r16
ram:0000d99c  st.b r16,0x0[r15]
ram:0000d9a0  add 0x1,r9
ram:0000d9a2  zxb r9
ram:0000d9a4  add 0x1,r8
ram:0000d9a6  zxb r8
ram:0000d9a8  LAB_ram_0000d9a8: mov r8,r15
ram:0000d9aa  addi 0x1,r7,r14
ram:0000d9ae  mov 0xc1950,r12
ram:0000d9b4  mov r14,r13
ram:0000d9b6  add r12,r13
ram:0000d9b8  ld.bu 0x0[r13],r11
ram:0000d9bc  cmp r11,r15
ram:0000d9be  bc 0x0000d974
ram:0000d9c0  br 0x0000da38
ram:0000d9c2  LAB_ram_0000d9c2: ld.w 0x0[sp],r10
ram:0000d9c6  st.b r0,0x0[r10]
ram:0000d9ca  mov 0x10030a4,r16
ram:0000d9d0  mov r7,r17
ram:0000d9d2  add r16,r17
ram:0000d9d4  st.b r0,0x0[r17]
ram:0000d9d8  br 0x0000da0e
ram:0000d9da  LAB_ram_0000d9da: ld.w 0x0[sp],r14
ram:0000d9de  mov r9,r15
ram:0000d9e0  add r14,r15
ram:0000d9e2  mov 0x10458f0,r12
ram:0000d9e8  mov r8,r13
ram:0000d9ea  add r12,r13
ram:0000d9ec  mov 0x10030a6,r10
ram:0000d9f2  mov r8,r11
ram:0000d9f4  add r10,r11
ram:0000d9f6  ld.bu 0x0[r11],r17
ram:0000d9fa  st.b r17,0x0[r13]
ram:0000d9fe  ld.bu 0x0[r13],r16
ram:0000da02  st.b r16,0x0[r15]
ram:0000da06  add 0x1,r9
ram:0000da08  zxb r9
ram:0000da0a  add 0x1,r8
ram:0000da0c  zxb r8
ram:0000da0e  LAB_ram_0000da0e: mov r8,r15
ram:0000da10  addi 0x1,r7,r14
ram:0000da14  mov 0xc1950,r12
ram:0000da1a  mov r14,r13
ram:0000da1c  add r12,r13
ram:0000da1e  ld.bu 0x0[r13],r11
ram:0000da22  cmp r11,r15
ram:0000da24  bc 0x0000d9da
ram:0000da26  br 0x0000da38
ram:0000da28  LAB_ram_0000da28: ld.w 0x0[sp],r17
ram:0000da2c  mov r9,r10
ram:0000da2e  add r17,r10
ram:0000da30  st.b r0,0x0[r10]
ram:0000da34  add 0x1,r9
ram:0000da36  zxb r9
ram:0000da38  LAB_ram_0000da38: mov r9,r16
ram:0000da3a  cmp 0x8,r16
ram:0000da3c  bc 0x0000da28
ram:0000da3e  mov 0x0,r11
ram:0000da40  mov r11,r10
ram:0000da42  addi 0x10,sp,sp
ram:0000da46  jmp [lp]
*/
