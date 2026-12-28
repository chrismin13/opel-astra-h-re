// FUN_ram_00036298 @ ram:00036298  (84 bytes)

void FUN_ram_00036298(short param_1,undefined1 *param_2,undefined1 *param_3)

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
ram:00036298  sxh r6
ram:0003629a  mov r6,r17
ram:0003629c  cmp r0,r17
ram:0003629e  bge 0x000362ae
ram:000362a0  mov r6,r16
ram:000362a2  addi 0x5a0,r16,r15
ram:000362a6  mov r15,r14
ram:000362a8  sxh r14
ram:000362aa  mov r14,r6
ram:000362ac  br 0x000362c2
ram:000362ae  LAB_ram_000362ae: mov r6,r13
ram:000362b0  addi -0x5a0,r13,r0
ram:000362b4  blt 0x000362c2
ram:000362b6  mov r6,r12
ram:000362b8  addi -0x5a0,r12,r11
ram:000362bc  mov r11,r10
ram:000362be  sxh r10
ram:000362c0  mov r10,r6
ram:000362c2  LAB_ram_000362c2: mov r6,r17
ram:000362c4  movea 0x3c,r0,r15
ram:000362c8  mov r17,r14
ram:000362ca  divh r15,r14
ram:000362cc  mov r14,r16
ram:000362ce  mov r16,r13
ram:000362d0  zxb r13
ram:000362d2  st.b r13,0x0[r7]
ram:000362d6  mov r6,r12
ram:000362d8  movea 0x3c,r0,r10
ram:000362dc  mov r12,r17
ram:000362de  divh r10,r17,r11
ram:000362e2  mov r11,r16
ram:000362e4  zxb r16
ram:000362e6  st.b r16,0x0[r8]
ram:000362ea  jmp [lp]
*/
