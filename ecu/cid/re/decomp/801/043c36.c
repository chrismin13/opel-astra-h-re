// DisplayCtrl_CheckErrors @ ram:00043c36  (260 bytes)

/* Board sensor, LCD sensor, program checksum, I2C; message CE for the fault memory */

void DisplayCtrl_CheckErrors(int param_1)

{
  int iVar1;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined2 uStack_14;
  undefined4 uStack_10;
  undefined1 uStack_c;
  
  local_1c = 3;
  uStack_18 = 10;
  uStack_14 = 0xa00;
  uStack_10 = 0;
  if (*(int *)(param_1 + 0x1c0) == 0) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x2c0) + 0x2c))
                      ((int)*(short *)(*(int *)(param_1 + 0x2c0) + 0x28) + param_1 + 0x2a4);
    if (((iVar1 == 0) &&
        (iVar1 = (**(code **)(*(int *)(param_1 + 0x268) + 0x2c))
                           ((int)*(short *)(*(int *)(param_1 + 0x268) + 0x28) + param_1 + 0x24c),
        iVar1 == 0)) &&
       ((iVar1 = AppChecksum_GetResult(), iVar1 != 2 && (iVar1 = i2c_error(), iVar1 != 2)))) {
      uStack_c = 1;
    }
    else {
      uStack_c = 0;
      DisplayCtrl_StoreErrorReasons(param_1);
    }
  }
  else {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x2c0) + 0x2c))
                      ((int)*(short *)(*(int *)(param_1 + 0x2c0) + 0x28) + param_1 + 0x2a4);
    if (((iVar1 == 0) && (iVar1 = AppChecksum_GetResult(), iVar1 != 2)) &&
       (iVar1 = i2c_error(), iVar1 != 2)) {
      uStack_c = 1;
    }
    else {
      uStack_c = 0;
      DisplayCtrl_StoreErrorReasons(param_1);
    }
  }
  cs_call_subscribers(0xce,&local_1c,0x14);
  return;
}


/* ---- disassembly ----
ram:00043c36  addi -0x1c,sp,sp
ram:00043c3a  st.w lp,0x18[sp]
ram:00043c3e  st.w r29,0x14[sp]
ram:00043c42  mov r6,r29
ram:00043c44  mov 0x3,r17
ram:00043c46  st.w r17,0x0[sp]
ram:00043c4a  mov 0xa,r16
ram:00043c4c  st.w r16,0x4[sp]
ram:00043c50  movea 0xa00,r0,r15
ram:00043c54  st.h r15,0x8[sp]
ram:00043c58  st.w r0,0xc[sp]
ram:00043c5c  ld.w 0x1c0[r29],r14
ram:00043c60  cmp r0,r14
ram:00043c62  bne 0x00043cd4
ram:00043c64  ld.w 0x2c0[r29],r10
ram:00043c68  addi 0x28,r10,r10
ram:00043c6c  ld.h 0x0[r10],r12
ram:00043c70  movea 0x2a4,r29,r11
ram:00043c74  mov r12,r13
ram:00043c76  add r11,r13
ram:00043c78  mov r13,r6
ram:00043c7a  ld.w 0x4[r10],r10
ram:00043c7e  mov 0x43c86,lp
ram:00043c84  jmp [r10]
ram:00043c86  cmp r0,r10
ram:00043c88  bne 0x00043cc0
ram:00043c8a  ld.w 0x268[r29],r10
ram:00043c8e  addi 0x28,r10,r10
ram:00043c92  ld.h 0x0[r10],r16
ram:00043c96  movea 0x24c,r29,r15
ram:00043c9a  mov r16,r17
ram:00043c9c  add r15,r17
ram:00043c9e  mov r17,r6
ram:00043ca0  ld.w 0x4[r10],r14
ram:00043ca4  mov 0x43cac,lp
ram:00043caa  jmp [r14]
ram:00043cac  cmp r0,r10
ram:00043cae  bne 0x00043cc0
ram:00043cb0  jarl 0x000a3b96,lp
ram:00043cb4  cmp 0x2,r10
ram:00043cb6  be 0x00043cc0
ram:00043cb8  jarl 0x000a6a9c,lp
ram:00043cbc  cmp 0x2,r10
ram:00043cbe  bne 0x00043ccc
ram:00043cc0  LAB_ram_00043cc0: st.b r0,0x10[sp]
ram:00043cc4  mov r29,r6
ram:00043cc6  jarl 0x00043d3a,lp
ram:00043cca  br 0x00043d1c
ram:00043ccc  LAB_ram_00043ccc: mov 0x1,r13
ram:00043cce  st.b r13,0x10[sp]
ram:00043cd2  br 0x00043d1c
ram:00043cd4  LAB_ram_00043cd4: ld.w 0x2c0[r29],r13
ram:00043cd8  addi 0x28,r13,r13
ram:00043cdc  ld.h 0x0[r13],r11
ram:00043ce0  movea 0x2a4,r29,r10
ram:00043ce4  mov r11,r12
ram:00043ce6  add r10,r12
ram:00043ce8  mov r12,r6
ram:00043cea  ld.w 0x4[r13],r17
ram:00043cee  mov 0x43cf6,lp
ram:00043cf4  jmp [r17]
ram:00043cf6  cmp r0,r10
ram:00043cf8  bne 0x00043d0a
ram:00043cfa  jarl 0x000a3b96,lp
ram:00043cfe  cmp 0x2,r10
ram:00043d00  be 0x00043d0a
ram:00043d02  jarl 0x000a6a9c,lp
ram:00043d06  cmp 0x2,r10
ram:00043d08  bne 0x00043d16
ram:00043d0a  LAB_ram_00043d0a: st.b r0,0x10[sp]
ram:00043d0e  mov r29,r6
ram:00043d10  jarl 0x00043d3a,lp
ram:00043d14  br 0x00043d1c
ram:00043d16  LAB_ram_00043d16: mov 0x1,r16
ram:00043d18  st.b r16,0x10[sp]
ram:00043d1c  LAB_ram_00043d1c: movea 0x0,sp,r7
ram:00043d20  movea 0xce,r0,r6
ram:00043d24  movea 0x14,r0,r8
ram:00043d28  jarl 0x00039aae,lp
ram:00043d2c  ld.w 0x18[sp],lp
ram:00043d30  ld.w 0x14[sp],r29
ram:00043d34  addi 0x1c,sp,sp
ram:00043d38  jmp [lp]
*/
