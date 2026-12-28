// CCounterDistance_IsOk @ ram:0007a6ae  (62 bytes)

/* Validity */

bool CCounterDistance_IsOk(void)

{
  char cStack_5;
  
  cStack_5 = *(char *)(distance_counter + 0xd);
  CInput_IgnoreErrorsWhenOff(&cStack_5);
  return cStack_5 == '\0';
}


/* ---- disassembly ----
ram:0007a6ae  add -0x8,sp
ram:0007a6b0  st.w lp,0x4[sp]
ram:0007a6b4  mov 0x0,r11
ram:0007a6b6  movhi 0x10b,r0,r17
ram:0007a6ba  ld.w 0x4e0c[r17],r17
ram:0007a6be  ld.bu 0xd[r17],r16
ram:0007a6c2  st.b r16,0x3[sp]
ram:0007a6c6  movea 0x3,sp,r6
ram:0007a6ca  jarl 0x00079f48,lp
ram:0007a6ce  ld.bu 0x3[sp],r15
ram:0007a6d2  cmp r0,r15
ram:0007a6d4  bne 0x0007a6da
ram:0007a6d6  mov 0x1,r11
ram:0007a6d8  br 0x0007a6dc
ram:0007a6da  LAB_ram_0007a6da: mov 0x0,r11
ram:0007a6dc  LAB_ram_0007a6dc: mov r11,r14
ram:0007a6de  mov r14,r11
ram:0007a6e0  zxb r11
ram:0007a6e2  mov r11,r10
ram:0007a6e4  ld.w 0x4[sp],lp
ram:0007a6e8  add 0x8,sp
ram:0007a6ea  jmp [lp]
*/
