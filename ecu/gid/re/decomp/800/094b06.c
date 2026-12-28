// FUN_ram_00094b06 @ ram:00094b06  (44 bytes)

undefined4 FUN_ram_00094b06(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  param_2 = param_2 & 0xff;
  uVar1 = 0;
  if ((param_2 < 5) && (param_2 != 0)) {
    uVar1 = *(undefined4 *)(param_2 * 4 + param_1 + 0x20fc);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00094b06  zxb r7
ram:00094b08  mov 0x0,r10
ram:00094b0a  mov r7,r17
ram:00094b0c  cmp 0x4,r17
ram:00094b0e  bh 0x00094b2c
ram:00094b10  mov r7,r16
ram:00094b12  cmp r0,r16
ram:00094b14  be 0x00094b2c
ram:00094b16  movea 0x2100,r6,r14
ram:00094b1a  addi -0x4,r14,r15
ram:00094b1e  mov r7,r12
ram:00094b20  shl 0x2,r12
ram:00094b22  mov r12,r13
ram:00094b24  mov r13,r11
ram:00094b26  add r15,r11
ram:00094b28  ld.w 0x0[r11],r10
ram:00094b2c  LAB_ram_00094b2c: mov r10,r11
ram:00094b2e  mov r11,r10
ram:00094b30  jmp [lp]
*/
