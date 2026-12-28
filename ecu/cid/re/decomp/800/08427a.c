// CCcMon_TyreLossFL_GetSignal @ ram:0008427a  (104 bytes)

/* State 2 of the front left wheel (0x530 byte 0 bits 4-6) */

undefined4 CCcMon_TyreLossFL_GetSignal(byte *param_1)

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
    sig_ls_530_b0_2(&bStack_d,&cStack_e);
    sig_ls_530_b0_4(param_1,&cStack_e);
    if ((((*param_1 & 2) == 0) && ((bStack_d & 4) == 0)) && (cStack_e == '\x02')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:0008427a  add -0x10,sp
ram:0008427c  st.w lp,0xc[sp]
ram:00084280  st.w r28,0x8[sp]
ram:00084284  st.w r29,0x4[sp]
ram:00084288  mov r6,r28
ram:0008428a  mov 0x1,r29
ram:0008428c  jarl 0x00084036,lp
ram:00084290  mov r10,r6
ram:00084292  jarl 0x00084226,lp
ram:00084296  mov r10,r11
ram:00084298  cmp r0,r11
ram:0008429a  be 0x000842cc
ram:0008429c  movea 0x3,sp,r6
ram:000842a0  movea 0x2,sp,r7
ram:000842a4  jarl 0x000297ac,lp
ram:000842a8  mov r28,r6
ram:000842aa  movea 0x2,sp,r7
ram:000842ae  jarl 0x00029ddc,lp
ram:000842b2  tst1 0x1,0x0[r28]
ram:000842b6  bne 0x000842cc
ram:000842b8  movea 0x1,sp,r19
ram:000842bc  tst1 0x2,0x2[r19]
ram:000842c0  bne 0x000842cc
ram:000842c2  ld.bu 0x2[sp],r17
ram:000842c6  cmp 0x2,r17
ram:000842c8  bne 0x000842cc
ram:000842ca  mov 0x0,r29
ram:000842cc  LAB_ram_000842cc: mov r29,r11
ram:000842ce  mov r11,r10
ram:000842d0  ld.w 0xc[sp],lp
ram:000842d4  ld.w 0x4[sp],r29
ram:000842d8  ld.w 0x8[sp],r28
ram:000842dc  addi 0x10,sp,sp
ram:000842e0  jmp [lp]
*/
