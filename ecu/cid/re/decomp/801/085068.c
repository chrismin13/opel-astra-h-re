// CCcMon_TyreAxleFront_GetSignal @ ram:00085068  (128 bytes)

/* 0x530 byte 6 bits 5-6 = 2 */

undefined4 CCcMon_TyreAxleFront_GetSignal(byte *param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  char cStack_f;
  byte bStack_e;
  byte bStack_d;
  
  uVar3 = 1;
  uVar1 = CTyreData_Instance();
  iVar2 = CTyreData_IsSystemPresent(uVar1);
  if (iVar2 != 0) {
    sig_ls_530_b0_2(&bStack_e,&cStack_f);
    sig_ls_530_b0_3(&bStack_d,&cStack_f);
    sig_ls_530_b6_5(param_1,&cStack_f);
    if (((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && (cStack_f == '\x02')) &&
       (((bStack_e & 4) == 0 && ((bStack_d & 4) == 0)))) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00085068  add -0x10,sp
ram:0008506a  st.w lp,0xc[sp]
ram:0008506e  st.w r28,0x8[sp]
ram:00085072  st.w r29,0x4[sp]
ram:00085076  mov r6,r29
ram:00085078  mov 0x1,r28
ram:0008507a  jarl 0x00084ae4,lp
ram:0008507e  mov r10,r6
ram:00085080  jarl 0x00084cd4,lp
ram:00085084  mov r10,r11
ram:00085086  cmp r0,r11
ram:00085088  be 0x000850d2
ram:0008508a  movea 0x2,sp,r6
ram:0008508e  movea 0x1,sp,r7
ram:00085092  jarl 0x000297be,lp
ram:00085096  movea 0x3,sp,r6
ram:0008509a  movea 0x1,sp,r7
ram:0008509e  jarl 0x00029a5e,lp
ram:000850a2  mov r29,r6
ram:000850a4  movea 0x1,sp,r7
ram:000850a8  jarl 0x0002a1d6,lp
ram:000850ac  tst1 0x1,0x0[r29]
ram:000850b0  bne 0x000850d2
ram:000850b2  tst1 0x4,0x0[r29]
ram:000850b6  bne 0x000850d2
ram:000850b8  ld.bu 0x1[sp],r17
ram:000850bc  cmp 0x2,r17
ram:000850be  bne 0x000850d2
ram:000850c0  tst1 0x2,0x2[sp]
ram:000850c4  bne 0x000850d2
ram:000850c6  movea 0x1,sp,r19
ram:000850ca  tst1 0x2,0x2[r19]
ram:000850ce  bne 0x000850d2
ram:000850d0  mov 0x0,r28
ram:000850d2  LAB_ram_000850d2: mov r28,r11
ram:000850d4  mov r11,r10
ram:000850d6  ld.w 0xc[sp],lp
ram:000850da  ld.w 0x4[sp],r29
ram:000850de  ld.w 0x8[sp],r28
ram:000850e2  addi 0x10,sp,sp
ram:000850e6  jmp [lp]
*/
