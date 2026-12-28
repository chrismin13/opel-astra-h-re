// FUN_ram_00087cfa @ ram:00087cfa  (196 bytes)

uint FUN_ram_00087cfa(undefined2 param_1,byte param_2,char param_3)

{
  uint uVar1;
  int iVar2;
  byte bStack_15;
  
  uVar1 = FUN_ram_00087c10(param_1,0xff,&bStack_15);
  if (uVar1 != 0) {
    if (param_3 == '\0') {
      bStack_15 = bStack_15 & ~param_2;
    }
    else {
      bStack_15 = bStack_15 | param_2;
    }
    iVar2 = FUN_ram_0006a756(param_1,&bStack_15,1);
    if (iVar2 == 0) {
      if (DAT_ram_0100240d == '\0') {
        FUN_ram_0002ea78(0x10,1);
        log_printf("CCheckControlMessage::SetErrorOccurred() failed EEPROM write!");
        DAT_ram_0100240d = '\x01';
      }
      uVar1 = 0;
    }
  }
  return uVar1 & 0xff;
}


/* ---- disassembly ----
ram:00087cfa  addi -0x18,sp,sp
ram:00087cfe  st.w lp,0x14[sp]
ram:00087d02  st.w r26,0x10[sp]
ram:00087d06  st.w r27,0xc[sp]
ram:00087d0a  st.w r28,0x8[sp]
ram:00087d0e  st.w r29,0x4[sp]
ram:00087d12  mov r6,r29
ram:00087d14  zxh r29
ram:00087d16  mov r7,r28
ram:00087d18  zxb r28
ram:00087d1a  mov r8,r26
ram:00087d1c  zxb r26
ram:00087d1e  mov r29,r17
ram:00087d20  mov r17,r6
ram:00087d22  movea 0xff,r0,r7
ram:00087d26  movea 0x3,sp,r8
ram:00087d2a  jarl 0x00087c10,lp
ram:00087d2e  mov r10,r11
ram:00087d30  mov r11,r27
ram:00087d32  mov r27,r16
ram:00087d34  cmp r0,r16
ram:00087d36  be 0x00087d9c
ram:00087d38  mov r26,r15
ram:00087d3a  cmp r0,r15
ram:00087d3c  be 0x00087d4e
ram:00087d3e  mov r28,r14
ram:00087d40  mov r14,r13
ram:00087d42  ld.bu 0x3[sp],r12
ram:00087d46  or r13,r12
ram:00087d48  st.b r12,0x3[sp]
ram:00087d4c  br 0x00087d5c
ram:00087d4e  LAB_ram_00087d4e: mov r28,r11
ram:00087d50  not r11,r10
ram:00087d52  ld.bu 0x3[sp],r17
ram:00087d56  and r10,r17
ram:00087d58  st.b r17,0x3[sp]
ram:00087d5c  LAB_ram_00087d5c: mov r29,r16
ram:00087d5e  mov r16,r6
ram:00087d60  movea 0x3,sp,r7
ram:00087d64  mov 0x1,r8
ram:00087d66  jarl 0x0006a756,lp
ram:00087d6a  mov r10,r11
ram:00087d6c  cmp r0,r11
ram:00087d6e  bne 0x00087d9c
ram:00087d70  movhi 0x100,r0,r15
ram:00087d74  ld.bu 0x240d[r15],r15
ram:00087d78  cmp r0,r15
ram:00087d7a  bne 0x00087d9a
ram:00087d7c  movea 0x10,r0,r6
ram:00087d80  mov 0x1,r7
ram:00087d82  jarl 0x0002ea78,lp
ram:00087d86  mov 0xd976c,r6
ram:00087d8c  jarl 0x0002eac0,lp
ram:00087d90  mov 0x1,r14
ram:00087d92  movhi 0x100,r0,r1
ram:00087d96  st.b r14,0x240d[r1]
ram:00087d9a  LAB_ram_00087d9a: mov 0x0,r27
ram:00087d9c  LAB_ram_00087d9c: mov r27,r13
ram:00087d9e  mov r13,r11
ram:00087da0  zxb r11
ram:00087da2  mov r11,r10
ram:00087da4  ld.w 0x14[sp],lp
ram:00087da8  ld.w 0x4[sp],r29
ram:00087dac  ld.w 0x8[sp],r28
ram:00087db0  ld.w 0xc[sp],r27
ram:00087db4  ld.w 0x10[sp],r26
ram:00087db8  addi 0x18,sp,sp
ram:00087dbc  jmp [lp]
*/
