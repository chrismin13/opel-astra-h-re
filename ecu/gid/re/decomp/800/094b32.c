// FuMain_fu_to_tab @ ram:00094b32  (60 bytes)

/* FU id to tab position */

uint FuMain_fu_to_tab(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == *(int *)(uVar1 * 4 + param_1 + 0x2100)) {
      return uVar1 + 1 & 0xff;
    }
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 4);
  return 0;
}


/* ---- disassembly ----
ram:00094b32  mov 0x0,r11
ram:00094b34  mov 0x0,r10
ram:00094b36  LAB_ram_00094b36: mov r10,r16
ram:00094b38  shl 0x2,r16
ram:00094b3a  mov r16,r17
ram:00094b3c  movea 0x2100,r6,r14
ram:00094b40  mov r17,r15
ram:00094b42  add r14,r15
ram:00094b44  ld.w 0x0[r15],r13
ram:00094b48  cmp r13,r7
ram:00094b4a  bne 0x00094b5a
ram:00094b4c  mov r10,r12
ram:00094b4e  addi 0x1,r12,r11
ram:00094b52  mov r11,r10
ram:00094b54  zxb r10
ram:00094b56  mov r10,r11
ram:00094b58  br 0x00094b64
ram:00094b5a  LAB_ram_00094b5a: add 0x1,r10
ram:00094b5c  zxb r10
ram:00094b5e  mov r10,r17
ram:00094b60  cmp 0x4,r17
ram:00094b62  bc 0x00094b36
ram:00094b64  LAB_ram_00094b64: mov r11,r16
ram:00094b66  mov r16,r11
ram:00094b68  zxb r11
ram:00094b6a  mov r11,r10
ram:00094b6c  jmp [lp]
*/
