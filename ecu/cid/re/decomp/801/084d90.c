// CCcMon_TyreLossFR_GetSignal @ ram:00084d90  (104 bytes)

/* State 2 of the front right wheel */

undefined4 CCcMon_TyreLossFR_GetSignal(byte *param_1)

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
    sig_ls_530_b0_3(&bStack_d,&cStack_e);
    sig_ls_530_b0_0(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x02')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00084d90  add -0x10,sp
ram:00084d92  st.w lp,0xc[sp]
ram:00084d96  st.w r28,0x8[sp]
ram:00084d9a  st.w r29,0x4[sp]
ram:00084d9e  mov r6,r28
ram:00084da0  mov 0x1,r29
ram:00084da2  jarl 0x00084ae4,lp
ram:00084da6  mov r10,r6
ram:00084da8  jarl 0x00084cd4,lp
ram:00084dac  mov r10,r11
ram:00084dae  cmp r0,r11
ram:00084db0  be 0x00084de2
ram:00084db2  movea 0x3,sp,r6
ram:00084db6  movea 0x2,sp,r7
ram:00084dba  jarl 0x00029a5e,lp
ram:00084dbe  mov r28,r6
ram:00084dc0  movea 0x2,sp,r7
ram:00084dc4  jarl 0x00029fea,lp
ram:00084dc8  tst1 0x1,0x0[r28]
ram:00084dcc  bne 0x00084de2
ram:00084dce  movea 0x1,sp,r19
ram:00084dd2  tst1 0x2,0x2[r19]
ram:00084dd6  bne 0x00084de2
ram:00084dd8  ld.bu 0x2[sp],r17
ram:00084ddc  cmp 0x2,r17
ram:00084dde  bne 0x00084de2
ram:00084de0  mov 0x0,r29
ram:00084de2  LAB_ram_00084de2: mov r29,r11
ram:00084de4  mov r11,r10
ram:00084de6  ld.w 0xc[sp],lp
ram:00084dea  ld.w 0x4[sp],r29
ram:00084dee  ld.w 0x8[sp],r28
ram:00084df2  addi 0x10,sp,sp
ram:00084df6  jmp [lp]
*/
