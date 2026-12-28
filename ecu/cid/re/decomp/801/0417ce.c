// diag2_did_73_eeprom_0 @ ram:000417ce  (156 bytes)

/* Same as 0403C4 */

undefined4 diag2_did_73_eeprom_0(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0,param_2,1);
    if ((((iVar1 == 0) || (iVar1 = eeprom_read(1,param_2 + 1,1), iVar1 == 0)) ||
        (iVar1 = eeprom_read(2,param_2 + 2,1), iVar1 == 0)) ||
       ((iVar1 = eeprom_read(3,param_2 + 4,1), iVar1 == 0 ||
        (iVar1 = eeprom_read(4,param_2 + 5,1), iVar1 == 0)))) {
      uVar2 = 0x22;
    }
    else {
      *(undefined1 *)(param_2 + 3) = 0x20;
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000417ce  add -0x8,sp
ram:000417d0  st.w lp,0x4[sp]
ram:000417d4  st.w r29,0x0[sp]
ram:000417d8  mov r7,r29
ram:000417da  zxb r9
ram:000417dc  mov r9,r17
ram:000417de  cmp r0,r17
ram:000417e0  be 0x000417e8
ram:000417e2  movea 0x31,r0,r11
ram:000417e6  br 0x0004185c
ram:000417e8  LAB_ram_000417e8: mov r29,r7
ram:000417ea  mov 0x0,r6
ram:000417ec  mov 0x1,r8
ram:000417ee  jarl 0x000694b0,lp
ram:000417f2  mov r10,r11
ram:000417f4  cmp r0,r11
ram:000417f6  be 0x00041848
ram:000417f8  addi 0x1,r29,r16
ram:000417fc  mov r16,r7
ram:000417fe  mov 0x1,r6
ram:00041800  mov 0x1,r8
ram:00041802  jarl 0x000694b0,lp
ram:00041806  mov r10,r11
ram:00041808  cmp r0,r11
ram:0004180a  be 0x00041848
ram:0004180c  addi 0x2,r29,r15
ram:00041810  mov r15,r7
ram:00041812  mov 0x2,r6
ram:00041814  mov 0x1,r8
ram:00041816  jarl 0x000694b0,lp
ram:0004181a  mov r10,r11
ram:0004181c  cmp r0,r11
ram:0004181e  be 0x00041848
ram:00041820  addi 0x4,r29,r14
ram:00041824  mov r14,r7
ram:00041826  mov 0x3,r6
ram:00041828  mov 0x1,r8
ram:0004182a  jarl 0x000694b0,lp
ram:0004182e  mov r10,r11
ram:00041830  cmp r0,r11
ram:00041832  be 0x00041848
ram:00041834  addi 0x5,r29,r13
ram:00041838  mov r13,r7
ram:0004183a  mov 0x4,r6
ram:0004183c  mov 0x1,r8
ram:0004183e  jarl 0x000694b0,lp
ram:00041842  mov r10,r11
ram:00041844  cmp r0,r11
ram:00041846  bne 0x0004184e
ram:00041848  LAB_ram_00041848: movea 0x22,r0,r11
ram:0004184c  br 0x0004185c
ram:0004184e  LAB_ram_0004184e: addi 0x3,r29,r12
ram:00041852  movea 0x20,r0,r11
ram:00041856  st.b r11,0x0[r12]
ram:0004185a  mov 0x0,r11
ram:0004185c  LAB_ram_0004185c: mov r11,r10
ram:0004185e  ld.w 0x4[sp],lp
ram:00041862  ld.w 0x0[sp],r29
ram:00041866  add 0x8,sp
ram:00041868  jmp [lp]
*/
