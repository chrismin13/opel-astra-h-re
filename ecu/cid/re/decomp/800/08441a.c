// CCcMon_TyreLowFL_GetSignal @ ram:0008441a  (104 bytes)

/* State 3 of the front left wheel */

undefined4 CCcMon_TyreLowFL_GetSignal(byte *param_1)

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
    sig_ls_530_b0_2(&bStack_d,&cStack_e);
    sig_ls_530_b0_4(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x03')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0008441a  add -0x10,sp
ram:0008441c  st.w lp,0xc[sp]
ram:00084420  st.w r28,0x8[sp]
ram:00084424  st.w r29,0x4[sp]
ram:00084428  mov r6,r28
ram:0008442a  mov 0x1,r29
ram:0008442c  jarl 0x00084036,lp
ram:00084430  mov r10,r6
ram:00084432  jarl 0x00084226,lp
ram:00084436  mov r10,r11
ram:00084438  cmp r0,r11
ram:0008443a  be 0x0008446c
ram:0008443c  movea 0x3,sp,r6
ram:00084440  movea 0x2,sp,r7
ram:00084444  jarl 0x000297ac,lp
ram:00084448  mov r28,r6
ram:0008444a  movea 0x2,sp,r7
ram:0008444e  jarl 0x00029ddc,lp
ram:00084452  tst1 0x1,0x0[r28]
ram:00084456  bne 0x0008446c
ram:00084458  movea 0x1,sp,r19
ram:0008445c  tst1 0x2,0x2[r19]
ram:00084460  bne 0x0008446c
ram:00084462  ld.bu 0x2[sp],r17
ram:00084466  cmp 0x3,r17
ram:00084468  bne 0x0008446c
ram:0008446a  mov 0x0,r29
ram:0008446c  LAB_ram_0008446c: mov r29,r11
ram:0008446e  mov r11,r10
ram:00084470  ld.w 0xc[sp],lp
ram:00084474  ld.w 0x4[sp],r29
ram:00084478  ld.w 0x8[sp],r28
ram:0008447c  addi 0x10,sp,sp
ram:00084480  jmp [lp]
*/
