// FUN_ram_000873f8 @ ram:000873f8  (52 bytes)

void FUN_ram_000873f8(uint param_1,undefined1 *param_2,undefined1 *param_3)

{
  uint uVar1;
  
  uVar1 = ((param_1 & 0xffff) + 5) / 10;
  *param_2 = (char)(uVar1 / 10);
  *param_3 = (char)(uVar1 % 10);
  return;
}


/* ---- disassembly ----
ram:000873f8  zxh r6
ram:000873fa  mov r6,r17
ram:000873fc  addi 0x5,r17,r16
ram:00087400  mov 0xa,r14
ram:00087402  mov r16,r13
ram:00087404  divh r14,r13
ram:00087406  mov r13,r15
ram:00087408  mov r15,r12
ram:0008740a  zxh r12
ram:0008740c  mov 0xa,r10
ram:0008740e  mov r12,r11
ram:00087410  divh r10,r11
ram:00087412  mov r11,r17
ram:00087414  zxb r17
ram:00087416  st.b r17,0x0[r7]
ram:0008741a  mov 0xa,r15
ram:0008741c  mov r12,r14
ram:0008741e  divh r15,r14,r16
ram:00087422  mov r16,r13
ram:00087424  zxb r13
ram:00087426  st.b r13,0x0[r8]
ram:0008742a  jmp [lp]
*/
