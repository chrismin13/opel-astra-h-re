// app_checksum_test @ ram:000a4ada  (248 bytes)

/* (start, end): 16-bit 0 minus every byte, stored after F0 0D */

bool app_checksum_test(byte *param_1,byte *param_2)

{
  byte *pbVar1;
  byte bVar2;
  
  bVar2 = 0;
  DAT_ram_01002550 = CONCAT11(param_2[2],param_2[3]);
  DAT_ram_01002552 = 0;
  FUN_ram_0002ed06(DAT_ram_010418b4,8);
  log_printf(s_storedCs___x_startAddr___x_endAd_ram_00008874,DAT_ram_01002550,param_1,param_2);
  while (param_1 != param_2) {
    pbVar1 = param_2;
    if (param_1 + 500 < param_2) {
      pbVar1 = param_1 + 500;
    }
    for (; param_1 < pbVar1; param_1 = param_1 + 1) {
      DAT_ram_01002552 = DAT_ram_01002552 - (ushort)*param_1;
    }
    bVar2 = bVar2 + 1;
    if (bVar2 < 0x65) {
      FUN_ram_00008a18();
    }
    else {
      bVar2 = 0;
      FUN_ram_00008d16(5);
    }
  }
  return DAT_ram_01002550 == DAT_ram_01002552;
}


/* ---- disassembly ----
ram:000a4ada  addi -0x14,sp,sp
ram:000a4ade  st.w lp,0x10[sp]
ram:000a4ae2  st.w r26,0xc[sp]
ram:000a4ae6  st.w r27,0x8[sp]
ram:000a4aea  st.w r28,0x4[sp]
ram:000a4aee  st.w r29,0x0[sp]
ram:000a4af2  mov r6,r29
ram:000a4af4  mov r7,r28
ram:000a4af6  mov 0x0,r26
ram:000a4af8  mov 0x0,r27
ram:000a4afa  addi 0x2,r28,r17
ram:000a4afe  ld.bu 0x0[r17],r16
ram:000a4b02  mov r16,r15
ram:000a4b04  shl 0x8,r15
ram:000a4b06  addi 0x3,r28,r14
ram:000a4b0a  ld.bu 0x0[r14],r13
ram:000a4b0e  mov r13,r12
ram:000a4b10  or r15,r12
ram:000a4b12  mov r12,r11
ram:000a4b14  zxh r11
ram:000a4b16  movhi 0x100,r0,r1
ram:000a4b1a  st.h r11,0x2550[r1]
ram:000a4b1e  movhi 0x100,r0,r1
ram:000a4b22  st.h r0,0x2552[r1]
ram:000a4b26  movhi 0x104,r0,r6
ram:000a4b2a  ld.w 0x18b4[r6],r6
ram:000a4b2e  mov 0x8,r7
ram:000a4b30  jarl 0x0002ed06,lp
ram:000a4b34  movhi 0x100,r0,r10
ram:000a4b38  ld.hu 0x2550[r10],r10
ram:000a4b3c  mov r10,r7
ram:000a4b3e  mov r29,r8
ram:000a4b40  mov r28,r9
ram:000a4b42  mov 0x8874,r6
ram:000a4b48  jarl 0x0002ed62,lp
ram:000a4b4c  br 0x000a4b96
ram:000a4b4e  LAB_ram_000a4b4e: addi 0x1f4,r29,r17
ram:000a4b52  cmp r28,r17
ram:000a4b54  bnc 0x000a4b5c
ram:000a4b56  addi 0x1f4,r29,r10
ram:000a4b5a  br 0x000a4b78
ram:000a4b5c  LAB_ram_000a4b5c: mov r28,r10
ram:000a4b5e  br 0x000a4b78
ram:000a4b60  LAB_ram_000a4b60: ld.bu 0x0[r29],r16
ram:000a4b64  mov r16,r15
ram:000a4b66  mov 0x1002552,r11
ram:000a4b6c  ld.hu 0x0[r11],r14
ram:000a4b70  sub r15,r14
ram:000a4b72  st.h r14,0x0[r11]
ram:000a4b76  add 0x1,r29
ram:000a4b78  LAB_ram_000a4b78: cmp r10,r29
ram:000a4b7a  bc 0x000a4b60
ram:000a4b7c  add 0x1,r27
ram:000a4b7e  zxb r27
ram:000a4b80  mov r27,r13
ram:000a4b82  addi -0x65,r13,r0
ram:000a4b86  bnc 0x000a4b92
ram:000a4b88  mov 0x0,r27
ram:000a4b8a  mov 0x5,r6
ram:000a4b8c  jarl 0x00008d16,lp
ram:000a4b90  br 0x000a4b96
ram:000a4b92  LAB_ram_000a4b92: jarl 0x00008a18,lp
ram:000a4b96  LAB_ram_000a4b96: cmp r28,r29
ram:000a4b98  bne 0x000a4b4e
ram:000a4b9a  movhi 0x100,r0,r12
ram:000a4b9e  ld.hu 0x2550[r12],r12
ram:000a4ba2  movhi 0x100,r0,r11
ram:000a4ba6  ld.hu 0x2552[r11],r11
ram:000a4baa  cmp r11,r12
ram:000a4bac  bne 0x000a4bb0
ram:000a4bae  mov 0x1,r26
ram:000a4bb0  LAB_ram_000a4bb0: mov r26,r10
ram:000a4bb2  mov r10,r11
ram:000a4bb4  zxb r11
ram:000a4bb6  mov r11,r10
ram:000a4bb8  ld.w 0x10[sp],lp
ram:000a4bbc  ld.w 0x0[sp],r29
ram:000a4bc0  ld.w 0x4[sp],r28
ram:000a4bc4  ld.w 0x8[sp],r27
ram:000a4bc8  ld.w 0xc[sp],r26
ram:000a4bcc  addi 0x14,sp,sp
ram:000a4bd0  jmp [lp]
*/
