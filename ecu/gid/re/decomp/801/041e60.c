// FUN_ram_00041e60 @ ram:00041e60  (184 bytes)

undefined4 FUN_ram_00041e60(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 uStack_e;
  undefined1 local_d;
  
  uVar3 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x114,&uStack_e,2);
    if (iVar1 == 0) {
      uVar3 = 0x22;
    }
    *param_2 = uStack_e;
    param_2[1] = local_d;
    param_2[2] = 0x2e;
    uVar2 = FUN_ram_000a5b0a();
    param_2[3] = (char)((uVar2 / 10) % 10) + '0';
    param_2[4] = (char)((int)uVar2 % 10) + '0';
  }
  else {
    uVar3 = 0x31;
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00041e60  add -0x10,sp
ram:00041e62  st.w lp,0xc[sp]
ram:00041e66  st.w r28,0x8[sp]
ram:00041e6a  st.w r29,0x4[sp]
ram:00041e6e  mov r7,r29
ram:00041e70  zxb r9
ram:00041e72  mov 0x0,r28
ram:00041e74  mov r9,r17
ram:00041e76  cmp r0,r17
ram:00041e78  be 0x00041e80
ram:00041e7a  movea 0x31,r0,r28
ram:00041e7e  br 0x00041efe
ram:00041e80  LAB_ram_00041e80: movea 0x114,r0,r6
ram:00041e84  movea 0x2,sp,r7
ram:00041e88  mov 0x2,r8
ram:00041e8a  jarl 0x0006aab0,lp
ram:00041e8e  cmp r0,r10
ram:00041e90  bne 0x00041e96
ram:00041e92  movea 0x22,r0,r28
ram:00041e96  LAB_ram_00041e96: ld.bu 0x2[sp],r16
ram:00041e9a  st.b r16,0x0[r29]
ram:00041e9e  addi 0x1,r29,r15
ram:00041ea2  movea 0x2,sp,r13
ram:00041ea6  addi 0x1,r13,r14
ram:00041eaa  ld.bu 0x0[r14],r12
ram:00041eae  st.b r12,0x0[r15]
ram:00041eb2  addi 0x2,r29,r11
ram:00041eb6  movea 0x2e,r0,r10
ram:00041eba  st.b r10,0x0[r11]
ram:00041ebe  jarl 0x000a5b0a,lp
ram:00041ec2  mov r10,r11
ram:00041ec4  mov r11,r9
ram:00041ec6  addi 0x3,r29,r17
ram:00041eca  mov 0xa,r15
ram:00041ecc  mov r9,r14
ram:00041ece  divh r15,r14
ram:00041ed0  mov r14,r16
ram:00041ed2  mov 0xa,r12
ram:00041ed4  mov r16,r11
ram:00041ed6  divh r12,r11,r13
ram:00041eda  addi 0x30,r13,r10
ram:00041ede  mov r10,r16
ram:00041ee0  zxb r16
ram:00041ee2  st.b r16,0x0[r17]
ram:00041ee6  addi 0x4,r29,r15
ram:00041eea  mov 0xa,r13
ram:00041eec  mov r9,r12
ram:00041eee  divh r13,r12,r14
ram:00041ef2  addi 0x30,r14,r11
ram:00041ef6  mov r11,r10
ram:00041ef8  zxb r10
ram:00041efa  st.b r10,0x0[r15]
ram:00041efe  LAB_ram_00041efe: mov r28,r17
ram:00041f00  mov r17,r11
ram:00041f02  zxb r11
ram:00041f04  mov r11,r10
ram:00041f06  ld.w 0xc[sp],lp
ram:00041f0a  ld.w 0x4[sp],r29
ram:00041f0e  ld.w 0x8[sp],r28
ram:00041f12  addi 0x10,sp,sp
ram:00041f16  jmp [lp]
*/
