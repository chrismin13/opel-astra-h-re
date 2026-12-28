// CCcMon_TyreLossFR_GetSignal @ ram:000842e2  (104 bytes)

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
ram:000842e2  add -0x10,sp
ram:000842e4  st.w lp,0xc[sp]
ram:000842e8  st.w r28,0x8[sp]
ram:000842ec  st.w r29,0x4[sp]
ram:000842f0  mov r6,r28
ram:000842f2  mov 0x1,r29
ram:000842f4  jarl 0x00084036,lp
ram:000842f8  mov r10,r6
ram:000842fa  jarl 0x00084226,lp
ram:000842fe  mov r10,r11
ram:00084300  cmp r0,r11
ram:00084302  be 0x00084334
ram:00084304  movea 0x3,sp,r6
ram:00084308  movea 0x2,sp,r7
ram:0008430c  jarl 0x00029a4c,lp
ram:00084310  mov r28,r6
ram:00084312  movea 0x2,sp,r7
ram:00084316  jarl 0x00029fd8,lp
ram:0008431a  tst1 0x1,0x0[r28]
ram:0008431e  bne 0x00084334
ram:00084320  movea 0x1,sp,r19
ram:00084324  tst1 0x2,0x2[r19]
ram:00084328  bne 0x00084334
ram:0008432a  ld.bu 0x2[sp],r17
ram:0008432e  cmp 0x2,r17
ram:00084330  bne 0x00084334
ram:00084332  mov 0x0,r29
ram:00084334  LAB_ram_00084334: mov r29,r11
ram:00084336  mov r11,r10
ram:00084338  ld.w 0xc[sp],lp
ram:0008433c  ld.w 0x4[sp],r29
ram:00084340  ld.w 0x8[sp],r28
ram:00084344  addi 0x10,sp,sp
ram:00084348  jmp [lp]
*/
