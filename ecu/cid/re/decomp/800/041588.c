// diag2_did_13_identification_block @ ram:00041588  (180 bytes)

/* Same as 03FA06 */

undefined4
diag2_did_13_identification_block(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x100,param_2,0x28);
    if (((iVar1 == 0) || (iVar1 = eeprom_read(0,param_2 + 0x28,3), iVar1 == 0)) ||
       (iVar1 = eeprom_read(3,param_2 + 0x2b,2), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = eeprom_write_check(0x100,param_2,0x28);
    if (((iVar1 == 0) || (iVar1 = eeprom_write_check(0,param_2 + 0x28,3), iVar1 == 0)) ||
       (iVar1 = eeprom_write_check(3,param_2 + 0x2b,2), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00041588  add -0xc,sp
ram:0004158a  st.w lp,0x8[sp]
ram:0004158e  st.w r28,0x4[sp]
ram:00041592  st.w r29,0x0[sp]
ram:00041596  mov r7,r29
ram:00041598  zxb r9
ram:0004159a  mov 0x0,r28
ram:0004159c  mov r9,r17
ram:0004159e  cmp r0,r17
ram:000415a0  be 0x000415e4
ram:000415a2  mov r29,r7
ram:000415a4  movea 0x100,r0,r6
ram:000415a8  movea 0x28,r0,r8
ram:000415ac  jarl 0x00069156,lp
ram:000415b0  mov r10,r11
ram:000415b2  cmp r0,r11
ram:000415b4  be 0x000415de
ram:000415b6  addi 0x28,r29,r16
ram:000415ba  mov r16,r7
ram:000415bc  mov 0x0,r6
ram:000415be  mov 0x3,r8
ram:000415c0  jarl 0x00069156,lp
ram:000415c4  mov r10,r11
ram:000415c6  cmp r0,r11
ram:000415c8  be 0x000415de
ram:000415ca  addi 0x2b,r29,r15
ram:000415ce  mov r15,r7
ram:000415d0  mov 0x3,r6
ram:000415d2  mov 0x2,r8
ram:000415d4  jarl 0x00069156,lp
ram:000415d8  mov r10,r11
ram:000415da  cmp r0,r11
ram:000415dc  bne 0x00041624
ram:000415de  LAB_ram_000415de: movea 0x22,r0,r28
ram:000415e2  br 0x00041624
ram:000415e4  LAB_ram_000415e4: mov r29,r7
ram:000415e6  movea 0x100,r0,r6
ram:000415ea  movea 0x28,r0,r8
ram:000415ee  jarl 0x00069348,lp
ram:000415f2  mov r10,r11
ram:000415f4  cmp r0,r11
ram:000415f6  be 0x00041620
ram:000415f8  addi 0x28,r29,r14
ram:000415fc  mov r14,r7
ram:000415fe  mov 0x0,r6
ram:00041600  mov 0x3,r8
ram:00041602  jarl 0x00069348,lp
ram:00041606  mov r10,r11
ram:00041608  cmp r0,r11
ram:0004160a  be 0x00041620
ram:0004160c  addi 0x2b,r29,r13
ram:00041610  mov r13,r7
ram:00041612  mov 0x3,r6
ram:00041614  mov 0x2,r8
ram:00041616  jarl 0x00069348,lp
ram:0004161a  mov r10,r11
ram:0004161c  cmp r0,r11
ram:0004161e  bne 0x00041624
ram:00041620  LAB_ram_00041620: movea 0x22,r0,r28
ram:00041624  LAB_ram_00041624: mov r28,r12
ram:00041626  mov r12,r11
ram:00041628  zxb r11
ram:0004162a  mov r11,r10
ram:0004162c  ld.w 0x8[sp],lp
ram:00041630  ld.w 0x0[sp],r29
ram:00041634  ld.w 0x4[sp],r28
ram:00041638  add 0xc,sp
ram:0004163a  jmp [lp]
*/
