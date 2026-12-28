// did_15_display_adjust @ ram:0003eff0  (228 bytes)

/* EEPROM 2E7 (brightness), 19E (production factor), 2FE-303 (FPGA phase and sync), 19F */

undefined4 did_15_display_adjust(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x2e7,param_2,1);
    if ((((iVar1 == 0) || (iVar1 = eeprom_read(0x19e,param_2 + 1,1), iVar1 == 0)) ||
        (iVar1 = eeprom_read(0x2fe,param_2 + 2,6), iVar1 == 0)) ||
       (iVar1 = eeprom_read(0x19f,param_2 + 8,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = eeprom_write_check(0x2e7,param_2,1);
    if (((iVar1 == 0) || (iVar1 = eeprom_write_check(0x19e,param_2 + 1,1), iVar1 == 0)) ||
       ((iVar1 = eeprom_write_check(0x2fe,param_2 + 2,6), iVar1 == 0 ||
        (iVar1 = eeprom_write_check(0x19f,param_2 + 8,1), iVar1 == 0)))) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0003eff0  add -0xc,sp
ram:0003eff2  st.w lp,0x8[sp]
ram:0003eff6  st.w r28,0x4[sp]
ram:0003effa  st.w r29,0x0[sp]
ram:0003effe  mov r7,r29
ram:0003f000  zxb r9
ram:0003f002  mov 0x0,r28
ram:0003f004  mov r9,r17
ram:0003f006  cmp r0,r17
ram:0003f008  be 0x0003f064
ram:0003f00a  mov r29,r7
ram:0003f00c  movea 0x2e7,r0,r6
ram:0003f010  mov 0x1,r8
ram:0003f012  jarl 0x00069156,lp
ram:0003f016  mov r10,r11
ram:0003f018  cmp r0,r11
ram:0003f01a  be 0x0003f05e
ram:0003f01c  addi 0x1,r29,r16
ram:0003f020  mov r16,r7
ram:0003f022  movea 0x19e,r0,r6
ram:0003f026  mov 0x1,r8
ram:0003f028  jarl 0x00069156,lp
ram:0003f02c  mov r10,r11
ram:0003f02e  cmp r0,r11
ram:0003f030  be 0x0003f05e
ram:0003f032  addi 0x2,r29,r15
ram:0003f036  mov r15,r7
ram:0003f038  movea 0x2fe,r0,r6
ram:0003f03c  mov 0x6,r8
ram:0003f03e  jarl 0x00069156,lp
ram:0003f042  mov r10,r11
ram:0003f044  cmp r0,r11
ram:0003f046  be 0x0003f05e
ram:0003f048  addi 0x8,r29,r14
ram:0003f04c  mov r14,r7
ram:0003f04e  movea 0x19f,r0,r6
ram:0003f052  mov 0x1,r8
ram:0003f054  jarl 0x00069156,lp
ram:0003f058  mov r10,r11
ram:0003f05a  cmp r0,r11
ram:0003f05c  bne 0x0003f0bc
ram:0003f05e  LAB_ram_0003f05e: movea 0x22,r0,r28
ram:0003f062  br 0x0003f0bc
ram:0003f064  LAB_ram_0003f064: mov r29,r7
ram:0003f066  movea 0x2e7,r0,r6
ram:0003f06a  mov 0x1,r8
ram:0003f06c  jarl 0x00069348,lp
ram:0003f070  mov r10,r11
ram:0003f072  cmp r0,r11
ram:0003f074  be 0x0003f0b8
ram:0003f076  addi 0x1,r29,r13
ram:0003f07a  mov r13,r7
ram:0003f07c  movea 0x19e,r0,r6
ram:0003f080  mov 0x1,r8
ram:0003f082  jarl 0x00069348,lp
ram:0003f086  mov r10,r11
ram:0003f088  cmp r0,r11
ram:0003f08a  be 0x0003f0b8
ram:0003f08c  addi 0x2,r29,r12
ram:0003f090  mov r12,r7
ram:0003f092  movea 0x2fe,r0,r6
ram:0003f096  mov 0x6,r8
ram:0003f098  jarl 0x00069348,lp
ram:0003f09c  mov r10,r11
ram:0003f09e  cmp r0,r11
ram:0003f0a0  be 0x0003f0b8
ram:0003f0a2  addi 0x8,r29,r11
ram:0003f0a6  mov r11,r7
ram:0003f0a8  movea 0x19f,r0,r6
ram:0003f0ac  mov 0x1,r8
ram:0003f0ae  jarl 0x00069348,lp
ram:0003f0b2  mov r10,r11
ram:0003f0b4  cmp r0,r11
ram:0003f0b6  bne 0x0003f0bc
ram:0003f0b8  LAB_ram_0003f0b8: movea 0x22,r0,r28
ram:0003f0bc  LAB_ram_0003f0bc: mov r28,r10
ram:0003f0be  mov r10,r11
ram:0003f0c0  zxb r11
ram:0003f0c2  mov r11,r10
ram:0003f0c4  ld.w 0x8[sp],lp
ram:0003f0c8  ld.w 0x0[sp],r29
ram:0003f0cc  ld.w 0x4[sp],r28
ram:0003f0d0  add 0xc,sp
ram:0003f0d2  jmp [lp]
*/
