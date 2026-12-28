// app_checksum_run @ ram:000a599c  (322 bytes)

/* Tests the bootloader and the application */

undefined4 app_checksum_run(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = app_checksum_test(0,0x7ffc);
  if (iVar1 == 0) {
    FUN_ram_0002ea64(DAT_ram_010421dc,8);
    log_printf(s_Wrong_bootlaoder_checksum__store_ram_00008944,DAT_ram_01002554,DAT_ram_01002556);
  }
  else {
    FUN_ram_0002ea64(DAT_ram_010421dc,8);
    log_printf(s_Correct_bootlaoder_checksum__sto_ram_0000890c,DAT_ram_01002554,DAT_ram_01002556);
  }
  DAT_ram_01002558 = DAT_ram_01002556;
  iVar2 = app_checksum_test(0x8000,0x13fffc);
  if (iVar2 == 0) {
    FUN_ram_0002ea64(DAT_ram_010421dc,8);
    log_printf(s_Wrong_application_checksum__stor_ram_000088d4,DAT_ram_01002554,DAT_ram_01002556);
  }
  else {
    FUN_ram_0002ea64(DAT_ram_010421dc,8);
    log_printf(s_Correct_application_checksum__st_ram_0000889c,DAT_ram_01002554,DAT_ram_01002556);
  }
  DAT_ram_0100255a = DAT_ram_01002556;
  cs_post_message(0x117,0,0);
  uVar3 = 0;
  if ((iVar2 != 0) && (iVar1 != 0)) {
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000a599c  add -0xc,sp
ram:000a599e  st.w lp,0x8[sp]
ram:000a59a2  st.w r28,0x4[sp]
ram:000a59a6  st.w r29,0x0[sp]
ram:000a59aa  mov 0x0,r6
ram:000a59ac  movea 0x7ffc,r0,r7
ram:000a59b0  jarl 0x000a58a4,lp
ram:000a59b4  cmp r0,r10
ram:000a59b6  be 0x000a59e8
ram:000a59b8  movhi 0x104,r0,r6
ram:000a59bc  ld.w 0x21dc[r6],r6
ram:000a59c0  mov 0x8,r7
ram:000a59c2  jarl 0x0002ea64,lp
ram:000a59c6  movhi 0x100,r0,r17
ram:000a59ca  ld.hu 0x2554[r17],r17
ram:000a59ce  mov r17,r7
ram:000a59d0  movhi 0x100,r0,r16
ram:000a59d4  ld.hu 0x2556[r16],r16
ram:000a59d8  mov r16,r8
ram:000a59da  mov 0x890c,r6
ram:000a59e0  jarl 0x0002eac0,lp
ram:000a59e4  mov 0x1,r29
ram:000a59e6  br 0x000a5a16
ram:000a59e8  LAB_ram_000a59e8: movhi 0x104,r0,r6
ram:000a59ec  ld.w 0x21dc[r6],r6
ram:000a59f0  mov 0x8,r7
ram:000a59f2  jarl 0x0002ea64,lp
ram:000a59f6  movhi 0x100,r0,r15
ram:000a59fa  ld.hu 0x2554[r15],r15
ram:000a59fe  mov r15,r7
ram:000a5a00  movhi 0x100,r0,r14
ram:000a5a04  ld.hu 0x2556[r14],r14
ram:000a5a08  mov r14,r8
ram:000a5a0a  mov 0x8944,r6
ram:000a5a10  jarl 0x0002eac0,lp
ram:000a5a14  mov 0x0,r29
ram:000a5a16  LAB_ram_000a5a16: movhi 0x100,r0,r13
ram:000a5a1a  ld.hu 0x2556[r13],r13
ram:000a5a1e  movhi 0x100,r0,r1
ram:000a5a22  st.h r13,0x2558[r1]
ram:000a5a26  ori 0x8000,r0,r6
ram:000a5a2a  mov 0x13fffc,r7
ram:000a5a30  jarl 0x000a58a4,lp
ram:000a5a34  cmp r0,r10
ram:000a5a36  be 0x000a5a68
ram:000a5a38  movhi 0x104,r0,r6
ram:000a5a3c  ld.w 0x21dc[r6],r6
ram:000a5a40  mov 0x8,r7
ram:000a5a42  jarl 0x0002ea64,lp
ram:000a5a46  movhi 0x100,r0,r12
ram:000a5a4a  ld.hu 0x2554[r12],r12
ram:000a5a4e  mov r12,r7
ram:000a5a50  movhi 0x100,r0,r11
ram:000a5a54  ld.hu 0x2556[r11],r11
ram:000a5a58  mov r11,r8
ram:000a5a5a  mov 0x889c,r6
ram:000a5a60  jarl 0x0002eac0,lp
ram:000a5a64  mov 0x1,r28
ram:000a5a66  br 0x000a5a96
ram:000a5a68  LAB_ram_000a5a68: movhi 0x104,r0,r6
ram:000a5a6c  ld.w 0x21dc[r6],r6
ram:000a5a70  mov 0x8,r7
ram:000a5a72  jarl 0x0002ea64,lp
ram:000a5a76  movhi 0x100,r0,r10
ram:000a5a7a  ld.hu 0x2554[r10],r10
ram:000a5a7e  mov r10,r7
ram:000a5a80  movhi 0x100,r0,r17
ram:000a5a84  ld.hu 0x2556[r17],r17
ram:000a5a88  mov r17,r8
ram:000a5a8a  mov 0x88d4,r6
ram:000a5a90  jarl 0x0002eac0,lp
ram:000a5a94  mov 0x0,r28
ram:000a5a96  LAB_ram_000a5a96: movhi 0x100,r0,r16
ram:000a5a9a  ld.hu 0x2556[r16],r16
ram:000a5a9e  movhi 0x100,r0,r1
ram:000a5aa2  st.h r16,0x255a[r1]
ram:000a5aa6  movea 0x117,r0,r6
ram:000a5aaa  mov 0x0,r7
ram:000a5aac  mov 0x0,r8
ram:000a5aae  jarl 0x0003a250,lp
ram:000a5ab2  mov 0x0,r11
ram:000a5ab4  mov r28,r15
ram:000a5ab6  cmp r0,r15
ram:000a5ab8  be 0x000a5ac2
ram:000a5aba  mov r29,r14
ram:000a5abc  cmp r0,r14
ram:000a5abe  be 0x000a5ac2
ram:000a5ac0  mov 0x1,r11
ram:000a5ac2  LAB_ram_000a5ac2: mov r11,r13
ram:000a5ac4  zxb r13
ram:000a5ac6  mov r13,r12
ram:000a5ac8  mov r12,r11
ram:000a5aca  zxb r11
ram:000a5acc  mov r11,r10
ram:000a5ace  ld.w 0x8[sp],lp
ram:000a5ad2  ld.w 0x0[sp],r29
ram:000a5ad6  ld.w 0x4[sp],r28
ram:000a5ada  add 0xc,sp
ram:000a5adc  jmp [lp]
*/
