// CCcMon_TyreLowRR_GetSignal @ ram:00084552  (104 bytes)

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
ram:00084552  add -0x10,sp
ram:00084554  st.w lp,0xc[sp]
ram:00084558  st.w r28,0x8[sp]
ram:0008455c  st.w r29,0x4[sp]
ram:00084560  mov r6,r28
ram:00084562  mov 0x1,r29
ram:00084564  jarl 0x00084036,lp
ram:00084568  mov r10,r6
ram:0008456a  jarl 0x00084226,lp
ram:0008456e  mov r10,r11
ram:00084570  cmp r0,r11
ram:00084572  be 0x000845a4
ram:00084574  movea 0x3,sp,r6
ram:00084578  movea 0x2,sp,r7
ram:0008457c  jarl 0x00029b9c,lp
ram:00084580  mov r28,r6
ram:00084582  movea 0x2,sp,r7
ram:00084586  jarl 0x0002a0ca,lp
ram:0008458a  tst1 0x1,0x0[r28]
ram:0008458e  bne 0x000845a4
ram:00084590  movea 0x1,sp,r19
ram:00084594  tst1 0x2,0x2[r19]
ram:00084598  bne 0x000845a4
ram:0008459a  ld.bu 0x2[sp],r17
ram:0008459e  cmp 0x3,r17
ram:000845a0  bne 0x000845a4
ram:000845a2  mov 0x0,r29
ram:000845a4  LAB_ram_000845a4: mov r29,r11
ram:000845a6  mov r11,r10
ram:000845a8  ld.w 0xc[sp],lp
ram:000845ac  ld.w 0x4[sp],r29
ram:000845b0  ld.w 0x8[sp],r28
ram:000845b4  addi 0x10,sp,sp
ram:000845b8  jmp [lp]
*/
