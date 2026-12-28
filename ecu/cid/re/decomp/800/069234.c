// eeprom_write_state @ ram:00069234  (230 bytes)

/* (address, length) 0 page defect, 1 written, 2 still busy */

int eeprom_write_state(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort uVar6;
  
  iVar5 = 1;
  iVar1 = eeprom_chip_length(param_1,param_2);
  uVar2 = eeprom_chip_address(param_1);
  if ((int)(iVar1 + uVar2) < 0x401) {
    uVar6 = 1;
    do {
      iVar3 = eeprom_page_flag(uVar6,8);
      if ((iVar3 == 0) && (iVar3 = eeprom_page_flag(uVar6,6), iVar3 == 0)) {
        iVar5 = 2;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x20);
    if (iVar5 == 1) {
      for (uVar4 = uVar2 >> 5; uVar4 = uVar4 & 0xffff, iVar3 = iVar1 + uVar2 + -1,
          (int)uVar4 <= (int)(iVar3 + ((uint)(iVar3 >> 0x1f) >> 0x1b)) >> 5; uVar4 = uVar4 + 1) {
        iVar3 = eeprom_page_flag(uVar4,6);
        if (iVar3 != 0) {
          iVar5 = 0;
        }
      }
    }
  }
  else {
    iVar5 = 0;
  }
  return iVar5;
}


/* ---- disassembly ----
ram:00069234  addi -0x14,sp,sp
ram:00069238  st.w lp,0x10[sp]
ram:0006923c  st.w r26,0xc[sp]
ram:00069240  st.w r27,0x8[sp]
ram:00069244  st.w r28,0x4[sp]
ram:00069248  st.w r29,0x0[sp]
ram:0006924c  mov r6,r29
ram:0006924e  zxh r29
ram:00069250  mov r7,r10
ram:00069252  zxh r10
ram:00069254  mov 0x1,r28
ram:00069256  mov r29,r17
ram:00069258  mov r17,r6
ram:0006925a  mov r10,r16
ram:0006925c  mov r16,r7
ram:0006925e  jarl 0x0006a5c6,lp
ram:00069262  mov r10,r26
ram:00069264  mov r29,r15
ram:00069266  mov r15,r6
ram:00069268  jarl 0x0006a5a2,lp
ram:0006926c  mov r10,r11
ram:0006926e  mov r11,r27
ram:00069270  mov r27,r14
ram:00069272  mov r26,r13
ram:00069274  mov r13,r12
ram:00069276  add r14,r12
ram:00069278  addi -0x400,r12,r0
ram:0006927c  ble 0x00069282
ram:0006927e  mov 0x0,r28
ram:00069280  br 0x000692fc
ram:00069282  LAB_ram_00069282: mov 0x1,r29
ram:00069284  LAB_ram_00069284: mov r29,r11
ram:00069286  mov r11,r6
ram:00069288  mov 0x8,r7
ram:0006928a  jarl 0x00069cfe,lp
ram:0006928e  mov r10,r11
ram:00069290  cmp r0,r11
ram:00069292  bne 0x000692a6
ram:00069294  mov r29,r10
ram:00069296  mov r10,r6
ram:00069298  mov 0x6,r7
ram:0006929a  jarl 0x00069cfe,lp
ram:0006929e  mov r10,r11
ram:000692a0  cmp r0,r11
ram:000692a2  bne 0x000692a6
ram:000692a4  mov 0x2,r28
ram:000692a6  LAB_ram_000692a6: add 0x1,r29
ram:000692a8  zxh r29
ram:000692aa  mov r29,r17
ram:000692ac  addi -0x20,r17,r0
ram:000692b0  bnc 0x00069284
ram:000692b2  cmp 0x1,r28
ram:000692b4  bne 0x000692fc
ram:000692b6  mov r27,r16
ram:000692b8  shr 0x5,r16
ram:000692ba  mov r16,r15
ram:000692bc  mov r15,r14
ram:000692be  zxh r14
ram:000692c0  mov r14,r29
ram:000692c2  br 0x000692da
ram:000692c4  LAB_ram_000692c4: mov r29,r13
ram:000692c6  mov r13,r6
ram:000692c8  mov 0x6,r7
ram:000692ca  jarl 0x00069cfe,lp
ram:000692ce  mov r10,r11
ram:000692d0  cmp r0,r11
ram:000692d2  be 0x000692d6
ram:000692d4  mov 0x0,r28
ram:000692d6  LAB_ram_000692d6: add 0x1,r29
ram:000692d8  zxh r29
ram:000692da  LAB_ram_000692da: mov r27,r12
ram:000692dc  mov r26,r11
ram:000692de  mov r11,r10
ram:000692e0  add r12,r10
ram:000692e2  addi -0x1,r10,r11
ram:000692e6  mov r29,r17
ram:000692e8  mov r11,r16
ram:000692ea  sar 0x1f,r16
ram:000692ec  mov r16,r15
ram:000692ee  shr 0x1b,r15
ram:000692f0  mov r11,r14
ram:000692f2  add r15,r14
ram:000692f4  mov r14,r13
ram:000692f6  sar 0x5,r13
ram:000692f8  cmp r13,r17
ram:000692fa  ble 0x000692c4
ram:000692fc  LAB_ram_000692fc: mov r28,r11
ram:000692fe  mov r11,r10
ram:00069300  ld.w 0x10[sp],lp
ram:00069304  ld.w 0x0[sp],r29
ram:00069308  ld.w 0x4[sp],r28
ram:0006930c  ld.w 0x8[sp],r27
ram:00069310  ld.w 0xc[sp],r26
ram:00069314  addi 0x14,sp,sp
ram:00069318  jmp [lp]
*/
