// FUN_ram_000aaf0e @ ram:000aaf0e  (38 bytes)

undefined1 FUN_ram_000aaf0e(int param_1)

{
  undefined1 uVar1;
  
  uVar1 = 0;
  if ((param_1 == 4) && ((DAT_ram_fffffd00 & 1) == 0)) {
    DAT_ram_fffffd04 = 0;
    uVar1 = DAT_ram_fffffd02;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000aaf0e  mov 0x0,r10
ram:000aaf10  mov r6,r11
ram:000aaf12  cmp 0x4,r11
ram:000aaf14  bne 0x000aaf2a
ram:000aaf16  ld.bu -0x300[r0],r16
ram:000aaf1a  andi 0x1,r16,r17
ram:000aaf1e  cmp r0,r17
ram:000aaf20  bne 0x000aaf2a
ram:000aaf22  ld.bu -0x2fe[r0],r10
ram:000aaf26  st.b r0,-0x2fc[r0]
ram:000aaf2a  LAB_ram_000aaf2a: mov r10,r15
ram:000aaf2c  mov r15,r11
ram:000aaf2e  zxb r11
ram:000aaf30  mov r11,r10
ram:000aaf32  jmp [lp]
*/
