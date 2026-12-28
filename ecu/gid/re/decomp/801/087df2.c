// FUN_ram_00087df2 @ ram:00087df2  (70 bytes)

void FUN_ram_00087df2(uint param_1,undefined1 *param_2,undefined1 *param_3)

{
  uint uVar1;
  
  uVar1 = ((param_1 & 0xffff) * 0x2368e + 50000) / 100000;
  *param_2 = (char)(uVar1 / 10);
  *param_3 = (char)(uVar1 % 10);
  return;
}


/* ---- disassembly ----
ram:00087df2  zxh r6
ram:00087df4  mov 0x2368e,r16
ram:00087dfa  mov r16,r17
ram:00087dfc  mulu r6,r17,r0
ram:00087e00  mov r17,r10
ram:00087e02  ori 0xc350,r0,r14
ram:00087e06  mov r10,r15
ram:00087e08  add r14,r15
ram:00087e0a  mov r15,r14
ram:00087e0c  mov 0x186a0,r13
ram:00087e12  divu r13,r14,r0
ram:00087e16  mov r14,r12
ram:00087e18  mov 0xa,r11
ram:00087e1a  divu r11,r12,r0
ram:00087e1e  mov r12,r10
ram:00087e20  zxb r10
ram:00087e22  st.b r10,0x0[r7]
ram:00087e26  mov r14,r16
ram:00087e28  mov 0xa,r15
ram:00087e2a  divu r15,r16,r17
ram:00087e2e  mov r17,r14
ram:00087e30  zxb r14
ram:00087e32  st.b r14,0x0[r8]
ram:00087e36  jmp [lp]
*/
