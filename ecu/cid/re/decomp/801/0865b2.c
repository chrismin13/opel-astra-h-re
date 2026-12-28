// CTyreData_ToBar @ ram:000865b2  (52 bytes)

/* (kPa + 5) / 10 = bar tenths */

void CTyreData_ToBar(uint param_1,undefined1 *param_2,undefined1 *param_3)

{
  uint uVar1;
  
  uVar1 = ((param_1 & 0xffff) + 5) / 10;
  *param_2 = (char)(uVar1 / 10);
  *param_3 = (char)(uVar1 % 10);
  return;
}


/* ---- disassembly ----
ram:000865b2  zxh r6
ram:000865b4  mov r6,r17
ram:000865b6  addi 0x5,r17,r16
ram:000865ba  mov 0xa,r14
ram:000865bc  mov r16,r13
ram:000865be  divh r14,r13
ram:000865c0  mov r13,r15
ram:000865c2  mov r15,r12
ram:000865c4  zxh r12
ram:000865c6  mov 0xa,r10
ram:000865c8  mov r12,r11
ram:000865ca  divh r10,r11
ram:000865cc  mov r11,r17
ram:000865ce  zxb r17
ram:000865d0  st.b r17,0x0[r7]
ram:000865d4  mov 0xa,r15
ram:000865d6  mov r12,r14
ram:000865d8  divh r15,r14,r16
ram:000865dc  mov r16,r13
ram:000865de  zxb r13
ram:000865e0  st.b r13,0x0[r8]
ram:000865e4  jmp [lp]
*/
