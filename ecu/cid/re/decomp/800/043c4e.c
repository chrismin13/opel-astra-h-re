// DisplayCtrl_StoreErrorReasons @ ram:00043c4e  (206 bytes)

/* Reason bits: 1/2 board short to ground/plus, 4 checksum, 8 I2C, 10h/20h LCD sensor short */

void DisplayCtrl_StoreErrorReasons(int param_1)

{
  int iVar1;
  byte bVar2;
  
  bVar2 = 0;
  iVar1 = (**(code **)(*(int *)(param_1 + 0x2c0) + 0x2c))
                    ((int)*(short *)(*(int *)(param_1 + 0x2c0) + 0x28) + param_1 + 0x2a4);
  if ((iVar1 != 0) &&
     (bVar2 = (*(byte *)(param_1 + 0x2fb) & 1) != 0, (*(byte *)(param_1 + 0x2fb) & 2) != 0)) {
    bVar2 = bVar2 | 2;
  }
  iVar1 = AppChecksum_GetResult();
  if (iVar1 == 2) {
    bVar2 = bVar2 | 4;
  }
  iVar1 = i2c_error();
  if (iVar1 == 2) {
    bVar2 = bVar2 | 8;
  }
  if ((*(int *)(param_1 + 0x1c0) == 0) &&
     (iVar1 = (**(code **)(*(int *)(param_1 + 0x268) + 0x2c))
                        ((int)*(short *)(*(int *)(param_1 + 0x268) + 0x28) + param_1 + 0x24c),
     iVar1 != 0)) {
    if ((*(byte *)(param_1 + 0x2f9) & 1) != 0) {
      bVar2 = bVar2 | 0x10;
    }
    if ((*(byte *)(param_1 + 0x2f9) & 2) != 0) {
      bVar2 = bVar2 | 0x20;
    }
  }
  errstat_save(bVar2);
  return;
}


/* ---- disassembly ----
ram:00043c4e  add -0xc,sp
ram:00043c50  st.w lp,0x8[sp]
ram:00043c54  st.w r28,0x4[sp]
ram:00043c58  st.w r29,0x0[sp]
ram:00043c5c  mov r6,r28
ram:00043c5e  mov 0x0,r29
ram:00043c60  ld.w 0x2c0[r28],r10
ram:00043c64  addi 0x28,r10,r10
ram:00043c68  ld.h 0x0[r10],r16
ram:00043c6c  movea 0x2a4,r28,r15
ram:00043c70  mov r16,r17
ram:00043c72  add r15,r17
ram:00043c74  mov r17,r6
ram:00043c76  ld.w 0x4[r10],r14
ram:00043c7a  mov 0x43c82,lp
ram:00043c80  jmp [r14]
ram:00043c82  cmp r0,r10
ram:00043c84  be 0x00043caa
ram:00043c86  movea 0x2f9,r28,r12
ram:00043c8a  addi 0x2,r12,r13
ram:00043c8e  tst1 0x0,0x0[r13]
ram:00043c92  be 0x00043c98
ram:00043c94  ori 0x1,r29,r29
ram:00043c98  LAB_ram_00043c98: movea 0x2f9,r28,r10
ram:00043c9c  addi 0x2,r10,r11
ram:00043ca0  tst1 0x1,0x0[r11]
ram:00043ca4  be 0x00043caa
ram:00043ca6  ori 0x2,r29,r29
ram:00043caa  LAB_ram_00043caa: jarl 0x000a2ce4,lp
ram:00043cae  cmp 0x2,r10
ram:00043cb0  bne 0x00043cb6
ram:00043cb2  ori 0x4,r29,r29
ram:00043cb6  LAB_ram_00043cb6: jarl 0x000a5bea,lp
ram:00043cba  cmp 0x2,r10
ram:00043cbc  bne 0x00043cc2
ram:00043cbe  ori 0x8,r29,r29
ram:00043cc2  LAB_ram_00043cc2: ld.w 0x1c0[r28],r17
ram:00043cc6  cmp r0,r17
ram:00043cc8  bne 0x00043d04
ram:00043cca  ld.w 0x268[r28],r10
ram:00043cce  addi 0x28,r10,r10
ram:00043cd2  ld.h 0x0[r10],r15
ram:00043cd6  movea 0x24c,r28,r14
ram:00043cda  mov r15,r16
ram:00043cdc  add r14,r16
ram:00043cde  mov r16,r6
ram:00043ce0  ld.w 0x4[r10],r13
ram:00043ce4  mov 0x43cec,lp
ram:00043cea  jmp [r13]
ram:00043cec  cmp r0,r10
ram:00043cee  be 0x00043d04
ram:00043cf0  tst1 0x0,0x2f9[r28]
ram:00043cf4  be 0x00043cfa
ram:00043cf6  ori 0x10,r29,r29
ram:00043cfa  LAB_ram_00043cfa: tst1 0x1,0x2f9[r28]
ram:00043cfe  be 0x00043d04
ram:00043d00  ori 0x20,r29,r29
ram:00043d04  LAB_ram_00043d04: mov r29,r12
ram:00043d06  mov r12,r6
ram:00043d08  jarl 0x0003b1b2,lp
ram:00043d0c  ld.w 0x8[sp],lp
ram:00043d10  ld.w 0x0[sp],r29
ram:00043d14  ld.w 0x4[sp],r28
ram:00043d18  add 0xc,sp
ram:00043d1a  jmp [lp]
*/
