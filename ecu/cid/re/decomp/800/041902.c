// diag2_did_7F_production_date @ ram:00041902  (70 bytes)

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
ram:00041902  add -0x8,sp
ram:00041904  st.w lp,0x4[sp]
ram:00041908  st.w r29,0x0[sp]
ram:0004190c  mov r7,r10
ram:0004190e  zxb r9
ram:00041910  mov 0x0,r29
ram:00041912  mov r9,r17
ram:00041914  cmp r0,r17
ram:00041916  be 0x0004191e
ram:00041918  movea 0x31,r0,r29
ram:0004191c  br 0x00041934
ram:0004191e  LAB_ram_0004191e: mov r10,r7
ram:00041920  movea 0x116,r0,r6
ram:00041924  mov 0x4,r8
ram:00041926  jarl 0x00069348,lp
ram:0004192a  mov r10,r11
ram:0004192c  cmp r0,r11
ram:0004192e  bne 0x00041934
ram:00041930  movea 0x22,r0,r29
ram:00041934  LAB_ram_00041934: mov r29,r16
ram:00041936  mov r16,r11
ram:00041938  zxb r11
ram:0004193a  mov r11,r10
ram:0004193c  ld.w 0x4[sp],lp
ram:00041940  ld.w 0x0[sp],r29
ram:00041944  add 0x8,sp
ram:00041946  jmp [lp]
*/
