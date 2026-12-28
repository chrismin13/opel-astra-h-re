// app_checksum_run @ ram:000a2e0e  (322 bytes)

/* Boot block 0-7FFC, then 8000-13FFFC; 10 s after start */

undefined4 app_checksum_run(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = app_checksum_test(0,0x7ffc);
  if (iVar1 == 0) {
    log_begin_module(DAT_ram_010c1eac,8);
    log_printf(s_Wrong_bootlaoder_checksum__store_ram_000089ec,DAT_ram_01082934,DAT_ram_01082936);
  }
  else {
    log_begin_module(DAT_ram_010c1eac,8);
    log_printf(s_Correct_bootlaoder_checksum__sto_ram_000089b4,DAT_ram_01082934,DAT_ram_01082936);
  }
  DAT_ram_01082938 = DAT_ram_01082936;
  iVar2 = app_checksum_test(0x8000,&DAT_ram_0077fffc);
  if (iVar2 == 0) {
    log_begin_module(DAT_ram_010c1eac,8);
    log_printf(s_Wrong_application_checksum__stor_ram_0000897c,DAT_ram_01082934,DAT_ram_01082936);
  }
  else {
    log_begin_module(DAT_ram_010c1eac,8);
    log_printf(s_Correct_application_checksum__st_ram_00008944,DAT_ram_01082934,DAT_ram_01082936);
  }
  DAT_ram_0108293a = DAT_ram_01082936;
  cs_call_subscribers(0x117,0,0);
  uVar3 = 0;
  if ((iVar2 != 0) && (iVar1 != 0)) {
    uVar3 = 1;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000a2e0e  add -0xc,sp
ram:000a2e10  st.w lp,0x8[sp]
ram:000a2e14  st.w r28,0x4[sp]
ram:000a2e18  st.w r29,0x0[sp]
ram:000a2e1c  mov 0x0,r6
ram:000a2e1e  movea 0x7ffc,r0,r7
ram:000a2e22  jarl 0x000a2d16,lp
ram:000a2e26  cmp r0,r10
ram:000a2e28  be 0x000a2e5a
ram:000a2e2a  movhi 0x10c,r0,r6
ram:000a2e2e  ld.w 0x1eac[r6],r6
ram:000a2e32  mov 0x8,r7
ram:000a2e34  jarl 0x0002e1c2,lp
ram:000a2e38  movhi 0x108,r0,r17
ram:000a2e3c  ld.hu 0x2934[r17],r17
ram:000a2e40  mov r17,r7
ram:000a2e42  movhi 0x108,r0,r16
ram:000a2e46  ld.hu 0x2936[r16],r16
ram:000a2e4a  mov r16,r8
ram:000a2e4c  mov 0x89b4,r6
ram:000a2e52  jarl 0x0002e21e,lp
ram:000a2e56  mov 0x1,r29
ram:000a2e58  br 0x000a2e88
ram:000a2e5a  LAB_ram_000a2e5a: movhi 0x10c,r0,r6
ram:000a2e5e  ld.w 0x1eac[r6],r6
ram:000a2e62  mov 0x8,r7
ram:000a2e64  jarl 0x0002e1c2,lp
ram:000a2e68  movhi 0x108,r0,r15
ram:000a2e6c  ld.hu 0x2934[r15],r15
ram:000a2e70  mov r15,r7
ram:000a2e72  movhi 0x108,r0,r14
ram:000a2e76  ld.hu 0x2936[r14],r14
ram:000a2e7a  mov r14,r8
ram:000a2e7c  mov 0x89ec,r6
ram:000a2e82  jarl 0x0002e21e,lp
ram:000a2e86  mov 0x0,r29
ram:000a2e88  LAB_ram_000a2e88: movhi 0x108,r0,r13
ram:000a2e8c  ld.hu 0x2936[r13],r13
ram:000a2e90  movhi 0x108,r0,r1
ram:000a2e94  st.h r13,0x2938[r1]
ram:000a2e98  ori 0x8000,r0,r6
ram:000a2e9c  mov 0x77fffc,r7
ram:000a2ea2  jarl 0x000a2d16,lp
ram:000a2ea6  cmp r0,r10
ram:000a2ea8  be 0x000a2eda
ram:000a2eaa  movhi 0x10c,r0,r6
ram:000a2eae  ld.w 0x1eac[r6],r6
ram:000a2eb2  mov 0x8,r7
ram:000a2eb4  jarl 0x0002e1c2,lp
ram:000a2eb8  movhi 0x108,r0,r12
ram:000a2ebc  ld.hu 0x2934[r12],r12
ram:000a2ec0  mov r12,r7
ram:000a2ec2  movhi 0x108,r0,r11
ram:000a2ec6  ld.hu 0x2936[r11],r11
ram:000a2eca  mov r11,r8
ram:000a2ecc  mov 0x8944,r6
ram:000a2ed2  jarl 0x0002e21e,lp
ram:000a2ed6  mov 0x1,r28
ram:000a2ed8  br 0x000a2f08
ram:000a2eda  LAB_ram_000a2eda: movhi 0x10c,r0,r6
ram:000a2ede  ld.w 0x1eac[r6],r6
ram:000a2ee2  mov 0x8,r7
ram:000a2ee4  jarl 0x0002e1c2,lp
ram:000a2ee8  movhi 0x108,r0,r10
ram:000a2eec  ld.hu 0x2934[r10],r10
ram:000a2ef0  mov r10,r7
ram:000a2ef2  movhi 0x108,r0,r17
ram:000a2ef6  ld.hu 0x2936[r17],r17
ram:000a2efa  mov r17,r8
ram:000a2efc  mov 0x897c,r6
ram:000a2f02  jarl 0x0002e21e,lp
ram:000a2f06  mov 0x0,r28
ram:000a2f08  LAB_ram_000a2f08: movhi 0x108,r0,r16
ram:000a2f0c  ld.hu 0x2936[r16],r16
ram:000a2f10  movhi 0x108,r0,r1
ram:000a2f14  st.h r16,0x293a[r1]
ram:000a2f18  movea 0x117,r0,r6
ram:000a2f1c  mov 0x0,r7
ram:000a2f1e  mov 0x0,r8
ram:000a2f20  jarl 0x00039a90,lp
ram:000a2f24  mov 0x0,r11
ram:000a2f26  mov r28,r15
ram:000a2f28  cmp r0,r15
ram:000a2f2a  be 0x000a2f34
ram:000a2f2c  mov r29,r14
ram:000a2f2e  cmp r0,r14
ram:000a2f30  be 0x000a2f34
ram:000a2f32  mov 0x1,r11
ram:000a2f34  LAB_ram_000a2f34: mov r11,r13
ram:000a2f36  zxb r13
ram:000a2f38  mov r13,r12
ram:000a2f3a  mov r12,r11
ram:000a2f3c  zxb r11
ram:000a2f3e  mov r11,r10
ram:000a2f40  ld.w 0x8[sp],lp
ram:000a2f44  ld.w 0x0[sp],r29
ram:000a2f48  ld.w 0x4[sp],r28
ram:000a2f4c  add 0xc,sp
ram:000a2f4e  jmp [lp]
*/
