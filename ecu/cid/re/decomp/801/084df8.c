// CCcMon_TyreLossRL_GetSignal @ ram:00084df8  (104 bytes)

/* State 2 of the rear left wheel */

undefined4 CCcMon_TyreLossRL_GetSignal(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = CTyreData_Instance();
  iVar2 = CTyreData_IsSystemPresent(uVar1);
  if (iVar2 != 0) {
    sig_ls_530_b1_4(&bStack_d,&cStack_e);
    sig_ls_530_b1_4_48(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x02')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00084df8  add -0x10,sp
ram:00084dfa  st.w lp,0xc[sp]
ram:00084dfe  st.w r28,0x8[sp]
ram:00084e02  st.w r29,0x4[sp]
ram:00084e06  mov r6,r28
ram:00084e08  mov 0x1,r29
ram:00084e0a  jarl 0x00084ae4,lp
ram:00084e0e  mov r10,r6
ram:00084e10  jarl 0x00084cd4,lp
ram:00084e14  mov r10,r11
ram:00084e16  cmp r0,r11
ram:00084e18  be 0x00084e4a
ram:00084e1a  movea 0x3,sp,r6
ram:00084e1e  movea 0x2,sp,r7
ram:00084e22  jarl 0x0002990e,lp
ram:00084e26  mov r28,r6
ram:00084e28  movea 0x2,sp,r7
ram:00084e2c  jarl 0x00029eec,lp
ram:00084e30  tst1 0x1,0x0[r28]
ram:00084e34  bne 0x00084e4a
ram:00084e36  movea 0x1,sp,r19
ram:00084e3a  tst1 0x2,0x2[r19]
ram:00084e3e  bne 0x00084e4a
ram:00084e40  ld.bu 0x2[sp],r17
ram:00084e44  cmp 0x2,r17
ram:00084e46  bne 0x00084e4a
ram:00084e48  mov 0x0,r29
ram:00084e4a  LAB_ram_00084e4a: mov r29,r11
ram:00084e4c  mov r11,r10
ram:00084e4e  ld.w 0xc[sp],lp
ram:00084e52  ld.w 0x4[sp],r29
ram:00084e56  ld.w 0x8[sp],r28
ram:00084e5a  addi 0x10,sp,sp
ram:00084e5e  jmp [lp]
*/
