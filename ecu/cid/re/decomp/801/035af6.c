// clock_minutes_to_hm @ ram:00035af6  (84 bytes)

/* Minutes to hour and minute, wrapped into one day */

void clock_minutes_to_hm(short param_1,undefined1 *param_2,undefined1 *param_3)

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
ram:00035af6  sxh r6
ram:00035af8  mov r6,r17
ram:00035afa  cmp r0,r17
ram:00035afc  bge 0x00035b0c
ram:00035afe  mov r6,r16
ram:00035b00  addi 0x5a0,r16,r15
ram:00035b04  mov r15,r14
ram:00035b06  sxh r14
ram:00035b08  mov r14,r6
ram:00035b0a  br 0x00035b20
ram:00035b0c  LAB_ram_00035b0c: mov r6,r13
ram:00035b0e  addi -0x5a0,r13,r0
ram:00035b12  blt 0x00035b20
ram:00035b14  mov r6,r12
ram:00035b16  addi -0x5a0,r12,r11
ram:00035b1a  mov r11,r10
ram:00035b1c  sxh r10
ram:00035b1e  mov r10,r6
ram:00035b20  LAB_ram_00035b20: mov r6,r17
ram:00035b22  movea 0x3c,r0,r15
ram:00035b26  mov r17,r14
ram:00035b28  divh r15,r14
ram:00035b2a  mov r14,r16
ram:00035b2c  mov r16,r13
ram:00035b2e  zxb r13
ram:00035b30  st.b r13,0x0[r7]
ram:00035b34  mov r6,r12
ram:00035b36  movea 0x3c,r0,r10
ram:00035b3a  mov r12,r17
ram:00035b3c  divh r10,r17,r11
ram:00035b40  mov r11,r16
ram:00035b42  zxb r16
ram:00035b44  st.b r16,0x0[r8]
ram:00035b48  jmp [lp]
*/
