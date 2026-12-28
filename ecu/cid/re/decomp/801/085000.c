// CCcMon_TyreLowRR_GetSignal @ ram:00085000  (104 bytes)

/* State 3 of the rear right wheel */

undefined4 CCcMon_TyreLowRR_GetSignal(byte *param_1)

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
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x03')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00085000  add -0x10,sp
ram:00085002  st.w lp,0xc[sp]
ram:00085006  st.w r28,0x8[sp]
ram:0008500a  st.w r29,0x4[sp]
ram:0008500e  mov r6,r28
ram:00085010  mov 0x1,r29
ram:00085012  jarl 0x00084ae4,lp
ram:00085016  mov r10,r6
ram:00085018  jarl 0x00084cd4,lp
ram:0008501c  mov r10,r11
ram:0008501e  cmp r0,r11
ram:00085020  be 0x00085052
ram:00085022  movea 0x3,sp,r6
ram:00085026  movea 0x2,sp,r7
ram:0008502a  jarl 0x00029bae,lp
ram:0008502e  mov r28,r6
ram:00085030  movea 0x2,sp,r7
ram:00085034  jarl 0x0002a0dc,lp
ram:00085038  tst1 0x1,0x0[r28]
ram:0008503c  bne 0x00085052
ram:0008503e  movea 0x1,sp,r19
ram:00085042  tst1 0x2,0x2[r19]
ram:00085046  bne 0x00085052
ram:00085048  ld.bu 0x2[sp],r17
ram:0008504c  cmp 0x3,r17
ram:0008504e  bne 0x00085052
ram:00085050  mov 0x0,r29
ram:00085052  LAB_ram_00085052: mov r29,r11
ram:00085054  mov r11,r10
ram:00085056  ld.w 0xc[sp],lp
ram:0008505a  ld.w 0x4[sp],r29
ram:0008505e  ld.w 0x8[sp],r28
ram:00085062  addi 0x10,sp,sp
ram:00085066  jmp [lp]
*/
