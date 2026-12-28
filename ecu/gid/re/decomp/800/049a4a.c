// FUN_ram_00049a4a @ ram:00049a4a  (142 bytes)

bool FUN_ram_00049a4a(int param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = true;
  iVar2 = FUN_ram_000a828c(0x53,param_1 + 4,2);
  if (iVar2 == 0) {
    bVar1 = false;
  }
  else {
    iVar2 = FUN_ram_000a828c(0x55,param_1 + 6,2);
    if (iVar2 == 0) {
      bVar1 = false;
    }
    else {
      iVar2 = FUN_ram_000a828c(0x57,param_1 + 8,4);
      if (iVar2 == 0) {
        bVar1 = false;
      }
    }
  }
  if (!bVar1) {
    iVar2 = FUN_ram_00048e02();
    FUN_ram_0002ed06(*(undefined4 *)(iVar2 + 4),2);
    log_printf("HeaterModel: Error in writing to EEPROM");
  }
  return bVar1;
}


/* ---- disassembly ----
ram:00049a4a  add -0xc,sp
ram:00049a4c  st.w lp,0x8[sp]
ram:00049a50  st.w r28,0x4[sp]
ram:00049a54  st.w r29,0x0[sp]
ram:00049a58  mov r6,r28
ram:00049a5a  mov 0x1,r29
ram:00049a5c  movea 0x4,r28,r7
ram:00049a60  movea 0x53,r0,r6
ram:00049a64  mov 0x2,r8
ram:00049a66  jarl 0x000a828c,lp
ram:00049a6a  mov r10,r11
ram:00049a6c  cmp r0,r11
ram:00049a6e  bne 0x00049a74
ram:00049a70  mov 0x0,r29
ram:00049a72  br 0x00049aa2
ram:00049a74  LAB_ram_00049a74: movea 0x6,r28,r7
ram:00049a78  movea 0x55,r0,r6
ram:00049a7c  mov 0x2,r8
ram:00049a7e  jarl 0x000a828c,lp
ram:00049a82  mov r10,r11
ram:00049a84  cmp r0,r11
ram:00049a86  bne 0x00049a8c
ram:00049a88  mov 0x0,r29
ram:00049a8a  br 0x00049aa2
ram:00049a8c  LAB_ram_00049a8c: movea 0x8,r28,r7
ram:00049a90  movea 0x57,r0,r6
ram:00049a94  mov 0x4,r8
ram:00049a96  jarl 0x000a828c,lp
ram:00049a9a  mov r10,r11
ram:00049a9c  cmp r0,r11
ram:00049a9e  bne 0x00049aa2
ram:00049aa0  mov 0x0,r29
ram:00049aa2  LAB_ram_00049aa2: mov r29,r17
ram:00049aa4  cmp r0,r17
ram:00049aa6  bne 0x00049ac0
ram:00049aa8  jarl 0x00048e02,lp
ram:00049aac  ld.w 0x4[r10],r6
ram:00049ab0  mov 0x2,r7
ram:00049ab2  jarl 0x0002ed06,lp
ram:00049ab6  mov 0xcd3e8,r6
ram:00049abc  jarl 0x0002ed62,lp
ram:00049ac0  LAB_ram_00049ac0: mov r29,r16
ram:00049ac2  mov r16,r11
ram:00049ac4  zxb r11
ram:00049ac6  mov r11,r10
ram:00049ac8  ld.w 0x8[sp],lp
ram:00049acc  ld.w 0x0[sp],r29
ram:00049ad0  ld.w 0x4[sp],r28
ram:00049ad4  add 0xc,sp
ram:00049ad6  jmp [lp]
*/
