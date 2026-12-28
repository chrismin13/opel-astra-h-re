// diag2_did_D1 @ ram:00041d82  (70 bytes)

/* Same as 040B32 */

undefined4 diag2_did_D1(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x124,param_2,2);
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
ram:00041d82  add -0x8,sp
ram:00041d84  st.w lp,0x4[sp]
ram:00041d88  st.w r29,0x0[sp]
ram:00041d8c  mov r7,r10
ram:00041d8e  zxb r9
ram:00041d90  mov 0x0,r29
ram:00041d92  mov r9,r17
ram:00041d94  cmp r0,r17
ram:00041d96  be 0x00041d9e
ram:00041d98  movea 0x31,r0,r11
ram:00041d9c  br 0x00041dba
ram:00041d9e  LAB_ram_00041d9e: mov r10,r7
ram:00041da0  movea 0x124,r0,r6
ram:00041da4  mov 0x2,r8
ram:00041da6  jarl 0x000694b0,lp
ram:00041daa  mov r10,r11
ram:00041dac  cmp r0,r11
ram:00041dae  bne 0x00041db4
ram:00041db0  movea 0x22,r0,r29
ram:00041db4  LAB_ram_00041db4: mov r29,r16
ram:00041db6  mov r16,r11
ram:00041db8  zxb r11
ram:00041dba  LAB_ram_00041dba: mov r11,r10
ram:00041dbc  ld.w 0x4[sp],lp
ram:00041dc0  ld.w 0x0[sp],r29
ram:00041dc4  add 0x8,sp
ram:00041dc6  jmp [lp]
*/
