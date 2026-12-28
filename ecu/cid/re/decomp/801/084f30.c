// CCcMon_TyreLowFR_GetSignal @ ram:00084f30  (104 bytes)

/* State 3 of the front right wheel */

undefined4 CCcMon_TyreLowFR_GetSignal(byte *param_1)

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
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x03')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00084f30  add -0x10,sp
ram:00084f32  st.w lp,0xc[sp]
ram:00084f36  st.w r28,0x8[sp]
ram:00084f3a  st.w r29,0x4[sp]
ram:00084f3e  mov r6,r28
ram:00084f40  mov 0x1,r29
ram:00084f42  jarl 0x00084ae4,lp
ram:00084f46  mov r10,r6
ram:00084f48  jarl 0x00084cd4,lp
ram:00084f4c  mov r10,r11
ram:00084f4e  cmp r0,r11
ram:00084f50  be 0x00084f82
ram:00084f52  movea 0x3,sp,r6
ram:00084f56  movea 0x2,sp,r7
ram:00084f5a  jarl 0x00029a5e,lp
ram:00084f5e  mov r28,r6
ram:00084f60  movea 0x2,sp,r7
ram:00084f64  jarl 0x00029fea,lp
ram:00084f68  tst1 0x1,0x0[r28]
ram:00084f6c  bne 0x00084f82
ram:00084f6e  movea 0x1,sp,r19
ram:00084f72  tst1 0x2,0x2[r19]
ram:00084f76  bne 0x00084f82
ram:00084f78  ld.bu 0x2[sp],r17
ram:00084f7c  cmp 0x3,r17
ram:00084f7e  bne 0x00084f82
ram:00084f80  mov 0x0,r29
ram:00084f82  LAB_ram_00084f82: mov r29,r11
ram:00084f84  mov r11,r10
ram:00084f86  ld.w 0xc[sp],lp
ram:00084f8a  ld.w 0x4[sp],r29
ram:00084f8e  ld.w 0x8[sp],r28
ram:00084f92  addi 0x10,sp,sp
ram:00084f96  jmp [lp]
*/
