// CCcMon_TyreLowRL_GetSignal @ ram:00084f98  (104 bytes)

/* State 3 of the rear left wheel */

undefined4 CCcMon_TyreLowRL_GetSignal(byte *param_1)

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
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x03')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00084f98  add -0x10,sp
ram:00084f9a  st.w lp,0xc[sp]
ram:00084f9e  st.w r28,0x8[sp]
ram:00084fa2  st.w r29,0x4[sp]
ram:00084fa6  mov r6,r28
ram:00084fa8  mov 0x1,r29
ram:00084faa  jarl 0x00084ae4,lp
ram:00084fae  mov r10,r6
ram:00084fb0  jarl 0x00084cd4,lp
ram:00084fb4  mov r10,r11
ram:00084fb6  cmp r0,r11
ram:00084fb8  be 0x00084fea
ram:00084fba  movea 0x3,sp,r6
ram:00084fbe  movea 0x2,sp,r7
ram:00084fc2  jarl 0x0002990e,lp
ram:00084fc6  mov r28,r6
ram:00084fc8  movea 0x2,sp,r7
ram:00084fcc  jarl 0x00029eec,lp
ram:00084fd0  tst1 0x1,0x0[r28]
ram:00084fd4  bne 0x00084fea
ram:00084fd6  movea 0x1,sp,r19
ram:00084fda  tst1 0x2,0x2[r19]
ram:00084fde  bne 0x00084fea
ram:00084fe0  ld.bu 0x2[sp],r17
ram:00084fe4  cmp 0x3,r17
ram:00084fe6  bne 0x00084fea
ram:00084fe8  mov 0x0,r29
ram:00084fea  LAB_ram_00084fea: mov r29,r11
ram:00084fec  mov r11,r10
ram:00084fee  ld.w 0xc[sp],lp
ram:00084ff2  ld.w 0x4[sp],r29
ram:00084ff6  ld.w 0x8[sp],r28
ram:00084ffa  addi 0x10,sp,sp
ram:00084ffe  jmp [lp]
*/
