// FUN_ram_0003653a @ ram:0003653a  (84 bytes)

void FUN_ram_0003653a(short param_1,undefined1 *param_2,undefined1 *param_3)

{
  uint uVar1;
  
  uVar1 = (uint)param_1;
  if ((int)uVar1 < 0) {
    uVar1 = (uint)(short)(param_1 + 0x5a0);
  }
  else if (0x59f < (int)uVar1) {
    uVar1 = (uint)(short)(param_1 + -0x5a0);
  }
  *param_2 = (char)(uVar1 / 0x3c);
  *param_3 = (char)((int)uVar1 % 0x3c);
  return;
}


/* ---- disassembly ----
ram:0003653a  sxh r6
ram:0003653c  mov r6,r17
ram:0003653e  cmp r0,r17
ram:00036540  bge 0x00036550
ram:00036542  mov r6,r16
ram:00036544  addi 0x5a0,r16,r15
ram:00036548  mov r15,r14
ram:0003654a  sxh r14
ram:0003654c  mov r14,r6
ram:0003654e  br 0x00036564
ram:00036550  LAB_ram_00036550: mov r6,r13
ram:00036552  addi -0x5a0,r13,r0
ram:00036556  blt 0x00036564
ram:00036558  mov r6,r12
ram:0003655a  addi -0x5a0,r12,r11
ram:0003655e  mov r11,r10
ram:00036560  sxh r10
ram:00036562  mov r10,r6
ram:00036564  LAB_ram_00036564: mov r6,r17
ram:00036566  movea 0x3c,r0,r15
ram:0003656a  mov r17,r14
ram:0003656c  divh r15,r14
ram:0003656e  mov r14,r16
ram:00036570  mov r16,r13
ram:00036572  zxb r13
ram:00036574  st.b r13,0x0[r7]
ram:00036578  mov r6,r12
ram:0003657a  movea 0x3c,r0,r10
ram:0003657e  mov r12,r17
ram:00036580  divh r10,r17,r11
ram:00036584  mov r11,r16
ram:00036586  zxb r16
ram:00036588  st.b r16,0x0[r8]
ram:0003658c  jmp [lp]
*/
