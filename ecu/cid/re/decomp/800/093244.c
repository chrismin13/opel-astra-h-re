// CMainScreen_TabToFu @ ram:00093244  (44 bytes)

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
ram:00093244  zxb r7
ram:00093246  mov 0x0,r10
ram:00093248  mov r7,r17
ram:0009324a  cmp 0x4,r17
ram:0009324c  bh 0x0009326a
ram:0009324e  mov r7,r16
ram:00093250  cmp r0,r16
ram:00093252  be 0x0009326a
ram:00093254  movea 0x2090,r6,r14
ram:00093258  addi -0x4,r14,r15
ram:0009325c  mov r7,r12
ram:0009325e  shl 0x2,r12
ram:00093260  mov r12,r13
ram:00093262  mov r13,r11
ram:00093264  add r15,r11
ram:00093266  ld.w 0x0[r11],r10
ram:0009326a  LAB_ram_0009326a: mov r10,r11
ram:0009326c  mov r11,r10
ram:0009326e  jmp [lp]
*/
