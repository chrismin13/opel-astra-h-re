// DisplayCtrl_GetSensorFlags @ ram:0004326e  (170 bytes)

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
ram:0004326e  movea 0x2f9,r6,r16
ram:00043272  mov r7,r17
ram:00043274  add r16,r17
ram:00043276  tst1 0x2,0x0[r17]
ram:0004327a  be 0x00043282
ram:0004327c  set1 0x2,0x0[r8]
ram:00043280  br 0x00043286
ram:00043282  LAB_ram_00043282: clr1 0x2,0x0[r8]
ram:00043286  LAB_ram_00043286: movea 0x2f9,r6,r14
ram:0004328a  mov r7,r15
ram:0004328c  add r14,r15
ram:0004328e  tst1 0x3,0x0[r15]
ram:00043292  be 0x0004329a
ram:00043294  set1 0x3,0x0[r8]
ram:00043298  br 0x0004329e
ram:0004329a  LAB_ram_0004329a: clr1 0x3,0x0[r8]
ram:0004329e  LAB_ram_0004329e: movea 0x2f9,r6,r12
ram:000432a2  mov r7,r13
ram:000432a4  add r12,r13
ram:000432a6  tst1 0x0,0x0[r13]
ram:000432aa  be 0x000432b2
ram:000432ac  set1 0x0,0x0[r8]
ram:000432b0  br 0x000432b6
ram:000432b2  LAB_ram_000432b2: clr1 0x0,0x0[r8]
ram:000432b6  LAB_ram_000432b6: movea 0x2f9,r6,r10
ram:000432ba  mov r7,r11
ram:000432bc  add r10,r11
ram:000432be  tst1 0x1,0x0[r11]
ram:000432c2  be 0x000432ca
ram:000432c4  set1 0x1,0x0[r8]
ram:000432c8  br 0x000432ce
ram:000432ca  LAB_ram_000432ca: clr1 0x1,0x0[r8]
ram:000432ce  LAB_ram_000432ce: mov 0x1,r9
ram:000432d0  movea 0x2f9,r6,r16
ram:000432d4  mov r7,r17
ram:000432d6  add r16,r17
ram:000432d8  tst1 0x2,0x0[r17]
ram:000432dc  bne 0x0004330a
ram:000432de  movea 0x2f9,r6,r14
ram:000432e2  mov r7,r15
ram:000432e4  add r14,r15
ram:000432e6  tst1 0x3,0x0[r15]
ram:000432ea  bne 0x0004330a
ram:000432ec  movea 0x2f9,r6,r12
ram:000432f0  mov r7,r13
ram:000432f2  add r12,r13
ram:000432f4  tst1 0x0,0x0[r13]
ram:000432f8  bne 0x0004330a
ram:000432fa  movea 0x2f9,r6,r10
ram:000432fe  mov r7,r11
ram:00043300  add r10,r11
ram:00043302  tst1 0x1,0x0[r11]
ram:00043306  bne 0x0004330a
ram:00043308  mov 0x0,r9
ram:0004330a  LAB_ram_0004330a: mov r9,r17
ram:0004330c  zxb r17
ram:0004330e  mov r17,r16
ram:00043310  mov r16,r11
ram:00043312  zxb r11
ram:00043314  mov r11,r10
ram:00043316  jmp [lp]
*/
