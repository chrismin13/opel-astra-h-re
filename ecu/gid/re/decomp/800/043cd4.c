// FUN_ram_00043cd4 @ ram:00043cd4  (170 bytes)

undefined4 FUN_ram_00043cd4(int param_1,int param_2,byte *param_3)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_2 + param_1 + 0x22c) & 4) == 0) {
    *param_3 = *param_3 & 0xfb;
  }
  else {
    *param_3 = *param_3 | 4;
  }
  if ((*(byte *)(param_2 + param_1 + 0x22c) & 8) == 0) {
    *param_3 = *param_3 & 0xf7;
  }
  else {
    *param_3 = *param_3 | 8;
  }
  if ((*(byte *)(param_2 + param_1 + 0x22c) & 1) == 0) {
    *param_3 = *param_3 & 0xfe;
  }
  else {
    *param_3 = *param_3 | 1;
  }
  if ((*(byte *)(param_2 + param_1 + 0x22c) & 2) == 0) {
    *param_3 = *param_3 & 0xfd;
  }
  else {
    *param_3 = *param_3 | 2;
  }
  uVar1 = 1;
  if (((((*(byte *)(param_2 + param_1 + 0x22c) & 4) == 0) &&
       ((*(byte *)(param_2 + param_1 + 0x22c) & 8) == 0)) &&
      ((*(byte *)(param_2 + param_1 + 0x22c) & 1) == 0)) &&
     ((*(byte *)(param_2 + param_1 + 0x22c) & 2) == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00043cd4  movea 0x22c,r6,r16
ram:00043cd8  mov r7,r17
ram:00043cda  add r16,r17
ram:00043cdc  tst1 0x2,0x0[r17]
ram:00043ce0  be 0x00043ce8
ram:00043ce2  set1 0x2,0x0[r8]
ram:00043ce6  br 0x00043cec
ram:00043ce8  LAB_ram_00043ce8: clr1 0x2,0x0[r8]
ram:00043cec  LAB_ram_00043cec: movea 0x22c,r6,r14
ram:00043cf0  mov r7,r15
ram:00043cf2  add r14,r15
ram:00043cf4  tst1 0x3,0x0[r15]
ram:00043cf8  be 0x00043d00
ram:00043cfa  set1 0x3,0x0[r8]
ram:00043cfe  br 0x00043d04
ram:00043d00  LAB_ram_00043d00: clr1 0x3,0x0[r8]
ram:00043d04  LAB_ram_00043d04: movea 0x22c,r6,r12
ram:00043d08  mov r7,r13
ram:00043d0a  add r12,r13
ram:00043d0c  tst1 0x0,0x0[r13]
ram:00043d10  be 0x00043d18
ram:00043d12  set1 0x0,0x0[r8]
ram:00043d16  br 0x00043d1c
ram:00043d18  LAB_ram_00043d18: clr1 0x0,0x0[r8]
ram:00043d1c  LAB_ram_00043d1c: movea 0x22c,r6,r10
ram:00043d20  mov r7,r11
ram:00043d22  add r10,r11
ram:00043d24  tst1 0x1,0x0[r11]
ram:00043d28  be 0x00043d30
ram:00043d2a  set1 0x1,0x0[r8]
ram:00043d2e  br 0x00043d34
ram:00043d30  LAB_ram_00043d30: clr1 0x1,0x0[r8]
ram:00043d34  LAB_ram_00043d34: mov 0x1,r9
ram:00043d36  movea 0x22c,r6,r16
ram:00043d3a  mov r7,r17
ram:00043d3c  add r16,r17
ram:00043d3e  tst1 0x2,0x0[r17]
ram:00043d42  bne 0x00043d70
ram:00043d44  movea 0x22c,r6,r14
ram:00043d48  mov r7,r15
ram:00043d4a  add r14,r15
ram:00043d4c  tst1 0x3,0x0[r15]
ram:00043d50  bne 0x00043d70
ram:00043d52  movea 0x22c,r6,r12
ram:00043d56  mov r7,r13
ram:00043d58  add r12,r13
ram:00043d5a  tst1 0x0,0x0[r13]
ram:00043d5e  bne 0x00043d70
ram:00043d60  movea 0x22c,r6,r10
ram:00043d64  mov r7,r11
ram:00043d66  add r10,r11
ram:00043d68  tst1 0x1,0x0[r11]
ram:00043d6c  bne 0x00043d70
ram:00043d6e  mov 0x0,r9
ram:00043d70  LAB_ram_00043d70: mov r9,r17
ram:00043d72  zxb r17
ram:00043d74  mov r17,r16
ram:00043d76  mov r16,r11
ram:00043d78  zxb r11
ram:00043d7a  mov r11,r10
ram:00043d7c  jmp [lp]
*/
