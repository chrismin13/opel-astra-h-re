// FUN_ram_000400d4 @ ram:000400d4  (228 bytes)

undefined4 FUN_ram_000400d4(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0xa6,param_2,1);
    if ((((iVar1 == 0) || (iVar1 = eeprom_read(0xa7,param_2 + 1,1), iVar1 == 0)) ||
        (iVar1 = eeprom_read(0xa8,param_2 + 2,1), iVar1 == 0)) ||
       (iVar1 = eeprom_read(0xa9,param_2 + 3,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a83e(0xa6,param_2,1);
    if (((iVar1 == 0) || (iVar1 = FUN_ram_0006a83e(0xa7,param_2 + 1,1), iVar1 == 0)) ||
       ((iVar1 = FUN_ram_0006a83e(0xa8,param_2 + 2,1), iVar1 == 0 ||
        (iVar1 = FUN_ram_0006a83e(0xa9,param_2 + 3,1), iVar1 == 0)))) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000400d4  add -0xc,sp
ram:000400d6  st.w lp,0x8[sp]
ram:000400da  st.w r28,0x4[sp]
ram:000400de  st.w r29,0x0[sp]
ram:000400e2  mov r7,r29
ram:000400e4  zxb r9
ram:000400e6  mov 0x0,r28
ram:000400e8  mov r9,r17
ram:000400ea  cmp r0,r17
ram:000400ec  be 0x00040148
ram:000400ee  mov r29,r7
ram:000400f0  movea 0xa6,r0,r6
ram:000400f4  mov 0x1,r8
ram:000400f6  jarl 0x0006a83e,lp
ram:000400fa  mov r10,r11
ram:000400fc  cmp r0,r11
ram:000400fe  be 0x00040142
ram:00040100  addi 0x1,r29,r16
ram:00040104  mov r16,r7
ram:00040106  movea 0xa7,r0,r6
ram:0004010a  mov 0x1,r8
ram:0004010c  jarl 0x0006a83e,lp
ram:00040110  mov r10,r11
ram:00040112  cmp r0,r11
ram:00040114  be 0x00040142
ram:00040116  addi 0x2,r29,r15
ram:0004011a  mov r15,r7
ram:0004011c  movea 0xa8,r0,r6
ram:00040120  mov 0x1,r8
ram:00040122  jarl 0x0006a83e,lp
ram:00040126  mov r10,r11
ram:00040128  cmp r0,r11
ram:0004012a  be 0x00040142
ram:0004012c  addi 0x3,r29,r14
ram:00040130  mov r14,r7
ram:00040132  movea 0xa9,r0,r6
ram:00040136  mov 0x1,r8
ram:00040138  jarl 0x0006a83e,lp
ram:0004013c  mov r10,r11
ram:0004013e  cmp r0,r11
ram:00040140  bne 0x000401a0
ram:00040142  LAB_ram_00040142: movea 0x22,r0,r28
ram:00040146  br 0x000401a0
ram:00040148  LAB_ram_00040148: mov r29,r7
ram:0004014a  movea 0xa6,r0,r6
ram:0004014e  mov 0x1,r8
ram:00040150  jarl 0x0006aa30,lp
ram:00040154  mov r10,r11
ram:00040156  cmp r0,r11
ram:00040158  be 0x0004019c
ram:0004015a  addi 0x1,r29,r13
ram:0004015e  mov r13,r7
ram:00040160  movea 0xa7,r0,r6
ram:00040164  mov 0x1,r8
ram:00040166  jarl 0x0006aa30,lp
ram:0004016a  mov r10,r11
ram:0004016c  cmp r0,r11
ram:0004016e  be 0x0004019c
ram:00040170  addi 0x2,r29,r12
ram:00040174  mov r12,r7
ram:00040176  movea 0xa8,r0,r6
ram:0004017a  mov 0x1,r8
ram:0004017c  jarl 0x0006aa30,lp
ram:00040180  mov r10,r11
ram:00040182  cmp r0,r11
ram:00040184  be 0x0004019c
ram:00040186  addi 0x3,r29,r11
ram:0004018a  mov r11,r7
ram:0004018c  movea 0xa9,r0,r6
ram:00040190  mov 0x1,r8
ram:00040192  jarl 0x0006aa30,lp
ram:00040196  mov r10,r11
ram:00040198  cmp r0,r11
ram:0004019a  bne 0x000401a0
ram:0004019c  LAB_ram_0004019c: movea 0x22,r0,r28
ram:000401a0  LAB_ram_000401a0: mov r28,r10
ram:000401a2  mov r10,r11
ram:000401a4  zxb r11
ram:000401a6  mov r11,r10
ram:000401a8  ld.w 0x8[sp],lp
ram:000401ac  ld.w 0x0[sp],r29
ram:000401b0  ld.w 0x4[sp],r28
ram:000401b4  add 0xc,sp
ram:000401b6  jmp [lp]
*/
