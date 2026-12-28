// FUN_ram_00036aa6 @ ram:00036aa6  (374 bytes)

void FUN_ram_00036aa6(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined1 uVar5;
  byte bStack_19;
  byte bStack_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  iVar4 = eeprom_read(0x8a,&bStack_19,1);
  if (iVar4 == 0) {
    bStack_19 = 0;
  }
  else {
    bStack_19 = bStack_19 & 0xf;
  }
  *param_1 = bStack_19;
  bVar1 = FUN_ram_00036a5e(param_1);
  param_1[1] = bVar1;
  bVar1 = FUN_ram_00036a16(param_1);
  param_1[2] = bVar1;
  bVar1 = FUN_ram_00036954(param_1);
  param_1[3] = bVar1;
  if (param_1[3] == 0) {
    param_1[0xe] = 0;
  }
  else {
    param_1[0xe] = 1;
  }
  if (((param_1[3] == 0) || (param_1[2] == 0)) || (param_1[1] == 0)) {
    param_1[0xd] = 0;
  }
  else {
    param_1[0xd] = 1;
  }
  iVar4 = eeprom_read(0x8c,param_1 + 4,2);
  if (iVar4 == 0) {
    param_1[4] = 0;
    param_1[5] = 0;
  }
  bVar1 = 0;
  bVar2 = 1;
  bVar3 = 1;
  iVar4 = eeprom_read(0x116,&bStack_18,4);
  if (iVar4 != 0) {
    uVar5 = 0;
    if ((0x1f < bStack_18) && (bStack_18 < 0x22)) {
      uVar5 = local_17;
    }
    bVar1 = FUN_ram_000a7758(uVar5);
    bVar2 = FUN_ram_000a7758(local_16);
    bVar3 = FUN_ram_000a7758(local_15);
  }
  param_1[6] = bVar1;
  param_1[7] = bVar2;
  param_1[8] = bVar3;
  eeprom_read(0x88,param_1 + 10,1);
  eeprom_read(0x87,param_1 + 9,1);
  eeprom_read(0x89,param_1 + 0xb,1);
  eeprom_read(0x8b,param_1 + 0xc,1);
  return;
}


/* ---- disassembly ----
ram:00036aa6  addi -0x1c,sp,sp
ram:00036aaa  st.w lp,0x18[sp]
ram:00036aae  st.w r26,0x14[sp]
ram:00036ab2  st.w r27,0x10[sp]
ram:00036ab6  st.w r28,0xc[sp]
ram:00036aba  st.w r29,0x8[sp]
ram:00036abe  mov r6,r29
ram:00036ac0  movea 0x8a,r0,r6
ram:00036ac4  movea 0x3,sp,r7
ram:00036ac8  mov 0x1,r8
ram:00036aca  jarl 0x0006aa30,lp
ram:00036ace  cmp r0,r10
ram:00036ad0  be 0x00036ae2
ram:00036ad2  ld.bu 0x3[sp],r17
ram:00036ad6  andi 0xf,r17,r16
ram:00036ada  mov r16,r15
ram:00036adc  zxb r15
ram:00036ade  mov r15,r10
ram:00036ae0  br 0x00036ae4
ram:00036ae2  LAB_ram_00036ae2: mov 0x0,r10
ram:00036ae4  LAB_ram_00036ae4: st.b r10,0x0[r29]
ram:00036ae8  mov r29,r6
ram:00036aea  jarl 0x00036a5e,lp
ram:00036aee  st.b r10,0x1[r29]
ram:00036af2  mov r29,r6
ram:00036af4  jarl 0x00036a16,lp
ram:00036af8  st.b r10,0x2[r29]
ram:00036afc  mov r29,r6
ram:00036afe  jarl 0x00036954,lp
ram:00036b02  st.b r10,0x3[r29]
ram:00036b06  ld.bu 0x3[r29],r14
ram:00036b0a  cmp r0,r14
ram:00036b0c  be 0x00036b16
ram:00036b0e  mov 0x1,r13
ram:00036b10  st.b r13,0xe[r29]
ram:00036b14  br 0x00036b1a
ram:00036b16  LAB_ram_00036b16: st.b r0,0xe[r29]
ram:00036b1a  LAB_ram_00036b1a: ld.bu 0x3[r29],r12
ram:00036b1e  cmp r0,r12
ram:00036b20  be 0x00036b3a
ram:00036b22  ld.bu 0x2[r29],r11
ram:00036b26  cmp r0,r11
ram:00036b28  be 0x00036b3a
ram:00036b2a  ld.bu 0x1[r29],r10
ram:00036b2e  cmp r0,r10
ram:00036b30  be 0x00036b3a
ram:00036b32  mov 0x1,r17
ram:00036b34  st.b r17,0xd[r29]
ram:00036b38  br 0x00036b3e
ram:00036b3a  LAB_ram_00036b3a: st.b r0,0xd[r29]
ram:00036b3e  LAB_ram_00036b3e: movea 0x4,r29,r7
ram:00036b42  movea 0x8c,r0,r6
ram:00036b46  mov 0x2,r8
ram:00036b48  jarl 0x0006aa30,lp
ram:00036b4c  cmp r0,r10
ram:00036b4e  bne 0x00036b54
ram:00036b50  st.h r0,0x4[r29]
ram:00036b54  LAB_ram_00036b54: mov 0x0,r28
ram:00036b56  mov 0x1,r27
ram:00036b58  mov 0x1,r26
ram:00036b5a  movea 0x116,r0,r6
ram:00036b5e  movea 0x4,sp,r7
ram:00036b62  mov 0x4,r8
ram:00036b64  jarl 0x0006aa30,lp
ram:00036b68  cmp r0,r10
ram:00036b6a  be 0x00036bbe
ram:00036b6c  ld.bu 0x4[sp],r16
ram:00036b70  addi -0x20,r16,r0
ram:00036b74  bnc 0x00036b8c
ram:00036b76  ld.bu 0x4[sp],r15
ram:00036b7a  addi -0x22,r15,r0
ram:00036b7e  bc 0x00036b8c
ram:00036b80  movea 0x4,sp,r13
ram:00036b84  addi 0x1,r13,r14
ram:00036b88  ld.bu 0x0[r14],r28
ram:00036b8c  LAB_ram_00036b8c: mov r28,r12
ram:00036b8e  mov r12,r6
ram:00036b90  jarl 0x000a7758,lp
ram:00036b94  mov r10,r28
ram:00036b96  movea 0x4,sp,r10
ram:00036b9a  addi 0x2,r10,r11
ram:00036b9e  ld.bu 0x0[r11],r17
ram:00036ba2  mov r17,r6
ram:00036ba4  jarl 0x000a7758,lp
ram:00036ba8  mov r10,r27
ram:00036baa  movea 0x4,sp,r15
ram:00036bae  addi 0x3,r15,r16
ram:00036bb2  ld.bu 0x0[r16],r14
ram:00036bb6  mov r14,r6
ram:00036bb8  jarl 0x000a7758,lp
ram:00036bbc  mov r10,r26
ram:00036bbe  LAB_ram_00036bbe: st.b r28,0x6[r29]
ram:00036bc2  st.b r27,0x7[r29]
ram:00036bc6  st.b r26,0x8[r29]
ram:00036bca  movea 0xa,r29,r7
ram:00036bce  movea 0x88,r0,r6
ram:00036bd2  mov 0x1,r8
ram:00036bd4  jarl 0x0006aa30,lp
ram:00036bd8  movea 0x9,r29,r7
ram:00036bdc  movea 0x87,r0,r6
ram:00036be0  mov 0x1,r8
ram:00036be2  jarl 0x0006aa30,lp
ram:00036be6  movea 0xb,r29,r7
ram:00036bea  movea 0x89,r0,r6
ram:00036bee  mov 0x1,r8
ram:00036bf0  jarl 0x0006aa30,lp
ram:00036bf4  movea 0xc,r29,r7
ram:00036bf8  movea 0x8b,r0,r6
ram:00036bfc  mov 0x1,r8
ram:00036bfe  jarl 0x0006aa30,lp
ram:00036c02  ld.w 0x18[sp],lp
ram:00036c06  ld.w 0x8[sp],r29
ram:00036c0a  ld.w 0xc[sp],r28
ram:00036c0e  ld.w 0x10[sp],r27
ram:00036c12  ld.w 0x14[sp],r26
ram:00036c16  addi 0x1c,sp,sp
ram:00036c1a  jmp [lp]
*/
