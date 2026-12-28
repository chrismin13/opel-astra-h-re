// FUN_ram_000789a6 @ ram:000789a6  (486 bytes)

void FUN_ram_000789a6(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  uVar2 = FUN_ram_0007897c(param_1);
  bVar6 = 0x28a < (uVar2 / 100 & 0xffff);
  if (param_2 == 0xf) {
    if (*(int *)(param_1 + 8) == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 3;
    }
    iVar4 = FUN_ram_00070fae(param_1);
    if (((((*(int *)(param_1 + 0x30) == 4) || (*(int *)(param_1 + 0x30) == 5)) ||
         (*(int *)(param_1 + 0x30) == 7)) ||
        ((*(int *)(param_1 + 0x30) == 0 || (iVar5 = FUN_ram_00071172(param_1), iVar5 == 0)))) ||
       ((*(int *)(param_1 + 0x30) == 1 || (*(int *)(param_1 + 0x30) == 8)))) {
      uVar2 = 0;
    }
    else if ((iVar4 == 0) || (iVar4 == 1)) {
      if (bVar6) {
        uVar2 = uVar2 / 1000;
      }
    }
    else if (iVar4 == 3) {
      if (bVar6) {
        uVar2 = ((uVar2 / 100) * 0x108) / 10000;
      }
      else {
        uVar2 = (uVar2 * 0x108) / 1000;
      }
    }
    else if (bVar6) {
      uVar2 = ((uVar2 / 10) * 0x16) / 10000;
    }
    else {
      uVar2 = (uVar2 * 0x16) / 100;
    }
    *(char *)(iVar3 + param_3) = (char)uVar2;
    *(char *)(iVar3 + 1 + param_3) = (char)(uVar2 >> 8);
    *(char *)(iVar3 + 2 + param_3) = (char)(uVar2 >> 0x10);
  }
  else if (param_2 == 0x10) {
    if (*(int *)(param_1 + 8) == 0) {
      bVar1 = 0x10;
    }
    else {
      bVar1 = 0x20;
    }
    *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) & ~bVar1;
    if (bVar6) {
      *(byte *)(param_3 + 6) = *(byte *)(param_3 + 6) | bVar1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000789a6  addi -0x1c,sp,sp
ram:000789aa  st.w lp,0x18[sp]
ram:000789ae  st.w r24,0x14[sp]
ram:000789b2  st.w r25,0x10[sp]
ram:000789b6  st.w r26,0xc[sp]
ram:000789ba  st.w r27,0x8[sp]
ram:000789be  st.w r28,0x4[sp]
ram:000789c2  st.w r29,0x0[sp]
ram:000789c6  mov r6,r28
ram:000789c8  mov r7,r25
ram:000789ca  mov r8,r27
ram:000789cc  mov r28,r6
ram:000789ce  jarl 0x0007897c,lp
ram:000789d2  mov r10,r29
ram:000789d4  mov r29,r17
ram:000789d6  movea 0x64,r0,r16
ram:000789da  divu r16,r17,r0
ram:000789de  mov r17,r15
ram:000789e0  zxh r15
ram:000789e2  mov r15,r14
ram:000789e4  addi -0x28b,r14,r0
ram:000789e8  bc 0x000789ee
ram:000789ea  mov 0x1,r10
ram:000789ec  br 0x000789f0
ram:000789ee  LAB_ram_000789ee: mov 0x0,r10
ram:000789f0  LAB_ram_000789f0: mov r10,r26
ram:000789f2  mov r25,r10
ram:000789f4  cmp 0xf,r10
ram:000789f6  be 0x00078a08
ram:000789f8  movea 0x10,r0,r18
ram:000789fc  cmp r18,r10
ram:000789fe  bne 0x00078a04
ram:00078a00  jr 0x00078b2c
ram:00078a04  LAB_ram_00078a04: jr 0x00078b6a
ram:00078a08  LAB_ram_00078a08: ld.w 0x8[r28],r13
ram:00078a0c  cmp r0,r13
ram:00078a0e  bne 0x00078a14
ram:00078a10  mov 0x0,r10
ram:00078a12  br 0x00078a16
ram:00078a14  LAB_ram_00078a14: mov 0x3,r10
ram:00078a16  LAB_ram_00078a16: mov r10,r25
ram:00078a18  mov r28,r6
ram:00078a1a  jarl 0x00070fae,lp
ram:00078a1e  mov r10,r24
ram:00078a20  ld.w 0x30[r28],r12
ram:00078a24  cmp 0x4,r12
ram:00078a26  be 0x00078a5a
ram:00078a28  ld.w 0x30[r28],r11
ram:00078a2c  cmp 0x5,r11
ram:00078a2e  be 0x00078a5a
ram:00078a30  ld.w 0x30[r28],r10
ram:00078a34  cmp 0x7,r10
ram:00078a36  be 0x00078a5a
ram:00078a38  ld.w 0x30[r28],r17
ram:00078a3c  cmp r0,r17
ram:00078a3e  be 0x00078a5a
ram:00078a40  mov r28,r6
ram:00078a42  jarl 0x00071172,lp
ram:00078a46  cmp r0,r10
ram:00078a48  be 0x00078a5a
ram:00078a4a  ld.w 0x30[r28],r16
ram:00078a4e  cmp 0x1,r16
ram:00078a50  be 0x00078a5a
ram:00078a52  ld.w 0x30[r28],r15
ram:00078a56  cmp 0x8,r15
ram:00078a58  bne 0x00078a5e
ram:00078a5a  LAB_ram_00078a5a: mov 0x0,r29
ram:00078a5c  br 0x00078ae6
ram:00078a5e  LAB_ram_00078a5e: cmp r0,r24
ram:00078a60  be 0x00078a66
ram:00078a62  cmp 0x1,r24
ram:00078a64  bne 0x00078a76
ram:00078a66  LAB_ram_00078a66: mov r26,r14
ram:00078a68  cmp r0,r14
ram:00078a6a  bne 0x00078ae6
ram:00078a6c  movea 0x3e8,r0,r13
ram:00078a70  divu r13,r29,r0
ram:00078a74  br 0x00078ae6
ram:00078a76  LAB_ram_00078a76: cmp 0x3,r24
ram:00078a78  bne 0x00078ab2
ram:00078a7a  mov r26,r12
ram:00078a7c  cmp r0,r12
ram:00078a7e  be 0x00078a94
ram:00078a80  mov r29,r17
ram:00078a82  mulu 0x108,r17,r0
ram:00078a86  mov r17,r11
ram:00078a88  mov r11,r29
ram:00078a8a  movea 0x3e8,r0,r16
ram:00078a8e  divu r16,r29,r0
ram:00078a92  br 0x00078ae6
ram:00078a94  LAB_ram_00078a94: mov r29,r15
ram:00078a96  movea 0x64,r0,r14
ram:00078a9a  divu r14,r15,r0
ram:00078a9e  mov r15,r11
ram:00078aa0  mulu 0x108,r11,r0
ram:00078aa4  mov r11,r13
ram:00078aa6  mov r13,r29
ram:00078aa8  movea 0x2710,r0,r10
ram:00078aac  divu r10,r29,r0
ram:00078ab0  br 0x00078ae6
ram:00078ab2  LAB_ram_00078ab2: mov r26,r17
ram:00078ab4  cmp r0,r17
ram:00078ab6  be 0x00078acc
ram:00078ab8  mov r29,r14
ram:00078aba  mulu 0x16,r14,r0
ram:00078abe  mov r14,r16
ram:00078ac0  mov r16,r29
ram:00078ac2  movea 0x64,r0,r13
ram:00078ac6  divu r13,r29,r0
ram:00078aca  br 0x00078ae6
ram:00078acc  LAB_ram_00078acc: mov r29,r12
ram:00078ace  mov 0xa,r11
ram:00078ad0  divu r11,r12,r0
ram:00078ad4  mov r12,r16
ram:00078ad6  mulu 0x16,r16,r0
ram:00078ada  mov r16,r10
ram:00078adc  mov r10,r29
ram:00078ade  movea 0x2710,r0,r15
ram:00078ae2  divu r15,r29,r0
ram:00078ae6  LAB_ram_00078ae6: mov r25,r14
ram:00078ae8  add r27,r14
ram:00078aea  andi 0xff,r29,r13
ram:00078aee  mov r13,r12
ram:00078af0  zxb r12
ram:00078af2  st.b r12,0x0[r14]
ram:00078af6  mov r25,r11
ram:00078af8  addi 0x1,r11,r10
ram:00078afc  mov r10,r17
ram:00078afe  add r27,r17
ram:00078b00  mov r29,r16
ram:00078b02  shr 0x8,r16
ram:00078b04  andi 0xff,r16,r15
ram:00078b08  mov r15,r14
ram:00078b0a  zxb r14
ram:00078b0c  st.b r14,0x0[r17]
ram:00078b10  mov r25,r13
ram:00078b12  addi 0x2,r13,r12
ram:00078b16  mov r12,r11
ram:00078b18  add r27,r11
ram:00078b1a  mov r29,r10
ram:00078b1c  shr 0x10,r10
ram:00078b1e  andi 0xff,r10,r17
ram:00078b22  mov r17,r16
ram:00078b24  zxb r16
ram:00078b26  st.b r16,0x0[r11]
ram:00078b2a  br 0x00078b6a
ram:00078b2c  LAB_ram_00078b2c: ld.w 0x8[r28],r15
ram:00078b30  cmp r0,r15
ram:00078b32  bne 0x00078b3a
ram:00078b34  movea 0x10,r0,r10
ram:00078b38  br 0x00078b3e
ram:00078b3a  LAB_ram_00078b3a: movea 0x20,r0,r10
ram:00078b3e  LAB_ram_00078b3e: mov r10,r15
ram:00078b40  mov r15,r14
ram:00078b42  not r14,r13
ram:00078b44  addi 0x6,r27,r12
ram:00078b48  ld.bu 0x0[r12],r11
ram:00078b4c  and r13,r11
ram:00078b4e  st.b r11,0x0[r12]
ram:00078b52  mov r26,r10
ram:00078b54  cmp r0,r10
ram:00078b56  bne 0x00078b6a
ram:00078b58  mov r15,r17
ram:00078b5a  mov r17,r16
ram:00078b5c  addi 0x6,r27,r15
ram:00078b60  ld.bu 0x0[r15],r14
ram:00078b64  or r16,r14
ram:00078b66  st.b r14,0x0[r15]
ram:00078b6a  LAB_ram_00078b6a: ld.w 0x18[sp],lp
ram:00078b6e  ld.w 0x0[sp],r29
ram:00078b72  ld.w 0x4[sp],r28
ram:00078b76  ld.w 0x8[sp],r27
ram:00078b7a  ld.w 0xc[sp],r26
ram:00078b7e  ld.w 0x10[sp],r25
ram:00078b82  ld.w 0x14[sp],r24
ram:00078b86  addi 0x1c,sp,sp
ram:00078b8a  jmp [lp]
*/
