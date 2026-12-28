// CCounterFuel_IsOk @ ram:0007adee  (62 bytes)

/* Validity */

bool CCounterFuel_IsOk(void)

{
  char cStack_5;
  
  cStack_5 = *(char *)(fuel_counter + 0xd);
  CInput_IgnoreErrorsWhenOff(&cStack_5);
  return cStack_5 == '\0';
}


/* ---- disassembly ----
ram:0007adee  add -0x8,sp
ram:0007adf0  st.w lp,0x4[sp]
ram:0007adf4  mov 0x0,r11
ram:0007adf6  movhi 0x10b,r0,r17
ram:0007adfa  ld.w 0x5738[r17],r17
ram:0007adfe  ld.bu 0xd[r17],r16
ram:0007ae02  st.b r16,0x3[sp]
ram:0007ae06  movea 0x3,sp,r6
ram:0007ae0a  jarl 0x0007a4d2,lp
ram:0007ae0e  ld.bu 0x3[sp],r15
ram:0007ae12  cmp r0,r15
ram:0007ae14  bne 0x0007ae1a
ram:0007ae16  mov 0x1,r11
ram:0007ae18  br 0x0007ae1c
ram:0007ae1a  LAB_ram_0007ae1a: mov 0x0,r11
ram:0007ae1c  LAB_ram_0007ae1c: mov r11,r14
ram:0007ae1e  mov r14,r11
ram:0007ae20  zxb r11
ram:0007ae22  mov r11,r10
ram:0007ae24  ld.w 0x4[sp],lp
ram:0007ae28  add 0x8,sp
ram:0007ae2a  jmp [lp]
*/
