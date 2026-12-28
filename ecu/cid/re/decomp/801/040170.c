// did_D1 @ ram:00040170  (70 bytes)

/* DID D1: EEPROM 0x124 */

undefined4 did_D1(undefined4 param_1,undefined4 param_2,undefined4 param_3,char param_4)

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
ram:00040170  add -0x8,sp
ram:00040172  st.w lp,0x4[sp]
ram:00040176  st.w r29,0x0[sp]
ram:0004017a  mov r7,r10
ram:0004017c  zxb r9
ram:0004017e  mov 0x0,r29
ram:00040180  mov r9,r17
ram:00040182  cmp r0,r17
ram:00040184  be 0x0004018c
ram:00040186  movea 0x31,r0,r29
ram:0004018a  br 0x000401a2
ram:0004018c  LAB_ram_0004018c: mov r10,r7
ram:0004018e  movea 0x124,r0,r6
ram:00040192  mov 0x2,r8
ram:00040194  jarl 0x000694b0,lp
ram:00040198  mov r10,r11
ram:0004019a  cmp r0,r11
ram:0004019c  bne 0x000401a2
ram:0004019e  movea 0x22,r0,r29
ram:000401a2  LAB_ram_000401a2: mov r29,r16
ram:000401a4  mov r16,r11
ram:000401a6  zxb r11
ram:000401a8  mov r11,r10
ram:000401aa  ld.w 0x4[sp],lp
ram:000401ae  ld.w 0x0[sp],r29
ram:000401b2  add 0x8,sp
ram:000401b4  jmp [lp]
*/
