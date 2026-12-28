// CTyreData_ToPsi @ ram:00085b38  (70 bytes)

/* kPa x 0.14503 rounded = psi, two digits; inferred: read in the code, not tried in the emulator */

void CTyreData_ToPsi(uint param_1,undefined1 *param_2,undefined1 *param_3)

{
  uint uVar1;
  
  uVar1 = ((param_1 & 0xffff) * 0x2368e + 50000) / 100000;
  *param_2 = (char)(uVar1 / 10);
  *param_3 = (char)(uVar1 % 10);
  return;
}


/* ---- disassembly ----
ram:00085b38  zxh r6
ram:00085b3a  mov 0x2368e,r16
ram:00085b40  mov r16,r17
ram:00085b42  mulu r6,r17,r0
ram:00085b46  mov r17,r10
ram:00085b48  ori 0xc350,r0,r14
ram:00085b4c  mov r10,r15
ram:00085b4e  add r14,r15
ram:00085b50  mov r15,r14
ram:00085b52  mov 0x186a0,r13
ram:00085b58  divu r13,r14,r0
ram:00085b5c  mov r14,r12
ram:00085b5e  mov 0xa,r11
ram:00085b60  divu r11,r12,r0
ram:00085b64  mov r12,r10
ram:00085b66  zxb r10
ram:00085b68  st.b r10,0x0[r7]
ram:00085b6c  mov r14,r16
ram:00085b6e  mov 0xa,r15
ram:00085b70  divu r15,r16,r17
ram:00085b74  mov r17,r14
ram:00085b76  zxb r14
ram:00085b78  st.b r14,0x0[r8]
ram:00085b7c  jmp [lp]
*/
