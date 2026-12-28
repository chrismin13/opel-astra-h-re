// FuBC_IsBcEnabled @ ram:00073454  (92 bytes)

/* EEPROM enable bit of the whole board computer (record D3A80) */

bool FuBC_IsBcEnabled(void)

{
  byte bVar1;
  int iVar2;
  byte bStack_5;
  
  iVar2 = eeprom_read(DAT_ram_000d0480,&bStack_5,1);
  bVar1 = DAT_ram_000d0482;
  if (iVar2 == 0) {
    log_begin(0xf,1);
    log_printf("EEPROM read failed\n");
  }
  return iVar2 != 0 && (bVar1 & bStack_5) != 0;
}


/* ---- disassembly ----
ram:00073454  add -0x8,sp
ram:00073456  st.w lp,0x4[sp]
ram:0007345a  movhi 0xd,r0,r17
ram:0007345e  ld.hu 0x480[r17],r17
ram:00073462  mov r17,r6
ram:00073464  movea 0x3,sp,r7
ram:00073468  mov 0x1,r8
ram:0007346a  jarl 0x000694b0,lp
ram:0007346e  mov r10,r11
ram:00073470  cmp r0,r11
ram:00073472  bne 0x0007348a
ram:00073474  mov 0xf,r6
ram:00073476  mov 0x1,r7
ram:00073478  jarl 0x0002e1e8,lp
ram:0007347c  mov 0xd028c,r6
ram:00073482  jarl 0x0002e230,lp
ram:00073486  mov 0x0,r11
ram:00073488  br 0x000734a6
ram:0007348a  LAB_ram_0007348a: ld.bu 0x3[sp],r16
ram:0007348e  movhi 0xd,r0,r15
ram:00073492  ld.bu 0x482[r15],r15
ram:00073496  mov r15,r14
ram:00073498  and r16,r14
ram:0007349a  cmp r0,r14
ram:0007349c  be 0x000734a2
ram:0007349e  mov 0x1,r11
ram:000734a0  br 0x000734a4
ram:000734a2  LAB_ram_000734a2: mov 0x0,r11
ram:000734a4  LAB_ram_000734a4: zxb r11
ram:000734a6  LAB_ram_000734a6: mov r11,r10
ram:000734a8  ld.w 0x4[sp],lp
ram:000734ac  add 0x8,sp
ram:000734ae  jmp [lp]
*/
