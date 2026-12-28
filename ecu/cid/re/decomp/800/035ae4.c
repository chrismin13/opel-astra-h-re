// clock_minutes_to_hm @ ram:00035ae4  (84 bytes)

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
ram:00035ae4  sxh r6
ram:00035ae6  mov r6,r17
ram:00035ae8  cmp r0,r17
ram:00035aea  bge 0x00035afa
ram:00035aec  mov r6,r16
ram:00035aee  addi 0x5a0,r16,r15
ram:00035af2  mov r15,r14
ram:00035af4  sxh r14
ram:00035af6  mov r14,r6
ram:00035af8  br 0x00035b0e
ram:00035afa  LAB_ram_00035afa: mov r6,r13
ram:00035afc  addi -0x5a0,r13,r0
ram:00035b00  blt 0x00035b0e
ram:00035b02  mov r6,r12
ram:00035b04  addi -0x5a0,r12,r11
ram:00035b08  mov r11,r10
ram:00035b0a  sxh r10
ram:00035b0c  mov r10,r6
ram:00035b0e  LAB_ram_00035b0e: mov r6,r17
ram:00035b10  movea 0x3c,r0,r15
ram:00035b14  mov r17,r14
ram:00035b16  divh r15,r14
ram:00035b18  mov r14,r16
ram:00035b1a  mov r16,r13
ram:00035b1c  zxb r13
ram:00035b1e  st.b r13,0x0[r7]
ram:00035b22  mov r6,r12
ram:00035b24  movea 0x3c,r0,r10
ram:00035b28  mov r12,r17
ram:00035b2a  divh r10,r17,r11
ram:00035b2e  mov r11,r16
ram:00035b30  zxb r16
ram:00035b32  st.b r16,0x0[r8]
ram:00035b36  jmp [lp]
*/
