// FuBC_IsBcEnabled @ ram:00072ff4  (92 bytes)

/* EEPROM enable bit of the whole board computer (record D3A80) */

bool FuBC_IsBcEnabled(void)

{
  byte bVar1;
  int iVar2;
  byte bStack_5;
  
  iVar2 = eeprom_read(DAT_ram_000cf42c,&bStack_5,1);
  bVar1 = DAT_ram_000cf42e;
  if (iVar2 == 0) {
    log_begin(0xf,1);
    log_printf("EEPROM read failed\n");
  }
  return iVar2 != 0 && (bVar1 & bStack_5) != 0;
}


/* ---- disassembly ----
ram:00072ff4  add -0x8,sp
ram:00072ff6  st.w lp,0x4[sp]
ram:00072ffa  movhi 0xd,r0,r17
ram:00072ffe  ld.hu -0xbd4[r17],r17
ram:00073002  mov r17,r6
ram:00073004  movea 0x3,sp,r7
ram:00073008  mov 0x1,r8
ram:0007300a  jarl 0x00069348,lp
ram:0007300e  mov r10,r11
ram:00073010  cmp r0,r11
ram:00073012  bne 0x0007302a
ram:00073014  mov 0xf,r6
ram:00073016  mov 0x1,r7
ram:00073018  jarl 0x0002e1d6,lp
ram:0007301c  mov 0xcf26c,r6
ram:00073022  jarl 0x0002e21e,lp
ram:00073026  mov 0x0,r11
ram:00073028  br 0x00073046
ram:0007302a  LAB_ram_0007302a: ld.bu 0x3[sp],r16
ram:0007302e  movhi 0xd,r0,r15
ram:00073032  ld.bu -0xbd2[r15],r15
ram:00073036  mov r15,r14
ram:00073038  and r16,r14
ram:0007303a  cmp r0,r14
ram:0007303c  be 0x00073042
ram:0007303e  mov 0x1,r11
ram:00073040  br 0x00073044
ram:00073042  LAB_ram_00073042: mov 0x0,r11
ram:00073044  LAB_ram_00073044: zxb r11
ram:00073046  LAB_ram_00073046: mov r11,r10
ram:00073048  ld.w 0x4[sp],lp
ram:0007304c  add 0x8,sp
ram:0007304e  jmp [lp]
*/
