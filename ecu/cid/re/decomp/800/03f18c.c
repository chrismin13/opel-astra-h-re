// did_25_limits_9C @ ram:0003f18c  (184 bytes)

/* DID 25: EEPROM 0x9C, 0x9B, 0x9D */

undefined4 did_25_limits_9C(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x9c,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_read(0x9b,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = eeprom_read(0x9d,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = eeprom_write_check(0x9c,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_write_check(0x9b,param_2 + 1,1), iVar1 == 0)) ||
       (iVar1 = eeprom_write_check(0x9d,param_2 + 2,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003f18c  add -0xc,sp
ram:0003f18e  st.w lp,0x8[sp]
ram:0003f192  st.w r28,0x4[sp]
ram:0003f196  st.w r29,0x0[sp]
ram:0003f19a  mov r7,r29
ram:0003f19c  zxb r9
ram:0003f19e  mov 0x0,r28
ram:0003f1a0  mov r9,r17
ram:0003f1a2  cmp r0,r17
ram:0003f1a4  be 0x0003f1ea
ram:0003f1a6  mov r29,r7
ram:0003f1a8  movea 0x9c,r0,r6
ram:0003f1ac  mov 0x1,r8
ram:0003f1ae  jarl 0x00069156,lp
ram:0003f1b2  mov r10,r11
ram:0003f1b4  cmp r0,r11
ram:0003f1b6  be 0x0003f1e4
ram:0003f1b8  addi 0x1,r29,r16
ram:0003f1bc  mov r16,r7
ram:0003f1be  movea 0x9b,r0,r6
ram:0003f1c2  mov 0x1,r8
ram:0003f1c4  jarl 0x00069156,lp
ram:0003f1c8  mov r10,r11
ram:0003f1ca  cmp r0,r11
ram:0003f1cc  be 0x0003f1e4
ram:0003f1ce  addi 0x2,r29,r15
ram:0003f1d2  mov r15,r7
ram:0003f1d4  movea 0x9d,r0,r6
ram:0003f1d8  mov 0x1,r8
ram:0003f1da  jarl 0x00069156,lp
ram:0003f1de  mov r10,r11
ram:0003f1e0  cmp r0,r11
ram:0003f1e2  bne 0x0003f22c
ram:0003f1e4  LAB_ram_0003f1e4: movea 0x22,r0,r28
ram:0003f1e8  br 0x0003f22c
ram:0003f1ea  LAB_ram_0003f1ea: mov r29,r7
ram:0003f1ec  movea 0x9c,r0,r6
ram:0003f1f0  mov 0x1,r8
ram:0003f1f2  jarl 0x00069348,lp
ram:0003f1f6  mov r10,r11
ram:0003f1f8  cmp r0,r11
ram:0003f1fa  be 0x0003f228
ram:0003f1fc  addi 0x1,r29,r14
ram:0003f200  mov r14,r7
ram:0003f202  movea 0x9b,r0,r6
ram:0003f206  mov 0x1,r8
ram:0003f208  jarl 0x00069348,lp
ram:0003f20c  mov r10,r11
ram:0003f20e  cmp r0,r11
ram:0003f210  be 0x0003f228
ram:0003f212  addi 0x2,r29,r13
ram:0003f216  mov r13,r7
ram:0003f218  movea 0x9d,r0,r6
ram:0003f21c  mov 0x1,r8
ram:0003f21e  jarl 0x00069348,lp
ram:0003f222  mov r10,r11
ram:0003f224  cmp r0,r11
ram:0003f226  bne 0x0003f22c
ram:0003f228  LAB_ram_0003f228: movea 0x22,r0,r28
ram:0003f22c  LAB_ram_0003f22c: mov r28,r12
ram:0003f22e  mov r12,r11
ram:0003f230  zxb r11
ram:0003f232  mov r11,r10
ram:0003f234  ld.w 0x8[sp],lp
ram:0003f238  ld.w 0x0[sp],r29
ram:0003f23c  ld.w 0x4[sp],r28
ram:0003f240  add 0xc,sp
ram:0003f242  jmp [lp]
*/
