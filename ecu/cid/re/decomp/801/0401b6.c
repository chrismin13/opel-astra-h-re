// did_DB @ ram:000401b6  (112 bytes)

/* DID DB: EEPROM 0x112 */

undefined4 did_DB(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0x112,param_2,2);
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = diag_programming_active();
    if (iVar1 == 0) {
      uVar2 = 0x22;
    }
    else {
      iVar1 = eeprom_write_check(0x112,param_2,2);
      if (iVar1 == 0) {
        uVar2 = 0x22;
      }
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000401b6  add -0xc,sp
ram:000401b8  st.w lp,0x8[sp]
ram:000401bc  st.w r28,0x4[sp]
ram:000401c0  st.w r29,0x0[sp]
ram:000401c4  mov r7,r28
ram:000401c6  zxb r9
ram:000401c8  mov 0x0,r29
ram:000401ca  mov r9,r17
ram:000401cc  cmp r0,r17
ram:000401ce  be 0x000401f8
ram:000401d0  jarl 0x0001d338,lp
ram:000401d4  mov r10,r11
ram:000401d6  cmp r0,r11
ram:000401d8  be 0x000401f2
ram:000401da  mov r28,r7
ram:000401dc  movea 0x112,r0,r6
ram:000401e0  mov 0x2,r8
ram:000401e2  jarl 0x0006925e,lp
ram:000401e6  mov r10,r11
ram:000401e8  cmp r0,r11
ram:000401ea  bne 0x0004020e
ram:000401ec  movea 0x22,r0,r29
ram:000401f0  br 0x0004020e
ram:000401f2  LAB_ram_000401f2: movea 0x22,r0,r29
ram:000401f6  br 0x0004020e
ram:000401f8  LAB_ram_000401f8: mov r28,r7
ram:000401fa  movea 0x112,r0,r6
ram:000401fe  mov 0x2,r8
ram:00040200  jarl 0x000694b0,lp
ram:00040204  mov r10,r11
ram:00040206  cmp r0,r11
ram:00040208  bne 0x0004020e
ram:0004020a  movea 0x22,r0,r29
ram:0004020e  LAB_ram_0004020e: mov r29,r16
ram:00040210  mov r16,r11
ram:00040212  zxb r11
ram:00040214  mov r11,r10
ram:00040216  ld.w 0x8[sp],lp
ram:0004021a  ld.w 0x0[sp],r29
ram:0004021e  ld.w 0x4[sp],r28
ram:00040222  add 0xc,sp
ram:00040224  jmp [lp]
*/
