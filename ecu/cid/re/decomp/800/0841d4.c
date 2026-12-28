// CTyreData_IsWheelValid @ ram:000841d4  (82 bytes)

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
ram:000841d4  add -0x10,sp
ram:000841d6  st.w lp,0xc[sp]
ram:000841da  st.w r27,0x8[sp]
ram:000841de  st.w r28,0x4[sp]
ram:000841e2  st.w r29,0x0[sp]
ram:000841e6  mov r6,r28
ram:000841e8  mov r7,r27
ram:000841ea  mov 0x0,r29
ram:000841ec  mov r28,r6
ram:000841ee  jarl 0x00084226,lp
ram:000841f2  mov r10,r11
ram:000841f4  cmp r0,r11
ram:000841f6  be 0x00084208
ram:000841f8  mov r28,r6
ram:000841fa  mov r27,r7
ram:000841fc  jarl 0x00084116,lp
ram:00084200  mov r10,r11
ram:00084202  cmp r0,r11
ram:00084204  be 0x00084208
ram:00084206  mov 0x1,r29
ram:00084208  LAB_ram_00084208: mov r29,r17
ram:0008420a  mov r17,r11
ram:0008420c  zxb r11
ram:0008420e  mov r11,r10
ram:00084210  ld.w 0xc[sp],lp
ram:00084214  ld.w 0x0[sp],r29
ram:00084218  ld.w 0x4[sp],r28
ram:0008421c  ld.w 0x8[sp],r27
ram:00084220  addi 0x10,sp,sp
ram:00084224  jmp [lp]
*/
