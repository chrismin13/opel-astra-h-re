// FuMain_fu_to_tab @ ram:00093270  (60 bytes)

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
ram:00093270  mov 0x0,r11
ram:00093272  mov 0x0,r10
ram:00093274  LAB_ram_00093274: mov r10,r16
ram:00093276  shl 0x2,r16
ram:00093278  mov r16,r17
ram:0009327a  movea 0x2090,r6,r14
ram:0009327e  mov r17,r15
ram:00093280  add r14,r15
ram:00093282  ld.w 0x0[r15],r13
ram:00093286  cmp r13,r7
ram:00093288  bne 0x00093298
ram:0009328a  mov r10,r12
ram:0009328c  addi 0x1,r12,r11
ram:00093290  mov r11,r10
ram:00093292  zxb r10
ram:00093294  mov r10,r11
ram:00093296  br 0x000932a2
ram:00093298  LAB_ram_00093298: add 0x1,r10
ram:0009329a  zxb r10
ram:0009329c  mov r10,r17
ram:0009329e  cmp 0x4,r17
ram:000932a0  bc 0x00093274
ram:000932a2  LAB_ram_000932a2: mov r11,r16
ram:000932a4  mov r16,r11
ram:000932a6  zxb r11
ram:000932a8  mov r11,r10
ram:000932aa  jmp [lp]
*/
