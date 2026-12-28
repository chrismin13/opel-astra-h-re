// CTyreData_ToBar @ ram:00085b04  (52 bytes)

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
ram:00085b04  zxh r6
ram:00085b06  mov r6,r17
ram:00085b08  addi 0x5,r17,r16
ram:00085b0c  mov 0xa,r14
ram:00085b0e  mov r16,r13
ram:00085b10  divh r14,r13
ram:00085b12  mov r13,r15
ram:00085b14  mov r15,r12
ram:00085b16  zxh r12
ram:00085b18  mov 0xa,r10
ram:00085b1a  mov r12,r11
ram:00085b1c  divh r10,r11
ram:00085b1e  mov r11,r17
ram:00085b20  zxb r17
ram:00085b22  st.b r17,0x0[r7]
ram:00085b26  mov 0xa,r15
ram:00085b28  mov r12,r14
ram:00085b2a  divh r15,r14,r16
ram:00085b2e  mov r16,r13
ram:00085b30  zxb r13
ram:00085b32  st.b r13,0x0[r8]
ram:00085b36  jmp [lp]
*/
