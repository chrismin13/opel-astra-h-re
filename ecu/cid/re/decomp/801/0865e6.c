// CTyreData_ToPsi @ ram:000865e6  (70 bytes)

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
ram:000865e6  zxh r6
ram:000865e8  mov 0x2368e,r16
ram:000865ee  mov r16,r17
ram:000865f0  mulu r6,r17,r0
ram:000865f4  mov r17,r10
ram:000865f6  ori 0xc350,r0,r14
ram:000865fa  mov r10,r15
ram:000865fc  add r14,r15
ram:000865fe  mov r15,r14
ram:00086600  mov 0x186a0,r13
ram:00086606  divu r13,r14,r0
ram:0008660a  mov r14,r12
ram:0008660c  mov 0xa,r11
ram:0008660e  divu r11,r12,r0
ram:00086612  mov r12,r10
ram:00086614  zxb r10
ram:00086616  st.b r10,0x0[r7]
ram:0008661a  mov r14,r16
ram:0008661c  mov 0xa,r15
ram:0008661e  divu r15,r16,r17
ram:00086622  mov r17,r14
ram:00086624  zxb r14
ram:00086626  st.b r14,0x0[r8]
ram:0008662a  jmp [lp]
*/
