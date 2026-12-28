// SettingsDB_EraseAll @ ram:0009d622  (64 bytes)

/* All six places 0 */

void SettingsDB_EraseAll(void)

{
  uint uVar1;
  undefined4 local_c;
  
  local_c = 0;
  uVar1 = 0;
  do {
    eeprom_write(uVar1 * 3 + 0x324,&local_c,3);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 6);
  return;
}


/* ---- disassembly ----
ram:0009d622  add -0xc,sp
ram:0009d624  st.w lp,0x8[sp]
ram:0009d628  st.w r29,0x4[sp]
ram:0009d62c  st.w r0,0x0[sp]
ram:0009d630  mov 0x0,r29
ram:0009d632  LAB_ram_0009d632: mulhi 0x3,r29,r17
ram:0009d636  addi 0x324,r17,r16
ram:0009d63a  mov r16,r15
ram:0009d63c  zxh r15
ram:0009d63e  mov r15,r14
ram:0009d640  mov r14,r6
ram:0009d642  movea 0x0,sp,r7
ram:0009d646  mov 0x3,r8
ram:0009d648  jarl 0x0006904e,lp
ram:0009d64c  add 0x1,r29
ram:0009d64e  zxb r29
ram:0009d650  mov r29,r13
ram:0009d652  cmp 0x5,r13
ram:0009d654  bnh 0x0009d632
ram:0009d656  ld.w 0x8[sp],lp
ram:0009d65a  ld.w 0x4[sp],r29
ram:0009d65e  add 0xc,sp
ram:0009d660  jmp [lp]
*/
