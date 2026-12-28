// FUN_ram_0008742c @ ram:0008742c  (70 bytes)

void FUN_ram_0008742c(uint param_1,undefined1 *param_2,undefined1 *param_3)

{
  uint uVar1;
  
  uVar1 = ((param_1 & 0xffff) * 0x2368e + 50000) / 100000;
  *param_2 = (char)(uVar1 / 10);
  *param_3 = (char)(uVar1 % 10);
  return;
}


/* ---- disassembly ----
ram:0008742c  zxh r6
ram:0008742e  mov 0x2368e,r16
ram:00087434  mov r16,r17
ram:00087436  mulu r6,r17,r0
ram:0008743a  mov r17,r10
ram:0008743c  ori 0xc350,r0,r14
ram:00087440  mov r10,r15
ram:00087442  add r14,r15
ram:00087444  mov r15,r14
ram:00087446  mov 0x186a0,r13
ram:0008744c  divu r13,r14,r0
ram:00087450  mov r14,r12
ram:00087452  mov 0xa,r11
ram:00087454  divu r11,r12,r0
ram:00087458  mov r12,r10
ram:0008745a  zxb r10
ram:0008745c  st.b r10,0x0[r7]
ram:00087460  mov r14,r16
ram:00087462  mov 0xa,r15
ram:00087464  divu r15,r16,r17
ram:00087468  mov r17,r14
ram:0008746a  zxb r14
ram:0008746c  st.b r14,0x0[r8]
ram:00087470  jmp [lp]
*/
