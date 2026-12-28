// CCcMon_TyreLossRR_GetSignal @ ram:00084e60  (104 bytes)

/* State 2 of the rear right wheel */

undefined4 CCcMon_TyreLossRR_GetSignal(byte *param_1)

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
    sig_ls_530_b1_5(&bStack_d,&cStack_e);
    sig_ls_530_b1_0(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x02')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00084e60  add -0x10,sp
ram:00084e62  st.w lp,0xc[sp]
ram:00084e66  st.w r28,0x8[sp]
ram:00084e6a  st.w r29,0x4[sp]
ram:00084e6e  mov r6,r28
ram:00084e70  mov 0x1,r29
ram:00084e72  jarl 0x00084ae4,lp
ram:00084e76  mov r10,r6
ram:00084e78  jarl 0x00084cd4,lp
ram:00084e7c  mov r10,r11
ram:00084e7e  cmp r0,r11
ram:00084e80  be 0x00084eb2
ram:00084e82  movea 0x3,sp,r6
ram:00084e86  movea 0x2,sp,r7
ram:00084e8a  jarl 0x00029bae,lp
ram:00084e8e  mov r28,r6
ram:00084e90  movea 0x2,sp,r7
ram:00084e94  jarl 0x0002a0dc,lp
ram:00084e98  tst1 0x1,0x0[r28]
ram:00084e9c  bne 0x00084eb2
ram:00084e9e  movea 0x1,sp,r19
ram:00084ea2  tst1 0x2,0x2[r19]
ram:00084ea6  bne 0x00084eb2
ram:00084ea8  ld.bu 0x2[sp],r17
ram:00084eac  cmp 0x2,r17
ram:00084eae  bne 0x00084eb2
ram:00084eb0  mov 0x0,r29
ram:00084eb2  LAB_ram_00084eb2: mov r29,r11
ram:00084eb4  mov r11,r10
ram:00084eb6  ld.w 0xc[sp],lp
ram:00084eba  ld.w 0x4[sp],r29
ram:00084ebe  ld.w 0x8[sp],r28
ram:00084ec2  addi 0x10,sp,sp
ram:00084ec6  jmp [lp]
*/
