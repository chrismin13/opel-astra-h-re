// FUN_ram_000748aa @ ram:000748aa  (92 bytes)

bool FUN_ram_000748aa(void)

{
  byte bVar1;
  int iVar2;
  byte bStack_5;
  
  iVar2 = eeprom_read(DAT_ram_000d3a80,&bStack_5,1);
  bVar1 = DAT_ram_000d3a82;
  if (iVar2 == 0) {
    FUN_ram_0002ed1a(0xf,1);
    log_printf("EEPROM read failed\n");
  }
  return iVar2 != 0 && (bVar1 & bStack_5) != 0;
}


/* ---- disassembly ----
ram:000748aa  add -0x8,sp
ram:000748ac  st.w lp,0x4[sp]
ram:000748b0  movhi 0xd,r0,r17
ram:000748b4  ld.hu 0x3a80[r17],r17
ram:000748b8  mov r17,r6
ram:000748ba  movea 0x3,sp,r7
ram:000748be  mov 0x1,r8
ram:000748c0  jarl 0x0006aa30,lp
ram:000748c4  mov r10,r11
ram:000748c6  cmp r0,r11
ram:000748c8  bne 0x000748e0
ram:000748ca  mov 0xf,r6
ram:000748cc  mov 0x1,r7
ram:000748ce  jarl 0x0002ed1a,lp
ram:000748d2  mov 0xd38c0,r6
ram:000748d8  jarl 0x0002ed62,lp
ram:000748dc  mov 0x0,r11
ram:000748de  br 0x000748fc
ram:000748e0  LAB_ram_000748e0: ld.bu 0x3[sp],r16
ram:000748e4  movhi 0xd,r0,r15
ram:000748e8  ld.bu 0x3a82[r15],r15
ram:000748ec  mov r15,r14
ram:000748ee  and r16,r14
ram:000748f0  cmp r0,r14
ram:000748f2  be 0x000748f8
ram:000748f4  mov 0x1,r11
ram:000748f6  br 0x000748fa
ram:000748f8  LAB_ram_000748f8: mov 0x0,r11
ram:000748fa  LAB_ram_000748fa: zxb r11
ram:000748fc  LAB_ram_000748fc: mov r11,r10
ram:000748fe  ld.w 0x4[sp],lp
ram:00074902  add 0x8,sp
ram:00074904  jmp [lp]
*/
