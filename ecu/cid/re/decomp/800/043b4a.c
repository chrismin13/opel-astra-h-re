// DisplayCtrl_CheckErrors @ ram:00043b4a  (260 bytes)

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
ram:00043b4a  addi -0x1c,sp,sp
ram:00043b4e  st.w lp,0x18[sp]
ram:00043b52  st.w r29,0x14[sp]
ram:00043b56  mov r6,r29
ram:00043b58  mov 0x3,r17
ram:00043b5a  st.w r17,0x0[sp]
ram:00043b5e  mov 0xa,r16
ram:00043b60  st.w r16,0x4[sp]
ram:00043b64  movea 0xa00,r0,r15
ram:00043b68  st.h r15,0x8[sp]
ram:00043b6c  st.w r0,0xc[sp]
ram:00043b70  ld.w 0x1c0[r29],r14
ram:00043b74  cmp r0,r14
ram:00043b76  bne 0x00043be8
ram:00043b78  ld.w 0x2c0[r29],r10
ram:00043b7c  addi 0x28,r10,r10
ram:00043b80  ld.h 0x0[r10],r12
ram:00043b84  movea 0x2a4,r29,r11
ram:00043b88  mov r12,r13
ram:00043b8a  add r11,r13
ram:00043b8c  mov r13,r6
ram:00043b8e  ld.w 0x4[r10],r10
ram:00043b92  mov 0x43b9a,lp
ram:00043b98  jmp [r10]
ram:00043b9a  cmp r0,r10
ram:00043b9c  bne 0x00043bd4
ram:00043b9e  ld.w 0x268[r29],r10
ram:00043ba2  addi 0x28,r10,r10
ram:00043ba6  ld.h 0x0[r10],r16
ram:00043baa  movea 0x24c,r29,r15
ram:00043bae  mov r16,r17
ram:00043bb0  add r15,r17
ram:00043bb2  mov r17,r6
ram:00043bb4  ld.w 0x4[r10],r14
ram:00043bb8  mov 0x43bc0,lp
ram:00043bbe  jmp [r14]
ram:00043bc0  cmp r0,r10
ram:00043bc2  bne 0x00043bd4
ram:00043bc4  jarl 0x000a2ce4,lp
ram:00043bc8  cmp 0x2,r10
ram:00043bca  be 0x00043bd4
ram:00043bcc  jarl 0x000a5bea,lp
ram:00043bd0  cmp 0x2,r10
ram:00043bd2  bne 0x00043be0
ram:00043bd4  LAB_ram_00043bd4: st.b r0,0x10[sp]
ram:00043bd8  mov r29,r6
ram:00043bda  jarl 0x00043c4e,lp
ram:00043bde  br 0x00043c30
ram:00043be0  LAB_ram_00043be0: mov 0x1,r13
ram:00043be2  st.b r13,0x10[sp]
ram:00043be6  br 0x00043c30
ram:00043be8  LAB_ram_00043be8: ld.w 0x2c0[r29],r13
ram:00043bec  addi 0x28,r13,r13
ram:00043bf0  ld.h 0x0[r13],r11
ram:00043bf4  movea 0x2a4,r29,r10
ram:00043bf8  mov r11,r12
ram:00043bfa  add r10,r12
ram:00043bfc  mov r12,r6
ram:00043bfe  ld.w 0x4[r13],r17
ram:00043c02  mov 0x43c0a,lp
ram:00043c08  jmp [r17]
ram:00043c0a  cmp r0,r10
ram:00043c0c  bne 0x00043c1e
ram:00043c0e  jarl 0x000a2ce4,lp
ram:00043c12  cmp 0x2,r10
ram:00043c14  be 0x00043c1e
ram:00043c16  jarl 0x000a5bea,lp
ram:00043c1a  cmp 0x2,r10
ram:00043c1c  bne 0x00043c2a
ram:00043c1e  LAB_ram_00043c1e: st.b r0,0x10[sp]
ram:00043c22  mov r29,r6
ram:00043c24  jarl 0x00043c4e,lp
ram:00043c28  br 0x00043c30
ram:00043c2a  LAB_ram_00043c2a: mov 0x1,r16
ram:00043c2c  st.b r16,0x10[sp]
ram:00043c30  LAB_ram_00043c30: movea 0x0,sp,r7
ram:00043c34  movea 0xce,r0,r6
ram:00043c38  movea 0x14,r0,r8
ram:00043c3c  jarl 0x00039a90,lp
ram:00043c40  ld.w 0x18[sp],lp
ram:00043c44  ld.w 0x14[sp],r29
ram:00043c48  addi 0x1c,sp,sp
ram:00043c4c  jmp [lp]
*/
