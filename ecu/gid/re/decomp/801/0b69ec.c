// FUN_ram_000b69ec @ ram:000b69ec  (290 bytes)

void FUN_ram_000b69ec(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_2c;
  int iStack_28;
  short sStack_24;
  short sStack_22;
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  
  if (DAT_ram_01045de0 == 1) {
    FUN_ram_000b6476();
  }
  else if (param_2 - param_4 != 0 || param_1 - param_3 != 0) {
    FUN_ram_000b6910(param_1 - param_3,param_2 - param_4,DAT_ram_01045de0 - 1,&iStack_2c,&iStack_28)
    ;
    if (iStack_2c < 1) {
      iVar3 = iStack_2c + -1;
      iVar2 = iStack_2c;
    }
    else {
      iVar2 = iStack_2c + 1;
      iVar3 = iStack_2c;
    }
    if (iStack_28 < 1) {
      iVar1 = iStack_28 + -1;
    }
    else {
      iVar1 = iStack_28;
      iStack_28 = iStack_28 + 1;
    }
    sStack_18 = (short)(iVar2 / 2);
    sStack_24 = sStack_18 + (short)param_1;
    sStack_16 = (short)(iStack_28 / 2);
    sStack_22 = sStack_16 + (short)param_2;
    sStack_1c = (short)(iVar3 / 2);
    sStack_20 = (short)param_1 - sStack_1c;
    sStack_1a = (short)(iVar1 / 2);
    sStack_1e = (short)param_2 - sStack_1a;
    sStack_1c = (short)param_3 - sStack_1c;
    sStack_1a = (short)param_4 - sStack_1a;
    sStack_18 = sStack_18 + (short)param_3;
    sStack_16 = sStack_16 + (short)param_4;
    FUN_ram_000b7104(&sStack_24,4,0,0);
    FUN_ram_000b69d8(param_1,param_2);
    FUN_ram_000b69d8(param_3,param_4);
  }
  return;
}


/* ---- disassembly ----
ram:000b69ec  addi -0x30,sp,sp
ram:000b69f0  st.w lp,0x2c[sp]
ram:000b69f4  st.w r29,0x1c[sp]
ram:000b69f8  mov r6,r29
ram:000b69fa  st.w r26,0x28[sp]
ram:000b69fe  st.w r27,0x24[sp]
ram:000b6a02  st.w r28,0x20[sp]
ram:000b6a06  movhi 0x104,r0,r15
ram:000b6a0a  ld.b 0x5de0[r15],r15
ram:000b6a0e  mov r7,r28
ram:000b6a10  mov r8,r27
ram:000b6a12  mov r9,r26
ram:000b6a14  andi 0xff,r15,r15
ram:000b6a18  cmp 0x1,r15
ram:000b6a1a  bne 0x000b6a22
ram:000b6a1c  jarl 0x000b6476,lp
ram:000b6a20  br 0x000b6af4
ram:000b6a22  LAB_ram_000b6a22: sub r27,r6
ram:000b6a24  sub r26,r7
ram:000b6a26  mov r7,r16
ram:000b6a28  or r6,r16
ram:000b6a2a  be 0x000b6af4
ram:000b6a2c  addi -0x1,r15,r8
ram:000b6a30  movea 0x8,sp,r13
ram:000b6a34  st.w r13,0x0[sp]
ram:000b6a38  movea 0x4,sp,r9
ram:000b6a3c  jarl 0x000b6910,lp
ram:000b6a40  ld.w 0x4[sp],r14
ram:000b6a44  cmp r0,r14
ram:000b6a46  ble 0x000b6a56
ram:000b6a48  addi 0x1,r14,r10
ram:000b6a4c  mov r10,r11
ram:000b6a4e  shr 0x1f,r11
ram:000b6a50  mov r14,r16
ram:000b6a52  shr 0x1f,r16
ram:000b6a54  br 0x000b6a62
ram:000b6a56  LAB_ram_000b6a56: mov r14,r11
ram:000b6a58  shr 0x1f,r11
ram:000b6a5a  mov r14,r10
ram:000b6a5c  add -0x1,r14
ram:000b6a5e  mov r14,r16
ram:000b6a60  shr 0x1f,r16
ram:000b6a62  LAB_ram_000b6a62: add r11,r10
ram:000b6a64  sar 0x1,r10
ram:000b6a66  ld.w 0x8[sp],r12
ram:000b6a6a  add r16,r14
ram:000b6a6c  mov r14,r11
ram:000b6a6e  sar 0x1,r11
ram:000b6a70  cmp r0,r12
ram:000b6a72  ble 0x000b6a84
ram:000b6a74  addi 0x1,r12,r9
ram:000b6a78  mov r9,r17
ram:000b6a7a  shr 0x1f,r17
ram:000b6a7c  mov r12,r14
ram:000b6a7e  shr 0x1f,r14
ram:000b6a80  mov r12,r8
ram:000b6a82  br 0x000b6a92
ram:000b6a84  LAB_ram_000b6a84: mov r12,r17
ram:000b6a86  shr 0x1f,r17
ram:000b6a88  mov r12,r9
ram:000b6a8a  addi -0x1,r12,r8
ram:000b6a8e  mov r8,r14
ram:000b6a90  shr 0x1f,r14
ram:000b6a92  LAB_ram_000b6a92: add r17,r9
ram:000b6a94  sar 0x1,r9
ram:000b6a96  add r14,r8
ram:000b6a98  sar 0x1,r8
ram:000b6a9a  mov r10,r16
ram:000b6a9c  add r29,r16
ram:000b6a9e  st.h r16,0xc[sp]
ram:000b6aa2  mov r9,r15
ram:000b6aa4  add r28,r15
ram:000b6aa6  st.h r15,0xe[sp]
ram:000b6aaa  mov r29,r14
ram:000b6aac  sub r11,r14
ram:000b6aae  st.h r14,0x10[sp]
ram:000b6ab2  mov r28,r13
ram:000b6ab4  sub r8,r13
ram:000b6ab6  st.h r13,0x12[sp]
ram:000b6aba  mov r27,r12
ram:000b6abc  sub r11,r12
ram:000b6abe  st.h r12,0x14[sp]
ram:000b6ac2  mov r26,r11
ram:000b6ac4  sub r8,r11
ram:000b6ac6  st.h r11,0x16[sp]
ram:000b6aca  add r27,r10
ram:000b6acc  st.h r10,0x18[sp]
ram:000b6ad0  add r26,r9
ram:000b6ad2  st.h r9,0x1a[sp]
ram:000b6ad6  movea 0xc,sp,r6
ram:000b6ada  mov 0x4,r7
ram:000b6adc  mov 0x0,r8
ram:000b6ade  mov 0x0,r9
ram:000b6ae0  jarl 0x000b7104,lp
ram:000b6ae4  mov r29,r6
ram:000b6ae6  mov r28,r7
ram:000b6ae8  jarl 0x000b69d8,lp
ram:000b6aec  mov r27,r6
ram:000b6aee  mov r26,r7
ram:000b6af0  jarl 0x000b69d8,lp
ram:000b6af4  LAB_ram_000b6af4: ld.w 0x28[sp],r26
ram:000b6af8  ld.w 0x24[sp],r27
ram:000b6afc  ld.w 0x20[sp],r28
ram:000b6b00  ld.w 0x1c[sp],r29
ram:000b6b04  ld.w 0x2c[sp],lp
ram:000b6b08  addi 0x30,sp,sp
ram:000b6b0c  jmp [lp]
*/
