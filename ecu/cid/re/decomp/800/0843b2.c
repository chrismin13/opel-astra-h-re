// CCcMon_TyreLossRR_GetSignal @ ram:000843b2  (104 bytes)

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
ram:000843b2  add -0x10,sp
ram:000843b4  st.w lp,0xc[sp]
ram:000843b8  st.w r28,0x8[sp]
ram:000843bc  st.w r29,0x4[sp]
ram:000843c0  mov r6,r28
ram:000843c2  mov 0x1,r29
ram:000843c4  jarl 0x00084036,lp
ram:000843c8  mov r10,r6
ram:000843ca  jarl 0x00084226,lp
ram:000843ce  mov r10,r11
ram:000843d0  cmp r0,r11
ram:000843d2  be 0x00084404
ram:000843d4  movea 0x3,sp,r6
ram:000843d8  movea 0x2,sp,r7
ram:000843dc  jarl 0x00029b9c,lp
ram:000843e0  mov r28,r6
ram:000843e2  movea 0x2,sp,r7
ram:000843e6  jarl 0x0002a0ca,lp
ram:000843ea  tst1 0x1,0x0[r28]
ram:000843ee  bne 0x00084404
ram:000843f0  movea 0x1,sp,r19
ram:000843f4  tst1 0x2,0x2[r19]
ram:000843f8  bne 0x00084404
ram:000843fa  ld.bu 0x2[sp],r17
ram:000843fe  cmp 0x2,r17
ram:00084400  bne 0x00084404
ram:00084402  mov 0x0,r29
ram:00084404  LAB_ram_00084404: mov r29,r11
ram:00084406  mov r11,r10
ram:00084408  ld.w 0xc[sp],lp
ram:0008440c  ld.w 0x4[sp],r29
ram:00084410  ld.w 0x8[sp],r28
ram:00084414  addi 0x10,sp,sp
ram:00084418  jmp [lp]
*/
