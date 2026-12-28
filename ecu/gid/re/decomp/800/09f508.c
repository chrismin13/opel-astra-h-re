// FUN_ram_0009f508 @ ram:0009f508  (136 bytes)

undefined4 FUN_ram_0009f508(byte *param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 == '\x01') {
    if (param_3 == '\0') {
      iVar2 = eeprom_read(0x86,param_1,1);
      if (iVar2 == 0) {
        uVar1 = 0x22;
      }
      else {
        *param_1 = *param_1 & 3;
        uVar1 = 0;
      }
    }
    else if (*param_1 < 4) {
      FUN_ram_0006a736(0x86,param_1,1);
      uVar1 = FUN_ram_0009e864();
      FUN_ram_0009efe6(uVar1);
      uVar1 = FUN_ram_0009e864();
      FUN_ram_0009f3e6(uVar1);
      uVar1 = 0;
    }
    else {
      uVar1 = 0x31;
    }
  }
  else {
    uVar1 = 0x12;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0009f508  add -0x8,sp
ram:0009f50a  st.w lp,0x4[sp]
ram:0009f50e  st.w r29,0x0[sp]
ram:0009f512  mov r6,r29
ram:0009f514  zxb r7
ram:0009f516  zxb r8
ram:0009f518  mov r7,r17
ram:0009f51a  cmp 0x1,r17
ram:0009f51c  bne 0x0009f57e
ram:0009f51e  mov r8,r16
ram:0009f520  cmp r0,r16
ram:0009f522  be 0x0009f556
ram:0009f524  ld.bu 0x0[r29],r15
ram:0009f528  cmp 0x4,r15
ram:0009f52a  bnc 0x0009f550
ram:0009f52c  mov r29,r7
ram:0009f52e  movea 0x86,r0,r6
ram:0009f532  mov 0x1,r8
ram:0009f534  jarl 0x0006a736,lp
ram:0009f538  jarl 0x0009e864,lp
ram:0009f53c  mov r10,r6
ram:0009f53e  jarl 0x0009efe6,lp
ram:0009f542  jarl 0x0009e864,lp
ram:0009f546  mov r10,r6
ram:0009f548  jarl 0x0009f3e6,lp
ram:0009f54c  mov 0x0,r11
ram:0009f54e  br 0x0009f582
ram:0009f550  LAB_ram_0009f550: movea 0x31,r0,r11
ram:0009f554  br 0x0009f582
ram:0009f556  LAB_ram_0009f556: mov r29,r7
ram:0009f558  movea 0x86,r0,r6
ram:0009f55c  mov 0x1,r8
ram:0009f55e  jarl 0x0006aa30,lp
ram:0009f562  mov r10,r11
ram:0009f564  cmp r0,r11
ram:0009f566  bne 0x0009f56e
ram:0009f568  movea 0x22,r0,r11
ram:0009f56c  br 0x0009f582
ram:0009f56e  LAB_ram_0009f56e: ld.bu 0x0[r29],r14
ram:0009f572  andi 0x3,r14,r14
ram:0009f576  st.b r14,0x0[r29]
ram:0009f57a  mov 0x0,r11
ram:0009f57c  br 0x0009f582
ram:0009f57e  LAB_ram_0009f57e: movea 0x12,r0,r11
ram:0009f582  LAB_ram_0009f582: mov r11,r10
ram:0009f584  ld.w 0x4[sp],lp
ram:0009f588  ld.w 0x0[sp],r29
ram:0009f58c  add 0x8,sp
ram:0009f58e  jmp [lp]
*/
