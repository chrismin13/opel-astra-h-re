// CCounterFuel_IsOk @ ram:0007a864  (62 bytes)

/* Validity */

bool CCounterFuel_IsOk(void)

{
  char cStack_5;
  
  cStack_5 = *(char *)(fuel_counter + 0xd);
  CInput_IgnoreErrorsWhenOff(&cStack_5);
  return cStack_5 == '\0';
}


/* ---- disassembly ----
ram:0007a864  add -0x8,sp
ram:0007a866  st.w lp,0x4[sp]
ram:0007a86a  mov 0x0,r11
ram:0007a86c  movhi 0x10b,r0,r17
ram:0007a870  ld.w 0x4e10[r17],r17
ram:0007a874  ld.bu 0xd[r17],r16
ram:0007a878  st.b r16,0x3[sp]
ram:0007a87c  movea 0x3,sp,r6
ram:0007a880  jarl 0x00079f48,lp
ram:0007a884  ld.bu 0x3[sp],r15
ram:0007a888  cmp r0,r15
ram:0007a88a  bne 0x0007a890
ram:0007a88c  mov 0x1,r11
ram:0007a88e  br 0x0007a892
ram:0007a890  LAB_ram_0007a890: mov 0x0,r11
ram:0007a892  LAB_ram_0007a892: mov r11,r14
ram:0007a894  mov r14,r11
ram:0007a896  zxb r11
ram:0007a898  mov r11,r10
ram:0007a89a  ld.w 0x4[sp],lp
ram:0007a89e  add 0x8,sp
ram:0007a8a0  jmp [lp]
*/
