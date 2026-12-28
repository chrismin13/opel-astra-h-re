// app_checksum_run @ ram:000a3cc0  (322 bytes)

/* Boot block 0-7FFC, then 8000-13FFFC; 10 s after start */

undefined4 app_checksum_run(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = app_checksum_test(0,0x7ffc);
  if (iVar1 == 0) {
    log_begin_module(DAT_ram_010c27d4,8);
    log_printf(s_Wrong_bootlaoder_checksum__store_ram_000089ec,DAT_ram_01082934,DAT_ram_01082936);
  }
  else {
    log_begin_module(DAT_ram_010c27d4,8);
    log_printf(s_Correct_bootlaoder_checksum__sto_ram_000089b4,DAT_ram_01082934,DAT_ram_01082936);
  }
  DAT_ram_01082938 = DAT_ram_01082936;
  iVar2 = app_checksum_test(0x8000,&DAT_ram_0077fffc);
  if (iVar2 == 0) {
    log_begin_module(DAT_ram_010c27d4,8);
    log_printf(s_Wrong_application_checksum__stor_ram_0000897c,DAT_ram_01082934,DAT_ram_01082936);
  }
  else {
    log_begin_module(DAT_ram_010c27d4,8);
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
ram:000a3cc0  add -0xc,sp
ram:000a3cc2  st.w lp,0x8[sp]
ram:000a3cc6  st.w r28,0x4[sp]
ram:000a3cca  st.w r29,0x0[sp]
ram:000a3cce  mov 0x0,r6
ram:000a3cd0  movea 0x7ffc,r0,r7
ram:000a3cd4  jarl 0x000a3bc8,lp
ram:000a3cd8  cmp r0,r10
ram:000a3cda  be 0x000a3d0c
ram:000a3cdc  movhi 0x10c,r0,r6
ram:000a3ce0  ld.w 0x27d4[r6],r6
ram:000a3ce4  mov 0x8,r7
ram:000a3ce6  jarl 0x0002e1d4,lp
ram:000a3cea  movhi 0x108,r0,r17
ram:000a3cee  ld.hu 0x2934[r17],r17
ram:000a3cf2  mov r17,r7
ram:000a3cf4  movhi 0x108,r0,r16
ram:000a3cf8  ld.hu 0x2936[r16],r16
ram:000a3cfc  mov r16,r8
ram:000a3cfe  mov 0x89b4,r6
ram:000a3d04  jarl 0x0002e230,lp
ram:000a3d08  mov 0x1,r29
ram:000a3d0a  br 0x000a3d3a
ram:000a3d0c  LAB_ram_000a3d0c: movhi 0x10c,r0,r6
ram:000a3d10  ld.w 0x27d4[r6],r6
ram:000a3d14  mov 0x8,r7
ram:000a3d16  jarl 0x0002e1d4,lp
ram:000a3d1a  movhi 0x108,r0,r15
ram:000a3d1e  ld.hu 0x2934[r15],r15
ram:000a3d22  mov r15,r7
ram:000a3d24  movhi 0x108,r0,r14
ram:000a3d28  ld.hu 0x2936[r14],r14
ram:000a3d2c  mov r14,r8
ram:000a3d2e  mov 0x89ec,r6
ram:000a3d34  jarl 0x0002e230,lp
ram:000a3d38  mov 0x0,r29
ram:000a3d3a  LAB_ram_000a3d3a: movhi 0x108,r0,r13
ram:000a3d3e  ld.hu 0x2936[r13],r13
ram:000a3d42  movhi 0x108,r0,r1
ram:000a3d46  st.h r13,0x2938[r1]
ram:000a3d4a  ori 0x8000,r0,r6
ram:000a3d4e  mov 0x77fffc,r7
ram:000a3d54  jarl 0x000a3bc8,lp
ram:000a3d58  cmp r0,r10
ram:000a3d5a  be 0x000a3d8c
ram:000a3d5c  movhi 0x10c,r0,r6
ram:000a3d60  ld.w 0x27d4[r6],r6
ram:000a3d64  mov 0x8,r7
ram:000a3d66  jarl 0x0002e1d4,lp
ram:000a3d6a  movhi 0x108,r0,r12
ram:000a3d6e  ld.hu 0x2934[r12],r12
ram:000a3d72  mov r12,r7
ram:000a3d74  movhi 0x108,r0,r11
ram:000a3d78  ld.hu 0x2936[r11],r11
ram:000a3d7c  mov r11,r8
ram:000a3d7e  mov 0x8944,r6
ram:000a3d84  jarl 0x0002e230,lp
ram:000a3d88  mov 0x1,r28
ram:000a3d8a  br 0x000a3dba
ram:000a3d8c  LAB_ram_000a3d8c: movhi 0x10c,r0,r6
ram:000a3d90  ld.w 0x27d4[r6],r6
ram:000a3d94  mov 0x8,r7
ram:000a3d96  jarl 0x0002e1d4,lp
ram:000a3d9a  movhi 0x108,r0,r10
ram:000a3d9e  ld.hu 0x2934[r10],r10
ram:000a3da2  mov r10,r7
ram:000a3da4  movhi 0x108,r0,r17
ram:000a3da8  ld.hu 0x2936[r17],r17
ram:000a3dac  mov r17,r8
ram:000a3dae  mov 0x897c,r6
ram:000a3db4  jarl 0x0002e230,lp
ram:000a3db8  mov 0x0,r28
ram:000a3dba  LAB_ram_000a3dba: movhi 0x108,r0,r16
ram:000a3dbe  ld.hu 0x2936[r16],r16
ram:000a3dc2  movhi 0x108,r0,r1
ram:000a3dc6  st.h r16,0x293a[r1]
ram:000a3dca  movea 0x117,r0,r6
ram:000a3dce  mov 0x0,r7
ram:000a3dd0  mov 0x0,r8
ram:000a3dd2  jarl 0x00039aae,lp
ram:000a3dd6  mov 0x0,r11
ram:000a3dd8  mov r28,r15
ram:000a3dda  cmp r0,r15
ram:000a3ddc  be 0x000a3de6
ram:000a3dde  mov r29,r14
ram:000a3de0  cmp r0,r14
ram:000a3de2  be 0x000a3de6
ram:000a3de4  mov 0x1,r11
ram:000a3de6  LAB_ram_000a3de6: mov r11,r13
ram:000a3de8  zxb r13
ram:000a3dea  mov r13,r12
ram:000a3dec  mov r12,r11
ram:000a3dee  zxb r11
ram:000a3df0  mov r11,r10
ram:000a3df2  ld.w 0x8[sp],lp
ram:000a3df6  ld.w 0x0[sp],r29
ram:000a3dfa  ld.w 0x4[sp],r28
ram:000a3dfe  add 0xc,sp
ram:000a3e00  jmp [lp]
*/
