// FUN_ram_000401b8 @ ram:000401b8  (140 bytes)

undefined4 FUN_ram_000401b8(undefined4 param_1,int param_2,undefined4 param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_4 == '\0') {
    iVar1 = eeprom_read(0xd2,param_2,1);
    if ((iVar1 == 0) || (iVar1 = eeprom_read(0xd3,param_2 + 1,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  else {
    iVar1 = FUN_ram_0006a83e(0xd2,param_2,1);
    if ((iVar1 == 0) || (iVar1 = FUN_ram_0006a83e(0xd3,param_2 + 1,1), iVar1 == 0)) {
      uVar2 = 0x22;
    }
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000401b8  add -0xc,sp
ram:000401ba  st.w lp,0x8[sp]
ram:000401be  st.w r28,0x4[sp]
ram:000401c2  st.w r29,0x0[sp]
ram:000401c6  mov r7,r29
ram:000401c8  zxb r9
ram:000401ca  mov 0x0,r28
ram:000401cc  mov r9,r17
ram:000401ce  cmp r0,r17
ram:000401d0  be 0x00040200
ram:000401d2  mov r29,r7
ram:000401d4  movea 0xd2,r0,r6
ram:000401d8  mov 0x1,r8
ram:000401da  jarl 0x0006a83e,lp
ram:000401de  mov r10,r11
ram:000401e0  cmp r0,r11
ram:000401e2  be 0x000401fa
ram:000401e4  addi 0x1,r29,r16
ram:000401e8  mov r16,r7
ram:000401ea  movea 0xd3,r0,r6
ram:000401ee  mov 0x1,r8
ram:000401f0  jarl 0x0006a83e,lp
ram:000401f4  mov r10,r11
ram:000401f6  cmp r0,r11
ram:000401f8  bne 0x0004022c
ram:000401fa  LAB_ram_000401fa: movea 0x22,r0,r28
ram:000401fe  br 0x0004022c
ram:00040200  LAB_ram_00040200: mov r29,r7
ram:00040202  movea 0xd2,r0,r6
ram:00040206  mov 0x1,r8
ram:00040208  jarl 0x0006aa30,lp
ram:0004020c  mov r10,r11
ram:0004020e  cmp r0,r11
ram:00040210  be 0x00040228
ram:00040212  addi 0x1,r29,r15
ram:00040216  mov r15,r7
ram:00040218  movea 0xd3,r0,r6
ram:0004021c  mov 0x1,r8
ram:0004021e  jarl 0x0006aa30,lp
ram:00040222  mov r10,r11
ram:00040224  cmp r0,r11
ram:00040226  bne 0x0004022c
ram:00040228  LAB_ram_00040228: movea 0x22,r0,r28
ram:0004022c  LAB_ram_0004022c: mov r28,r14
ram:0004022e  mov r14,r11
ram:00040230  zxb r11
ram:00040232  mov r11,r10
ram:00040234  ld.w 0x8[sp],lp
ram:00040238  ld.w 0x0[sp],r29
ram:0004023c  ld.w 0x4[sp],r28
ram:00040240  add 0xc,sp
ram:00040242  jmp [lp]
*/
