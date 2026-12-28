// CCcMon_TyreLossRL_GetSignal @ ram:0008434a  (104 bytes)

/* State 2 of the rear left wheel */

undefined4 CCcMon_TyreLossRL_GetSignal(byte *param_1)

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
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x02')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0008434a  add -0x10,sp
ram:0008434c  st.w lp,0xc[sp]
ram:00084350  st.w r28,0x8[sp]
ram:00084354  st.w r29,0x4[sp]
ram:00084358  mov r6,r28
ram:0008435a  mov 0x1,r29
ram:0008435c  jarl 0x00084036,lp
ram:00084360  mov r10,r6
ram:00084362  jarl 0x00084226,lp
ram:00084366  mov r10,r11
ram:00084368  cmp r0,r11
ram:0008436a  be 0x0008439c
ram:0008436c  movea 0x3,sp,r6
ram:00084370  movea 0x2,sp,r7
ram:00084374  jarl 0x000298fc,lp
ram:00084378  mov r28,r6
ram:0008437a  movea 0x2,sp,r7
ram:0008437e  jarl 0x00029eda,lp
ram:00084382  tst1 0x1,0x0[r28]
ram:00084386  bne 0x0008439c
ram:00084388  movea 0x1,sp,r19
ram:0008438c  tst1 0x2,0x2[r19]
ram:00084390  bne 0x0008439c
ram:00084392  ld.bu 0x2[sp],r17
ram:00084396  cmp 0x2,r17
ram:00084398  bne 0x0008439c
ram:0008439a  mov 0x0,r29
ram:0008439c  LAB_ram_0008439c: mov r29,r11
ram:0008439e  mov r11,r10
ram:000843a0  ld.w 0xc[sp],lp
ram:000843a4  ld.w 0x4[sp],r29
ram:000843a8  ld.w 0x8[sp],r28
ram:000843ac  addi 0x10,sp,sp
ram:000843b0  jmp [lp]
*/
