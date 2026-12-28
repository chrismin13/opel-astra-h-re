// FUN_ram_00082d2e @ ram:00082d2e  (150 bytes)

void FUN_ram_00082d2e(undefined4 param_1,byte param_2,char param_3)

{
  int iVar1;
  byte bStack_d;
  
  iVar1 = rtc_ram_read(0x3b,&bStack_d,1);
  if (iVar1 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("RTC read RTC_FUBC_RANGE_FLAGS failed");
  }
  else {
    if (param_3 == '\0') {
      bStack_d = bStack_d & ~param_2;
    }
    else {
      bStack_d = bStack_d | param_2;
    }
    iVar1 = FUN_ram_000a828c(0x3b,&bStack_d,1);
    if (iVar1 == 0) {
      FUN_ram_0002ed1a(0xf,1);
      log_printf("RTC write RTC_FUBC_RANGE_FLAGS failed");
    }
  }
  return;
}


/* ---- disassembly ----
ram:00082d2e  add -0x10,sp
ram:00082d30  st.w lp,0xc[sp]
ram:00082d34  st.w r28,0x8[sp]
ram:00082d38  st.w r29,0x4[sp]
ram:00082d3c  mov r7,r29
ram:00082d3e  zxb r29
ram:00082d40  mov r8,r28
ram:00082d42  zxb r28
ram:00082d44  movea 0x3b,r0,r6
ram:00082d48  movea 0x3,sp,r7
ram:00082d4c  mov 0x1,r8
ram:00082d4e  jarl 0x000a83b2,lp
ram:00082d52  cmp r0,r10
ram:00082d54  bne 0x00082d6a
ram:00082d56  mov 0xf,r6
ram:00082d58  mov 0x1,r7
ram:00082d5a  jarl 0x0002ed1a,lp
ram:00082d5e  mov 0xd6ae8,r6
ram:00082d64  jarl 0x0002ed62,lp
ram:00082d68  br 0x00082db2
ram:00082d6a  LAB_ram_00082d6a: mov r28,r17
ram:00082d6c  cmp r0,r17
ram:00082d6e  be 0x00082d80
ram:00082d70  mov r29,r16
ram:00082d72  mov r16,r15
ram:00082d74  ld.bu 0x3[sp],r14
ram:00082d78  or r15,r14
ram:00082d7a  st.b r14,0x3[sp]
ram:00082d7e  br 0x00082d8e
ram:00082d80  LAB_ram_00082d80: mov r29,r13
ram:00082d82  not r13,r12
ram:00082d84  ld.bu 0x3[sp],r11
ram:00082d88  and r12,r11
ram:00082d8a  st.b r11,0x3[sp]
ram:00082d8e  LAB_ram_00082d8e: movea 0x3b,r0,r6
ram:00082d92  movea 0x3,sp,r7
ram:00082d96  mov 0x1,r8
ram:00082d98  jarl 0x000a828c,lp
ram:00082d9c  cmp r0,r10
ram:00082d9e  bne 0x00082db2
ram:00082da0  mov 0xf,r6
ram:00082da2  mov 0x1,r7
ram:00082da4  jarl 0x0002ed1a,lp
ram:00082da8  mov 0xd6ac0,r6
ram:00082dae  jarl 0x0002ed62,lp
ram:00082db2  LAB_ram_00082db2: ld.w 0xc[sp],lp
ram:00082db6  ld.w 0x4[sp],r29
ram:00082dba  ld.w 0x8[sp],r28
ram:00082dbe  addi 0x10,sp,sp
ram:00082dc2  jmp [lp]
*/
