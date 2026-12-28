// FUN_ram_000400c8 @ ram:000400c8  (184 bytes)

undefined4 FUN_ram_000400c8(undefined4 param_1,undefined1 *param_2,undefined4 param_3,char param_4)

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
ram:000400c8  add -0x10,sp
ram:000400ca  st.w lp,0xc[sp]
ram:000400ce  st.w r28,0x8[sp]
ram:000400d2  st.w r29,0x4[sp]
ram:000400d6  mov r7,r29
ram:000400d8  zxb r9
ram:000400da  mov 0x0,r28
ram:000400dc  mov r9,r17
ram:000400de  cmp r0,r17
ram:000400e0  be 0x000400e8
ram:000400e2  movea 0x31,r0,r28
ram:000400e6  br 0x00040166
ram:000400e8  LAB_ram_000400e8: movea 0x114,r0,r6
ram:000400ec  movea 0x2,sp,r7
ram:000400f0  mov 0x2,r8
ram:000400f2  jarl 0x0006aab0,lp
ram:000400f6  cmp r0,r10
ram:000400f8  bne 0x000400fe
ram:000400fa  movea 0x22,r0,r28
ram:000400fe  LAB_ram_000400fe: ld.bu 0x2[sp],r16
ram:00040102  st.b r16,0x0[r29]
ram:00040106  addi 0x1,r29,r15
ram:0004010a  movea 0x2,sp,r13
ram:0004010e  addi 0x1,r13,r14
ram:00040112  ld.bu 0x0[r14],r12
ram:00040116  st.b r12,0x0[r15]
ram:0004011a  addi 0x2,r29,r11
ram:0004011e  movea 0x2e,r0,r10
ram:00040122  st.b r10,0x0[r11]
ram:00040126  jarl 0x000a5b0a,lp
ram:0004012a  mov r10,r11
ram:0004012c  mov r11,r9
ram:0004012e  addi 0x3,r29,r17
ram:00040132  mov 0xa,r15
ram:00040134  mov r9,r14
ram:00040136  divh r15,r14
ram:00040138  mov r14,r16
ram:0004013a  mov 0xa,r12
ram:0004013c  mov r16,r11
ram:0004013e  divh r12,r11,r13
ram:00040142  addi 0x30,r13,r10
ram:00040146  mov r10,r16
ram:00040148  zxb r16
ram:0004014a  st.b r16,0x0[r17]
ram:0004014e  addi 0x4,r29,r15
ram:00040152  mov 0xa,r13
ram:00040154  mov r9,r12
ram:00040156  divh r13,r12,r14
ram:0004015a  addi 0x30,r14,r11
ram:0004015e  mov r11,r10
ram:00040160  zxb r10
ram:00040162  st.b r10,0x0[r15]
ram:00040166  LAB_ram_00040166: mov r28,r17
ram:00040168  mov r17,r11
ram:0004016a  zxb r11
ram:0004016c  mov r11,r10
ram:0004016e  ld.w 0xc[sp],lp
ram:00040172  ld.w 0x4[sp],r29
ram:00040176  ld.w 0x8[sp],r28
ram:0004017a  addi 0x10,sp,sp
ram:0004017e  jmp [lp]
*/
