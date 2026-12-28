// DisplayCtrl_GetSensorFlags @ ram:00043182  (170 bytes)

/* Copies the 4 status flags of sensor n, true if any is set: 4 above range, 8 below range, 1 short
   to ground, 2 short to plus */

undefined4 DisplayCtrl_GetSensorFlags(int param_1,int param_2,byte *param_3)

{
  undefined4 uVar1;
  
  if ((*(byte *)(param_2 + param_1 + 0x2f9) & 4) == 0) {
    *param_3 = *param_3 & 0xfb;
  }
  else {
    *param_3 = *param_3 | 4;
  }
  if ((*(byte *)(param_2 + param_1 + 0x2f9) & 8) == 0) {
    *param_3 = *param_3 & 0xf7;
  }
  else {
    *param_3 = *param_3 | 8;
  }
  if ((*(byte *)(param_2 + param_1 + 0x2f9) & 1) == 0) {
    *param_3 = *param_3 & 0xfe;
  }
  else {
    *param_3 = *param_3 | 1;
  }
  if ((*(byte *)(param_2 + param_1 + 0x2f9) & 2) == 0) {
    *param_3 = *param_3 & 0xfd;
  }
  else {
    *param_3 = *param_3 | 2;
  }
  uVar1 = 1;
  if (((((*(byte *)(param_2 + param_1 + 0x2f9) & 4) == 0) &&
       ((*(byte *)(param_2 + param_1 + 0x2f9) & 8) == 0)) &&
      ((*(byte *)(param_2 + param_1 + 0x2f9) & 1) == 0)) &&
     ((*(byte *)(param_2 + param_1 + 0x2f9) & 2) == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00043182  movea 0x2f9,r6,r16
ram:00043186  mov r7,r17
ram:00043188  add r16,r17
ram:0004318a  tst1 0x2,0x0[r17]
ram:0004318e  be 0x00043196
ram:00043190  set1 0x2,0x0[r8]
ram:00043194  br 0x0004319a
ram:00043196  LAB_ram_00043196: clr1 0x2,0x0[r8]
ram:0004319a  LAB_ram_0004319a: movea 0x2f9,r6,r14
ram:0004319e  mov r7,r15
ram:000431a0  add r14,r15
ram:000431a2  tst1 0x3,0x0[r15]
ram:000431a6  be 0x000431ae
ram:000431a8  set1 0x3,0x0[r8]
ram:000431ac  br 0x000431b2
ram:000431ae  LAB_ram_000431ae: clr1 0x3,0x0[r8]
ram:000431b2  LAB_ram_000431b2: movea 0x2f9,r6,r12
ram:000431b6  mov r7,r13
ram:000431b8  add r12,r13
ram:000431ba  tst1 0x0,0x0[r13]
ram:000431be  be 0x000431c6
ram:000431c0  set1 0x0,0x0[r8]
ram:000431c4  br 0x000431ca
ram:000431c6  LAB_ram_000431c6: clr1 0x0,0x0[r8]
ram:000431ca  LAB_ram_000431ca: movea 0x2f9,r6,r10
ram:000431ce  mov r7,r11
ram:000431d0  add r10,r11
ram:000431d2  tst1 0x1,0x0[r11]
ram:000431d6  be 0x000431de
ram:000431d8  set1 0x1,0x0[r8]
ram:000431dc  br 0x000431e2
ram:000431de  LAB_ram_000431de: clr1 0x1,0x0[r8]
ram:000431e2  LAB_ram_000431e2: mov 0x1,r9
ram:000431e4  movea 0x2f9,r6,r16
ram:000431e8  mov r7,r17
ram:000431ea  add r16,r17
ram:000431ec  tst1 0x2,0x0[r17]
ram:000431f0  bne 0x0004321e
ram:000431f2  movea 0x2f9,r6,r14
ram:000431f6  mov r7,r15
ram:000431f8  add r14,r15
ram:000431fa  tst1 0x3,0x0[r15]
ram:000431fe  bne 0x0004321e
ram:00043200  movea 0x2f9,r6,r12
ram:00043204  mov r7,r13
ram:00043206  add r12,r13
ram:00043208  tst1 0x0,0x0[r13]
ram:0004320c  bne 0x0004321e
ram:0004320e  movea 0x2f9,r6,r10
ram:00043212  mov r7,r11
ram:00043214  add r10,r11
ram:00043216  tst1 0x1,0x0[r11]
ram:0004321a  bne 0x0004321e
ram:0004321c  mov 0x0,r9
ram:0004321e  LAB_ram_0004321e: mov r9,r17
ram:00043220  zxb r17
ram:00043222  mov r17,r16
ram:00043224  mov r16,r11
ram:00043226  zxb r11
ram:00043228  mov r11,r10
ram:0004322a  jmp [lp]
*/
