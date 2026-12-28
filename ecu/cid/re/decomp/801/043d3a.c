// DisplayCtrl_StoreErrorReasons @ ram:00043d3a  (206 bytes)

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
ram:00043d3a  add -0xc,sp
ram:00043d3c  st.w lp,0x8[sp]
ram:00043d40  st.w r28,0x4[sp]
ram:00043d44  st.w r29,0x0[sp]
ram:00043d48  mov r6,r28
ram:00043d4a  mov 0x0,r29
ram:00043d4c  ld.w 0x2c0[r28],r10
ram:00043d50  addi 0x28,r10,r10
ram:00043d54  ld.h 0x0[r10],r16
ram:00043d58  movea 0x2a4,r28,r15
ram:00043d5c  mov r16,r17
ram:00043d5e  add r15,r17
ram:00043d60  mov r17,r6
ram:00043d62  ld.w 0x4[r10],r14
ram:00043d66  mov 0x43d6e,lp
ram:00043d6c  jmp [r14]
ram:00043d6e  cmp r0,r10
ram:00043d70  be 0x00043d96
ram:00043d72  movea 0x2f9,r28,r12
ram:00043d76  addi 0x2,r12,r13
ram:00043d7a  tst1 0x0,0x0[r13]
ram:00043d7e  be 0x00043d84
ram:00043d80  ori 0x1,r29,r29
ram:00043d84  LAB_ram_00043d84: movea 0x2f9,r28,r10
ram:00043d88  addi 0x2,r10,r11
ram:00043d8c  tst1 0x1,0x0[r11]
ram:00043d90  be 0x00043d96
ram:00043d92  ori 0x2,r29,r29
ram:00043d96  LAB_ram_00043d96: jarl 0x000a3b96,lp
ram:00043d9a  cmp 0x2,r10
ram:00043d9c  bne 0x00043da2
ram:00043d9e  ori 0x4,r29,r29
ram:00043da2  LAB_ram_00043da2: jarl 0x000a6a9c,lp
ram:00043da6  cmp 0x2,r10
ram:00043da8  bne 0x00043dae
ram:00043daa  ori 0x8,r29,r29
ram:00043dae  LAB_ram_00043dae: ld.w 0x1c0[r28],r17
ram:00043db2  cmp r0,r17
ram:00043db4  bne 0x00043df0
ram:00043db6  ld.w 0x268[r28],r10
ram:00043dba  addi 0x28,r10,r10
ram:00043dbe  ld.h 0x0[r10],r15
ram:00043dc2  movea 0x24c,r28,r14
ram:00043dc6  mov r15,r16
ram:00043dc8  add r14,r16
ram:00043dca  mov r16,r6
ram:00043dcc  ld.w 0x4[r10],r13
ram:00043dd0  mov 0x43dd8,lp
ram:00043dd6  jmp [r13]
ram:00043dd8  cmp r0,r10
ram:00043dda  be 0x00043df0
ram:00043ddc  tst1 0x0,0x2f9[r28]
ram:00043de0  be 0x00043de6
ram:00043de2  ori 0x10,r29,r29
ram:00043de6  LAB_ram_00043de6: tst1 0x1,0x2f9[r28]
ram:00043dea  be 0x00043df0
ram:00043dec  ori 0x20,r29,r29
ram:00043df0  LAB_ram_00043df0: mov r29,r12
ram:00043df2  mov r12,r6
ram:00043df4  jarl 0x0003b1d0,lp
ram:00043df8  ld.w 0x8[sp],lp
ram:00043dfc  ld.w 0x0[sp],r29
ram:00043e00  ld.w 0x4[sp],r28
ram:00043e04  add 0xc,sp
ram:00043e06  jmp [lp]
*/
