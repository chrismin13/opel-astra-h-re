// eeprom_read @ ram:0006aa30  (172 bytes)

/* (addr, buf, len), addr + len <= 0x3A2 */

undefined4 eeprom_read(uint param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  
  param_1 = param_1 & 0xffff;
  param_3 = param_3 & 0xffff;
  if ((param_3 == 0) || (0x3a2 < param_3 + param_1)) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_ram_0006b930(param_1,param_3);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_0006bc1e(), iVar1 == 0)) {
      FUN_ram_0006b152(param_1,param_2,param_3,0xff);
      uVar2 = 0;
    }
    else if ((param_1 < 0x100) && (iVar1 = FUN_ram_0006bc3e(), iVar1 == 0)) {
      FUN_ram_0006b092(param_1,param_2,param_3);
      uVar2 = 1;
    }
    else {
      FUN_ram_0006b092(param_1,param_2,param_3);
      uVar2 = 2;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006aa30  add -0x10,sp
ram:0006aa32  st.w lp,0xc[sp]
ram:0006aa36  st.w r27,0x8[sp]
ram:0006aa3a  st.w r28,0x4[sp]
ram:0006aa3e  st.w r29,0x0[sp]
ram:0006aa42  mov r6,r29
ram:0006aa44  zxh r29
ram:0006aa46  mov r7,r27
ram:0006aa48  mov r8,r28
ram:0006aa4a  zxh r28
ram:0006aa4c  mov r28,r17
ram:0006aa4e  cmp r0,r17
ram:0006aa50  be 0x0006aa60
ram:0006aa52  mov r29,r16
ram:0006aa54  mov r28,r15
ram:0006aa56  mov r15,r14
ram:0006aa58  add r16,r14
ram:0006aa5a  addi -0x3a2,r14,r0
ram:0006aa5e  ble 0x0006aa64
ram:0006aa60  LAB_ram_0006aa60: mov 0x0,r11
ram:0006aa62  br 0x0006aac4
ram:0006aa64  LAB_ram_0006aa64: mov r29,r13
ram:0006aa66  mov r13,r6
ram:0006aa68  mov r28,r12
ram:0006aa6a  mov r12,r7
ram:0006aa6c  jarl 0x0006b930,lp
ram:0006aa70  cmp r0,r10
ram:0006aa72  be 0x0006aa7c
ram:0006aa74  jarl 0x0006bc1e,lp
ram:0006aa78  cmp r0,r10
ram:0006aa7a  bne 0x0006aa92
ram:0006aa7c  LAB_ram_0006aa7c: mov r29,r11
ram:0006aa7e  mov r11,r6
ram:0006aa80  mov r27,r7
ram:0006aa82  mov r28,r10
ram:0006aa84  mov r10,r8
ram:0006aa86  movea 0xff,r0,r9
ram:0006aa8a  jarl 0x0006b152,lp
ram:0006aa8e  mov 0x0,r11
ram:0006aa90  br 0x0006aac4
ram:0006aa92  LAB_ram_0006aa92: mov r29,r17
ram:0006aa94  addi -0x100,r17,r0
ram:0006aa98  bc 0x0006aab4
ram:0006aa9a  jarl 0x0006bc3e,lp
ram:0006aa9e  cmp r0,r10
ram:0006aaa0  bne 0x0006aab4
ram:0006aaa2  mov r29,r16
ram:0006aaa4  mov r16,r6
ram:0006aaa6  mov r27,r7
ram:0006aaa8  mov r28,r15
ram:0006aaaa  mov r15,r8
ram:0006aaac  jarl 0x0006b092,lp
ram:0006aab0  mov 0x1,r11
ram:0006aab2  br 0x0006aac4
ram:0006aab4  LAB_ram_0006aab4: mov r29,r14
ram:0006aab6  mov r14,r6
ram:0006aab8  mov r27,r7
ram:0006aaba  mov r28,r13
ram:0006aabc  mov r13,r8
ram:0006aabe  jarl 0x0006b092,lp
ram:0006aac2  mov 0x2,r11
ram:0006aac4  LAB_ram_0006aac4: mov r11,r10
ram:0006aac6  ld.w 0xc[sp],lp
ram:0006aaca  ld.w 0x0[sp],r29
ram:0006aace  ld.w 0x4[sp],r28
ram:0006aad2  ld.w 0x8[sp],r27
ram:0006aad6  addi 0x10,sp,sp
ram:0006aada  jmp [lp]
*/
