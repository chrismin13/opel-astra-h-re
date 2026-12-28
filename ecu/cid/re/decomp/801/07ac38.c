// CCounterDistance_IsOk @ ram:0007ac38  (62 bytes)

/* Validity */

bool CCounterDistance_IsOk(void)

{
  char cStack_5;
  
  cStack_5 = *(char *)(distance_counter + 0xd);
  CInput_IgnoreErrorsWhenOff(&cStack_5);
  return cStack_5 == '\0';
}


/* ---- disassembly ----
ram:0007ac38  add -0x8,sp
ram:0007ac3a  st.w lp,0x4[sp]
ram:0007ac3e  mov 0x0,r11
ram:0007ac40  movhi 0x10b,r0,r17
ram:0007ac44  ld.w 0x5734[r17],r17
ram:0007ac48  ld.bu 0xd[r17],r16
ram:0007ac4c  st.b r16,0x3[sp]
ram:0007ac50  movea 0x3,sp,r6
ram:0007ac54  jarl 0x0007a4d2,lp
ram:0007ac58  ld.bu 0x3[sp],r15
ram:0007ac5c  cmp r0,r15
ram:0007ac5e  bne 0x0007ac64
ram:0007ac60  mov 0x1,r11
ram:0007ac62  br 0x0007ac66
ram:0007ac64  LAB_ram_0007ac64: mov 0x0,r11
ram:0007ac66  LAB_ram_0007ac66: mov r11,r14
ram:0007ac68  mov r14,r11
ram:0007ac6a  zxb r11
ram:0007ac6c  mov r11,r10
ram:0007ac6e  ld.w 0x4[sp],lp
ram:0007ac72  add 0x8,sp
ram:0007ac74  jmp [lp]
*/
