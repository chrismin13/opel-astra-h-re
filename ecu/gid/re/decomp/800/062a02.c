// FUN_ram_00062a02 @ ram:00062a02  (184 bytes)

void FUN_ram_00062a02(byte *param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar1 = (byte *)FUN_ram_000626ca(param_1,param_2 & 0xff);
  pbVar2 = param_1 + (0x1890 / *param_1) * ((param_2 & 0xffff) - 0x80) + 0x24;
  if (((pbVar1 != (byte *)0x0) && (((pbVar1 != pbVar2 || (param_3 != 0)) && (pbVar1[0xf] != 0)))) &&
     (pbVar1[0xe] != 0)) {
    if (pbVar1 != pbVar2) {
      FUN_ram_000abd0e(pbVar2,pbVar1,0x12);
    }
    if (param_3 == 0) {
      FUN_ram_000629fa(param_1,pbVar2,pbVar1);
    }
    else {
      FUN_ram_000626ec(param_1,pbVar2,param_3);
    }
    *(byte **)(param_1 + (param_2 & 0xffff) * 4 + -0x1fc) = pbVar2;
  }
  FUN_ram_000626ca(param_1,param_2 & 0xff);
  return;
}


/* ---- disassembly ----
ram:00062a02  addi -0x18,sp,sp
ram:00062a06  st.w lp,0x14[sp]
ram:00062a0a  st.w r28,0x4[sp]
ram:00062a0e  st.w r29,0x0[sp]
ram:00062a12  st.w r25,0x10[sp]
ram:00062a16  mov r8,r25
ram:00062a18  st.w r27,0x8[sp]
ram:00062a1c  mov r6,r27
ram:00062a1e  st.w r26,0xc[sp]
ram:00062a22  zxh r7
ram:00062a24  mov r7,r26
ram:00062a26  zxb r7
ram:00062a28  jarl 0x000626ca,lp
ram:00062a2c  ld.bu 0x0[r27],r13
ram:00062a30  movea 0x1890,r0,r29
ram:00062a34  addi -0x80,r26,r12
ram:00062a38  divh r13,r29
ram:00062a3a  mul r12,r29,r0
ram:00062a3e  mov r10,r28
ram:00062a40  movea 0x24,r27,r16
ram:00062a44  add r16,r29
ram:00062a46  cmp r0,r28
ram:00062a48  be 0x00062a92
ram:00062a4a  cmp r29,r28
ram:00062a4c  bne 0x00062a52
ram:00062a4e  cmp r0,r25
ram:00062a50  be 0x00062a92
ram:00062a52  LAB_ram_00062a52: ld.bu 0xf[r28],r15
ram:00062a56  cmp r0,r15
ram:00062a58  be 0x00062a92
ram:00062a5a  ld.bu 0xe[r28],r14
ram:00062a5e  cmp r0,r14
ram:00062a60  be 0x00062a92
ram:00062a62  cmp r29,r28
ram:00062a64  be 0x00062a72
ram:00062a66  mov r29,r6
ram:00062a68  mov r28,r7
ram:00062a6a  movea 0x12,r0,r8
ram:00062a6e  jarl 0x000abd0e,lp
ram:00062a72  LAB_ram_00062a72: mov r27,r6
ram:00062a74  mov r29,r7
ram:00062a76  cmp r0,r25
ram:00062a78  be 0x00062a82
ram:00062a7a  mov r25,r8
ram:00062a7c  jarl 0x000626ec,lp
ram:00062a80  br 0x00062a88
ram:00062a82  LAB_ram_00062a82: mov r28,r8
ram:00062a84  jarl 0x000629fa,lp
ram:00062a88  LAB_ram_00062a88: mov r26,r11
ram:00062a8a  shl 0x2,r11
ram:00062a8c  add r27,r11
ram:00062a8e  st.w r29,-0x1fc[r11]
ram:00062a92  LAB_ram_00062a92: mov r27,r6
ram:00062a94  mov r26,r7
ram:00062a96  zxb r7
ram:00062a98  jarl 0x000626ca,lp
ram:00062a9c  ld.w 0x10[sp],r25
ram:00062aa0  ld.w 0xc[sp],r26
ram:00062aa4  ld.w 0x8[sp],r27
ram:00062aa8  ld.w 0x4[sp],r28
ram:00062aac  ld.w 0x0[sp],r29
ram:00062ab0  ld.w 0x14[sp],lp
ram:00062ab4  addi 0x18,sp,sp
ram:00062ab8  jmp [lp]
*/
