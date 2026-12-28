// diag2_did_7F_production_date @ ram:000419dc  (70 bytes)

/* Same as 0405D2 */

undefined4
diag2_did_7F_production_date(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x116,param_2,4);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    uVar2 = 0x31;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000419dc  add -0x8,sp
ram:000419de  st.w lp,0x4[sp]
ram:000419e2  st.w r29,0x0[sp]
ram:000419e6  mov r7,r10
ram:000419e8  zxb r9
ram:000419ea  mov 0x0,r29
ram:000419ec  mov r9,r17
ram:000419ee  cmp r0,r17
ram:000419f0  be 0x000419f8
ram:000419f2  movea 0x31,r0,r29
ram:000419f6  br 0x00041a0e
ram:000419f8  LAB_ram_000419f8: mov r10,r7
ram:000419fa  movea 0x116,r0,r6
ram:000419fe  mov 0x4,r8
ram:00041a00  jarl 0x000694b0,lp
ram:00041a04  mov r10,r11
ram:00041a06  cmp r0,r11
ram:00041a08  bne 0x00041a0e
ram:00041a0a  movea 0x22,r0,r29
ram:00041a0e  LAB_ram_00041a0e: mov r29,r16
ram:00041a10  mov r16,r11
ram:00041a12  zxb r11
ram:00041a14  mov r11,r10
ram:00041a16  ld.w 0x4[sp],lp
ram:00041a1a  ld.w 0x0[sp],r29
ram:00041a1e  add 0x8,sp
ram:00041a20  jmp [lp]
*/
