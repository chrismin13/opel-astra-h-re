// eeprom_read @ ram:0006aab0  (172 bytes)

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
    iVar1 = FUN_ram_0006b9d6(param_1,param_3);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_0006bcc4(), iVar1 == 0)) {
      FUN_ram_0006b1d2(param_1,param_2,param_3,0xff);
      uVar2 = 0;
    }
    else if ((param_1 < 0x100) && (iVar1 = FUN_ram_0006bce4(), iVar1 == 0)) {
      FUN_ram_0006b112(param_1,param_2,param_3);
      uVar2 = 1;
    }
    else {
      FUN_ram_0006b112(param_1,param_2,param_3);
      uVar2 = 2;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0006aab0  add -0x10,sp
ram:0006aab2  st.w lp,0xc[sp]
ram:0006aab6  st.w r27,0x8[sp]
ram:0006aaba  st.w r28,0x4[sp]
ram:0006aabe  st.w r29,0x0[sp]
ram:0006aac2  mov r6,r29
ram:0006aac4  zxh r29
ram:0006aac6  mov r7,r27
ram:0006aac8  mov r8,r28
ram:0006aaca  zxh r28
ram:0006aacc  mov r28,r17
ram:0006aace  cmp r0,r17
ram:0006aad0  be 0x0006aae0
ram:0006aad2  mov r29,r16
ram:0006aad4  mov r28,r15
ram:0006aad6  mov r15,r14
ram:0006aad8  add r16,r14
ram:0006aada  addi -0x3a2,r14,r0
ram:0006aade  ble 0x0006aae4
ram:0006aae0  LAB_ram_0006aae0: mov 0x0,r11
ram:0006aae2  br 0x0006ab44
ram:0006aae4  LAB_ram_0006aae4: mov r29,r13
ram:0006aae6  mov r13,r6
ram:0006aae8  mov r28,r12
ram:0006aaea  mov r12,r7
ram:0006aaec  jarl 0x0006b9d6,lp
ram:0006aaf0  cmp r0,r10
ram:0006aaf2  be 0x0006aafc
ram:0006aaf4  jarl 0x0006bcc4,lp
ram:0006aaf8  cmp r0,r10
ram:0006aafa  bne 0x0006ab12
ram:0006aafc  LAB_ram_0006aafc: mov r29,r11
ram:0006aafe  mov r11,r6
ram:0006ab00  mov r27,r7
ram:0006ab02  mov r28,r10
ram:0006ab04  mov r10,r8
ram:0006ab06  movea 0xff,r0,r9
ram:0006ab0a  jarl 0x0006b1d2,lp
ram:0006ab0e  mov 0x0,r11
ram:0006ab10  br 0x0006ab44
ram:0006ab12  LAB_ram_0006ab12: mov r29,r17
ram:0006ab14  addi -0x100,r17,r0
ram:0006ab18  bc 0x0006ab34
ram:0006ab1a  jarl 0x0006bce4,lp
ram:0006ab1e  cmp r0,r10
ram:0006ab20  bne 0x0006ab34
ram:0006ab22  mov r29,r16
ram:0006ab24  mov r16,r6
ram:0006ab26  mov r27,r7
ram:0006ab28  mov r28,r15
ram:0006ab2a  mov r15,r8
ram:0006ab2c  jarl 0x0006b112,lp
ram:0006ab30  mov 0x1,r11
ram:0006ab32  br 0x0006ab44
ram:0006ab34  LAB_ram_0006ab34: mov r29,r14
ram:0006ab36  mov r14,r6
ram:0006ab38  mov r27,r7
ram:0006ab3a  mov r28,r13
ram:0006ab3c  mov r13,r8
ram:0006ab3e  jarl 0x0006b112,lp
ram:0006ab42  mov 0x2,r11
ram:0006ab44  LAB_ram_0006ab44: mov r11,r10
ram:0006ab46  ld.w 0xc[sp],lp
ram:0006ab4a  ld.w 0x0[sp],r29
ram:0006ab4e  ld.w 0x4[sp],r28
ram:0006ab52  ld.w 0x8[sp],r27
ram:0006ab56  addi 0x10,sp,sp
ram:0006ab5a  jmp [lp]
*/
