// FUN_ram_00062a3c @ ram:00062a3c  (184 bytes)

void FUN_ram_00062a3c(byte *param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  
  pbVar1 = (byte *)FUN_ram_00062704(param_1,param_2 & 0xff);
  pbVar2 = param_1 + (0x1890 / *param_1) * ((param_2 & 0xffff) - 0x80) + 0x24;
  if (((pbVar1 != (byte *)0x0) && (((pbVar1 != pbVar2 || (param_3 != 0)) && (pbVar1[0xf] != 0)))) &&
     (pbVar1[0xe] != 0)) {
    if (pbVar1 != pbVar2) {
      FUN_ram_000acbce(pbVar2,pbVar1,0x12);
    }
    if (param_3 == 0) {
      FUN_ram_00062a34(param_1,pbVar2,pbVar1);
    }
    else {
      FUN_ram_00062726(param_1,pbVar2,param_3);
    }
    *(byte **)(param_1 + (param_2 & 0xffff) * 4 + -0x1fc) = pbVar2;
  }
  FUN_ram_00062704(param_1,param_2 & 0xff);
  return;
}


/* ---- disassembly ----
ram:00062a3c  addi -0x18,sp,sp
ram:00062a40  st.w lp,0x14[sp]
ram:00062a44  st.w r28,0x4[sp]
ram:00062a48  st.w r29,0x0[sp]
ram:00062a4c  st.w r25,0x10[sp]
ram:00062a50  mov r8,r25
ram:00062a52  st.w r27,0x8[sp]
ram:00062a56  mov r6,r27
ram:00062a58  st.w r26,0xc[sp]
ram:00062a5c  zxh r7
ram:00062a5e  mov r7,r26
ram:00062a60  zxb r7
ram:00062a62  jarl 0x00062704,lp
ram:00062a66  ld.bu 0x0[r27],r13
ram:00062a6a  movea 0x1890,r0,r29
ram:00062a6e  addi -0x80,r26,r12
ram:00062a72  divh r13,r29
ram:00062a74  mul r12,r29,r0
ram:00062a78  mov r10,r28
ram:00062a7a  movea 0x24,r27,r16
ram:00062a7e  add r16,r29
ram:00062a80  cmp r0,r28
ram:00062a82  be 0x00062acc
ram:00062a84  cmp r29,r28
ram:00062a86  bne 0x00062a8c
ram:00062a88  cmp r0,r25
ram:00062a8a  be 0x00062acc
ram:00062a8c  LAB_ram_00062a8c: ld.bu 0xf[r28],r15
ram:00062a90  cmp r0,r15
ram:00062a92  be 0x00062acc
ram:00062a94  ld.bu 0xe[r28],r14
ram:00062a98  cmp r0,r14
ram:00062a9a  be 0x00062acc
ram:00062a9c  cmp r29,r28
ram:00062a9e  be 0x00062aac
ram:00062aa0  mov r29,r6
ram:00062aa2  mov r28,r7
ram:00062aa4  movea 0x12,r0,r8
ram:00062aa8  jarl 0x000acbce,lp
ram:00062aac  LAB_ram_00062aac: mov r27,r6
ram:00062aae  mov r29,r7
ram:00062ab0  cmp r0,r25
ram:00062ab2  be 0x00062abc
ram:00062ab4  mov r25,r8
ram:00062ab6  jarl 0x00062726,lp
ram:00062aba  br 0x00062ac2
ram:00062abc  LAB_ram_00062abc: mov r28,r8
ram:00062abe  jarl 0x00062a34,lp
ram:00062ac2  LAB_ram_00062ac2: mov r26,r11
ram:00062ac4  shl 0x2,r11
ram:00062ac6  add r27,r11
ram:00062ac8  st.w r29,-0x1fc[r11]
ram:00062acc  LAB_ram_00062acc: mov r27,r6
ram:00062ace  mov r26,r7
ram:00062ad0  zxb r7
ram:00062ad2  jarl 0x00062704,lp
ram:00062ad6  ld.w 0x10[sp],r25
ram:00062ada  ld.w 0xc[sp],r26
ram:00062ade  ld.w 0x8[sp],r27
ram:00062ae2  ld.w 0x4[sp],r28
ram:00062ae6  ld.w 0x0[sp],r29
ram:00062aea  ld.w 0x14[sp],lp
ram:00062aee  addi 0x18,sp,sp
ram:00062af2  jmp [lp]
*/
