// FUN_ram_0006f294 @ ram:0006f294  (206 bytes)

undefined4 FUN_ram_0006f294(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int local_10;
  
  iVar2 = 0;
  local_10 = FUN_ram_0006eb48((short)param_1[1]);
  if (local_10 == 0) {
    FUN_ram_0006e986();
  }
  else {
    *(undefined4 *)(local_10 + 0xc) = 0x18;
    *(undefined4 *)(local_10 + 0x10) = DAT_ram_01045708;
  }
  if (*param_1 == 0xc) {
    iVar2 = FUN_ram_0003a3a2(0x4b,&local_10,4);
  }
  else if (*param_1 == 4) {
    iVar2 = FUN_ram_0003a3a2(0x42,&local_10,4);
  }
  else if (*param_1 == 0xd) {
    iVar2 = FUN_ram_0003a3a2(0x43,&local_10,4);
  }
  else {
    FUN_ram_0006e90c(local_10);
  }
  if (iVar2 == 0) {
    uVar1 = 2;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0006f294  add -0x10,sp
ram:0006f296  st.w lp,0xc[sp]
ram:0006f29a  st.w r28,0x8[sp]
ram:0006f29e  st.w r29,0x4[sp]
ram:0006f2a2  mov r6,r28
ram:0006f2a4  mov 0x0,r29
ram:0006f2a6  mov 0x2,r11
ram:0006f2a8  ld.hu 0x4[r28],r17
ram:0006f2ac  mov r17,r6
ram:0006f2ae  jarl 0x0006eb48,lp
ram:0006f2b2  st.w r10,0x0[sp]
ram:0006f2b6  ld.w 0x0[sp],r16
ram:0006f2ba  cmp r0,r16
ram:0006f2bc  bne 0x0006f2c4
ram:0006f2be  jarl 0x0006e986,lp
ram:0006f2c2  br 0x0006f2e0
ram:0006f2c4  LAB_ram_0006f2c4: ld.w 0x0[sp],r15
ram:0006f2c8  movea 0x18,r0,r14
ram:0006f2cc  st.w r14,0xc[r15]
ram:0006f2d0  ld.w 0x0[sp],r13
ram:0006f2d4  movhi 0x104,r0,r12
ram:0006f2d8  ld.w 0x5708[r12],r12
ram:0006f2dc  st.w r12,0x10[r13]
ram:0006f2e0  LAB_ram_0006f2e0: ld.w 0x0[r28],r11
ram:0006f2e4  cmp 0xc,r11
ram:0006f2e6  bne 0x0006f2fc
ram:0006f2e8  movea 0x0,sp,r7
ram:0006f2ec  movea 0x4b,r0,r6
ram:0006f2f0  mov 0x4,r8
ram:0006f2f2  jarl 0x0003a3a2,lp
ram:0006f2f6  mov r10,r11
ram:0006f2f8  mov r11,r29
ram:0006f2fa  br 0x0006f33c
ram:0006f2fc  LAB_ram_0006f2fc: ld.w 0x0[r28],r10
ram:0006f300  cmp 0x4,r10
ram:0006f302  bne 0x0006f318
ram:0006f304  movea 0x0,sp,r7
ram:0006f308  movea 0x42,r0,r6
ram:0006f30c  mov 0x4,r8
ram:0006f30e  jarl 0x0003a3a2,lp
ram:0006f312  mov r10,r11
ram:0006f314  mov r11,r29
ram:0006f316  br 0x0006f33c
ram:0006f318  LAB_ram_0006f318: ld.w 0x0[r28],r17
ram:0006f31c  cmp 0xd,r17
ram:0006f31e  bne 0x0006f334
ram:0006f320  movea 0x0,sp,r7
ram:0006f324  movea 0x43,r0,r6
ram:0006f328  mov 0x4,r8
ram:0006f32a  jarl 0x0003a3a2,lp
ram:0006f32e  mov r10,r11
ram:0006f330  mov r11,r29
ram:0006f332  br 0x0006f33c
ram:0006f334  LAB_ram_0006f334: ld.w 0x0[sp],r6
ram:0006f338  jarl 0x0006e90c,lp
ram:0006f33c  LAB_ram_0006f33c: mov r29,r16
ram:0006f33e  cmp r0,r16
ram:0006f340  be 0x0006f346
ram:0006f342  mov 0x0,r11
ram:0006f344  br 0x0006f348
ram:0006f346  LAB_ram_0006f346: mov 0x2,r11
ram:0006f348  LAB_ram_0006f348: mov r11,r15
ram:0006f34a  mov r15,r11
ram:0006f34c  zxb r11
ram:0006f34e  mov r11,r10
ram:0006f350  ld.w 0xc[sp],lp
ram:0006f354  ld.w 0x4[sp],r29
ram:0006f358  ld.w 0x8[sp],r28
ram:0006f35c  addi 0x10,sp,sp
ram:0006f360  jmp [lp]
*/
