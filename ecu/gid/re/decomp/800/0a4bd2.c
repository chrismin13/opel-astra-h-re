// app_checksum_run @ ram:000a4bd2  (322 bytes)

/* Tests the bootloader and the application */

undefined4 app_checksum_run(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = app_checksum_test(0,0x7ffc);
  if (iVar1 == 0) {
    FUN_ram_0002ed06(DAT_ram_010418b4,8);
    log_printf(s_Wrong_bootlaoder_checksum__store_ram_00008944,DAT_ram_01002550,DAT_ram_01002552);
  }
  else {
    FUN_ram_0002ed06(DAT_ram_010418b4,8);
    log_printf(s_Correct_bootlaoder_checksum__sto_ram_0000890c,DAT_ram_01002550,DAT_ram_01002552);
  }
  DAT_ram_01002554 = DAT_ram_01002552;
  iVar2 = app_checksum_test(0x8000,0x13fffc);
  if (iVar2 == 0) {
    FUN_ram_0002ed06(DAT_ram_010418b4,8);
    log_printf(s_Wrong_application_checksum__stor_ram_000088d4,DAT_ram_01002550,DAT_ram_01002552);
  }
  else {
    FUN_ram_0002ed06(DAT_ram_010418b4,8);
    log_printf(s_Correct_application_checksum__st_ram_0000889c,DAT_ram_01002550,DAT_ram_01002552);
  }
  DAT_ram_01002556 = DAT_ram_01002552;
  cs_post_message(0x117,0,0);
  uVar3 = 0;
  if ((iVar2 != 0) && (iVar1 != 0)) {
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000a4bd2  add -0xc,sp
ram:000a4bd4  st.w lp,0x8[sp]
ram:000a4bd8  st.w r28,0x4[sp]
ram:000a4bdc  st.w r29,0x0[sp]
ram:000a4be0  mov 0x0,r6
ram:000a4be2  movea 0x7ffc,r0,r7
ram:000a4be6  jarl 0x000a4ada,lp
ram:000a4bea  cmp r0,r10
ram:000a4bec  be 0x000a4c1e
ram:000a4bee  movhi 0x104,r0,r6
ram:000a4bf2  ld.w 0x18b4[r6],r6
ram:000a4bf6  mov 0x8,r7
ram:000a4bf8  jarl 0x0002ed06,lp
ram:000a4bfc  movhi 0x100,r0,r17
ram:000a4c00  ld.hu 0x2550[r17],r17
ram:000a4c04  mov r17,r7
ram:000a4c06  movhi 0x100,r0,r16
ram:000a4c0a  ld.hu 0x2552[r16],r16
ram:000a4c0e  mov r16,r8
ram:000a4c10  mov 0x890c,r6
ram:000a4c16  jarl 0x0002ed62,lp
ram:000a4c1a  mov 0x1,r29
ram:000a4c1c  br 0x000a4c4c
ram:000a4c1e  LAB_ram_000a4c1e: movhi 0x104,r0,r6
ram:000a4c22  ld.w 0x18b4[r6],r6
ram:000a4c26  mov 0x8,r7
ram:000a4c28  jarl 0x0002ed06,lp
ram:000a4c2c  movhi 0x100,r0,r15
ram:000a4c30  ld.hu 0x2550[r15],r15
ram:000a4c34  mov r15,r7
ram:000a4c36  movhi 0x100,r0,r14
ram:000a4c3a  ld.hu 0x2552[r14],r14
ram:000a4c3e  mov r14,r8
ram:000a4c40  mov 0x8944,r6
ram:000a4c46  jarl 0x0002ed62,lp
ram:000a4c4a  mov 0x0,r29
ram:000a4c4c  LAB_ram_000a4c4c: movhi 0x100,r0,r13
ram:000a4c50  ld.hu 0x2552[r13],r13
ram:000a4c54  movhi 0x100,r0,r1
ram:000a4c58  st.h r13,0x2554[r1]
ram:000a4c5c  ori 0x8000,r0,r6
ram:000a4c60  mov 0x13fffc,r7
ram:000a4c66  jarl 0x000a4ada,lp
ram:000a4c6a  cmp r0,r10
ram:000a4c6c  be 0x000a4c9e
ram:000a4c6e  movhi 0x104,r0,r6
ram:000a4c72  ld.w 0x18b4[r6],r6
ram:000a4c76  mov 0x8,r7
ram:000a4c78  jarl 0x0002ed06,lp
ram:000a4c7c  movhi 0x100,r0,r12
ram:000a4c80  ld.hu 0x2550[r12],r12
ram:000a4c84  mov r12,r7
ram:000a4c86  movhi 0x100,r0,r11
ram:000a4c8a  ld.hu 0x2552[r11],r11
ram:000a4c8e  mov r11,r8
ram:000a4c90  mov 0x889c,r6
ram:000a4c96  jarl 0x0002ed62,lp
ram:000a4c9a  mov 0x1,r28
ram:000a4c9c  br 0x000a4ccc
ram:000a4c9e  LAB_ram_000a4c9e: movhi 0x104,r0,r6
ram:000a4ca2  ld.w 0x18b4[r6],r6
ram:000a4ca6  mov 0x8,r7
ram:000a4ca8  jarl 0x0002ed06,lp
ram:000a4cac  movhi 0x100,r0,r10
ram:000a4cb0  ld.hu 0x2550[r10],r10
ram:000a4cb4  mov r10,r7
ram:000a4cb6  movhi 0x100,r0,r17
ram:000a4cba  ld.hu 0x2552[r17],r17
ram:000a4cbe  mov r17,r8
ram:000a4cc0  mov 0x88d4,r6
ram:000a4cc6  jarl 0x0002ed62,lp
ram:000a4cca  mov 0x0,r28
ram:000a4ccc  LAB_ram_000a4ccc: movhi 0x100,r0,r16
ram:000a4cd0  ld.hu 0x2552[r16],r16
ram:000a4cd4  movhi 0x100,r0,r1
ram:000a4cd8  st.h r16,0x2556[r1]
ram:000a4cdc  movea 0x117,r0,r6
ram:000a4ce0  mov 0x0,r7
ram:000a4ce2  mov 0x0,r8
ram:000a4ce4  jarl 0x0003a4e6,lp
ram:000a4ce8  mov 0x0,r11
ram:000a4cea  mov r28,r15
ram:000a4cec  cmp r0,r15
ram:000a4cee  be 0x000a4cf8
ram:000a4cf0  mov r29,r14
ram:000a4cf2  cmp r0,r14
ram:000a4cf4  be 0x000a4cf8
ram:000a4cf6  mov 0x1,r11
ram:000a4cf8  LAB_ram_000a4cf8: mov r11,r13
ram:000a4cfa  zxb r13
ram:000a4cfc  mov r13,r12
ram:000a4cfe  mov r12,r11
ram:000a4d00  zxb r11
ram:000a4d02  mov r11,r10
ram:000a4d04  ld.w 0x8[sp],lp
ram:000a4d08  ld.w 0x0[sp],r29
ram:000a4d0c  ld.w 0x4[sp],r28
ram:000a4d10  add 0xc,sp
ram:000a4d12  jmp [lp]
*/
