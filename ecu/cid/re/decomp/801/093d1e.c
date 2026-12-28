// FuMain_fu_to_tab @ ram:00093d1e  (60 bytes)

/* Tab of a function unit, 0 = none */

uint FuMain_fu_to_tab(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == *(int *)(uVar1 * 4 + param_1 + 0x2090)) {
      return uVar1 + 1 & 0xff;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return 0;
}


/* ---- disassembly ----
ram:00093d1e  mov 0x0,r11
ram:00093d20  mov 0x0,r10
ram:00093d22  LAB_ram_00093d22: mov r10,r16
ram:00093d24  shl 0x2,r16
ram:00093d26  mov r16,r17
ram:00093d28  movea 0x2090,r6,r14
ram:00093d2c  mov r17,r15
ram:00093d2e  add r14,r15
ram:00093d30  ld.w 0x0[r15],r13
ram:00093d34  cmp r13,r7
ram:00093d36  bne 0x00093d46
ram:00093d38  mov r10,r12
ram:00093d3a  addi 0x1,r12,r11
ram:00093d3e  mov r11,r10
ram:00093d40  zxb r10
ram:00093d42  mov r10,r11
ram:00093d44  br 0x00093d50
ram:00093d46  LAB_ram_00093d46: add 0x1,r10
ram:00093d48  zxb r10
ram:00093d4a  mov r10,r17
ram:00093d4c  cmp 0x4,r17
ram:00093d4e  bc 0x00093d22
ram:00093d50  LAB_ram_00093d50: mov r11,r16
ram:00093d52  mov r16,r11
ram:00093d54  zxb r11
ram:00093d56  mov r11,r10
ram:00093d58  jmp [lp]
*/
