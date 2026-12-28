// CTyreData_IsWheelValid @ ram:00084c82  (82 bytes)

/* Tyre system present and pressure valid */

undefined4 CTyreData_IsWheelValid(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = CTyreData_IsSystemPresent(param_1);
  if ((iVar1 != 0) && (iVar1 = CTyreData_IsPressureValid(param_1,param_2), iVar1 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00084c82  add -0x10,sp
ram:00084c84  st.w lp,0xc[sp]
ram:00084c88  st.w r27,0x8[sp]
ram:00084c8c  st.w r28,0x4[sp]
ram:00084c90  st.w r29,0x0[sp]
ram:00084c94  mov r6,r28
ram:00084c96  mov r7,r27
ram:00084c98  mov 0x0,r29
ram:00084c9a  mov r28,r6
ram:00084c9c  jarl 0x00084cd4,lp
ram:00084ca0  mov r10,r11
ram:00084ca2  cmp r0,r11
ram:00084ca4  be 0x00084cb6
ram:00084ca6  mov r28,r6
ram:00084ca8  mov r27,r7
ram:00084caa  jarl 0x00084bc4,lp
ram:00084cae  mov r10,r11
ram:00084cb0  cmp r0,r11
ram:00084cb2  be 0x00084cb6
ram:00084cb4  mov 0x1,r29
ram:00084cb6  LAB_ram_00084cb6: mov r29,r17
ram:00084cb8  mov r17,r11
ram:00084cba  zxb r11
ram:00084cbc  mov r11,r10
ram:00084cbe  ld.w 0xc[sp],lp
ram:00084cc2  ld.w 0x0[sp],r29
ram:00084cc6  ld.w 0x4[sp],r28
ram:00084cca  ld.w 0x8[sp],r27
ram:00084cce  addi 0x10,sp,sp
ram:00084cd2  jmp [lp]
*/
