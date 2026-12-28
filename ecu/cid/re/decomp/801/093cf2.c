// CMainScreen_TabToFu @ ram:00093cf2  (44 bytes)

/* Function unit of tab 1-4 */

undefined4 CMainScreen_TabToFu(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  param_2 = param_2 & 0xff;
  uVar1 = 0;
  if ((param_2 < 5) && (param_2 != 0)) {
    uVar1 = *(undefined4 *)(param_2 * 4 + param_1 + 0x208c);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00093cf2  zxb r7
ram:00093cf4  mov 0x0,r10
ram:00093cf6  mov r7,r17
ram:00093cf8  cmp 0x4,r17
ram:00093cfa  bh 0x00093d18
ram:00093cfc  mov r7,r16
ram:00093cfe  cmp r0,r16
ram:00093d00  be 0x00093d18
ram:00093d02  movea 0x2090,r6,r14
ram:00093d06  addi -0x4,r14,r15
ram:00093d0a  mov r7,r12
ram:00093d0c  shl 0x2,r12
ram:00093d0e  mov r12,r13
ram:00093d10  mov r13,r11
ram:00093d12  add r15,r11
ram:00093d14  ld.w 0x0[r11],r10
ram:00093d18  LAB_ram_00093d18: mov r10,r11
ram:00093d1a  mov r11,r10
ram:00093d1c  jmp [lp]
*/
