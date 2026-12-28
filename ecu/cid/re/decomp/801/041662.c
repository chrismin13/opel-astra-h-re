// diag2_did_13_identification_block @ ram:00041662  (180 bytes)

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
ram:00041662  add -0xc,sp
ram:00041664  st.w lp,0x8[sp]
ram:00041668  st.w r28,0x4[sp]
ram:0004166c  st.w r29,0x0[sp]
ram:00041670  mov r7,r29
ram:00041672  zxb r9
ram:00041674  mov 0x0,r28
ram:00041676  mov r9,r17
ram:00041678  cmp r0,r17
ram:0004167a  be 0x000416be
ram:0004167c  mov r29,r7
ram:0004167e  movea 0x100,r0,r6
ram:00041682  movea 0x28,r0,r8
ram:00041686  jarl 0x0006925e,lp
ram:0004168a  mov r10,r11
ram:0004168c  cmp r0,r11
ram:0004168e  be 0x000416b8
ram:00041690  addi 0x28,r29,r16
ram:00041694  mov r16,r7
ram:00041696  mov 0x0,r6
ram:00041698  mov 0x3,r8
ram:0004169a  jarl 0x0006925e,lp
ram:0004169e  mov r10,r11
ram:000416a0  cmp r0,r11
ram:000416a2  be 0x000416b8
ram:000416a4  addi 0x2b,r29,r15
ram:000416a8  mov r15,r7
ram:000416aa  mov 0x3,r6
ram:000416ac  mov 0x2,r8
ram:000416ae  jarl 0x0006925e,lp
ram:000416b2  mov r10,r11
ram:000416b4  cmp r0,r11
ram:000416b6  bne 0x000416fe
ram:000416b8  LAB_ram_000416b8: movea 0x22,r0,r28
ram:000416bc  br 0x000416fe
ram:000416be  LAB_ram_000416be: mov r29,r7
ram:000416c0  movea 0x100,r0,r6
ram:000416c4  movea 0x28,r0,r8
ram:000416c8  jarl 0x000694b0,lp
ram:000416cc  mov r10,r11
ram:000416ce  cmp r0,r11
ram:000416d0  be 0x000416fa
ram:000416d2  addi 0x28,r29,r14
ram:000416d6  mov r14,r7
ram:000416d8  mov 0x0,r6
ram:000416da  mov 0x3,r8
ram:000416dc  jarl 0x000694b0,lp
ram:000416e0  mov r10,r11
ram:000416e2  cmp r0,r11
ram:000416e4  be 0x000416fa
ram:000416e6  addi 0x2b,r29,r13
ram:000416ea  mov r13,r7
ram:000416ec  mov 0x3,r6
ram:000416ee  mov 0x2,r8
ram:000416f0  jarl 0x000694b0,lp
ram:000416f4  mov r10,r11
ram:000416f6  cmp r0,r11
ram:000416f8  bne 0x000416fe
ram:000416fa  LAB_ram_000416fa: movea 0x22,r0,r28
ram:000416fe  LAB_ram_000416fe: mov r28,r12
ram:00041700  mov r12,r11
ram:00041702  zxb r11
ram:00041704  mov r11,r10
ram:00041706  ld.w 0x8[sp],lp
ram:0004170a  ld.w 0x0[sp],r29
ram:0004170e  ld.w 0x4[sp],r28
ram:00041712  add 0xc,sp
ram:00041714  jmp [lp]
*/
