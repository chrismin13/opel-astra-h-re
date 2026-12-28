// FUN_ram_00075a26 @ ram:00075a26  (154 bytes)

undefined2 FUN_ram_00075a26(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)(param_1 + 0x18) == 0) {
    iVar2 = FUN_ram_00075af4(param_1);
    if ((iVar2 == 0) || (iVar2 = FUN_ram_0007c352(param_1), iVar2 == 0)) {
      *(undefined4 *)(param_1 + 0x18) = 1;
    }
    else {
      uVar1 = FUN_ram_0007bd7e(param_1);
    }
  }
  else if (*(int *)(param_1 + 0x18) == 1) {
    iVar2 = FUN_ram_00075af4(param_1);
    if ((iVar2 != 0) && (iVar2 = FUN_ram_0007c352(param_1), iVar2 != 0)) {
      FUN_ram_0007be6e(param_1);
      *(undefined4 *)(param_1 + 0x18) = 0;
    }
  }
  else {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("Unknown ParkHeater state!");
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00075a26  add -0xc,sp
ram:00075a28  st.w lp,0x8[sp]
ram:00075a2c  st.w r28,0x4[sp]
ram:00075a30  st.w r29,0x0[sp]
ram:00075a34  mov r6,r29
ram:00075a36  mov 0x0,r28
ram:00075a38  ld.w 0x18[r29],r10
ram:00075a3c  cmp 0x1,r10
ram:00075a3e  bc 0x00075a44
ram:00075a40  be 0x00075a72
ram:00075a42  br 0x00075a96
ram:00075a44  LAB_ram_00075a44: mov r29,r6
ram:00075a46  jarl 0x00075af4,lp
ram:00075a4a  mov r10,r11
ram:00075a4c  cmp r0,r11
ram:00075a4e  be 0x00075a6a
ram:00075a50  mov r29,r6
ram:00075a52  jarl 0x0007c352,lp
ram:00075a56  mov r10,r11
ram:00075a58  cmp r0,r11
ram:00075a5a  be 0x00075a6a
ram:00075a5c  mov r29,r6
ram:00075a5e  jarl 0x0007bd7e,lp
ram:00075a62  mov r10,r11
ram:00075a64  zxh r11
ram:00075a66  mov r11,r28
ram:00075a68  br 0x00075aa8
ram:00075a6a  LAB_ram_00075a6a: mov 0x1,r17
ram:00075a6c  st.w r17,0x18[r29]
ram:00075a70  br 0x00075aa8
ram:00075a72  LAB_ram_00075a72: mov r29,r6
ram:00075a74  jarl 0x00075af4,lp
ram:00075a78  mov r10,r11
ram:00075a7a  cmp r0,r11
ram:00075a7c  be 0x00075aa8
ram:00075a7e  mov r29,r6
ram:00075a80  jarl 0x0007c352,lp
ram:00075a84  mov r10,r11
ram:00075a86  cmp r0,r11
ram:00075a88  be 0x00075aa8
ram:00075a8a  mov r29,r6
ram:00075a8c  jarl 0x0007be6e,lp
ram:00075a90  st.w r0,0x18[r29]
ram:00075a94  br 0x00075aa8
ram:00075a96  LAB_ram_00075a96: mov 0xf,r6
ram:00075a98  mov 0x1,r7
ram:00075a9a  jarl 0x0002ed1a,lp
ram:00075a9e  mov 0xd3bdc,r6
ram:00075aa4  jarl 0x0002ed62,lp
ram:00075aa8  LAB_ram_00075aa8: mov r28,r16
ram:00075aaa  mov r16,r11
ram:00075aac  zxh r11
ram:00075aae  mov r11,r10
ram:00075ab0  ld.w 0x8[sp],lp
ram:00075ab4  ld.w 0x0[sp],r29
ram:00075ab8  ld.w 0x4[sp],r28
ram:00075abc  add 0xc,sp
ram:00075abe  jmp [lp]
*/
