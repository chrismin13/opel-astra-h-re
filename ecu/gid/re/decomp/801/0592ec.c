// FUN_ram_000592ec @ ram:000592ec  (214 bytes)

void FUN_ram_000592ec(int param_1,byte param_2,byte param_3,uint param_4,undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 uStack_c;
  
  uStack_c = DAT_ram_000cffc0;
  if (*(char *)(param_1 + 0x80) == '\0') {
    uVar1 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar1,2);
    log_printf("CNaviPictogram::HandleBargraph: BGF not applicable in Main Page");
  }
  else if ((param_4 & 0xf) == 0xf) {
    uVar1 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar1,2);
    log_printf("CNaviPictogram::HandleBargraph FTA bitmap could not be printed with a Bargraph");
  }
  else if (((param_2 == 0xfe) && (param_3 < 6)) || ((param_2 == 0xff && (param_3 < 10)))) {
    uVar1 = FUN_ram_0005e986(&DAT_ram_01028ae4,param_2,param_5,param_3,&uStack_c);
    FUN_ram_00058ef4(param_1,uVar1,&uStack_c);
  }
  else if (param_2 < 0xf1) {
    FUN_ram_000591ba(param_1,param_2,param_3);
  }
  else if (param_2 < 0xfe) {
    uVar1 = FUN_ram_00050d98();
    FUN_ram_0002ea64(uVar1,2);
    log_printf("CNaviPictogram::HandleBargraph: RU Display will not display a bargraph: SPARE value"
              );
  }
  return;
}


/* ---- disassembly ----
ram:000592ec  add -0x10,sp
ram:000592ee  st.w lp,0xc[sp]
ram:000592f2  zxb r7
ram:000592f4  mov r8,r12
ram:000592f6  movhi 0xd,r0,r17
ram:000592fa  st.w r29,0x8[sp]
ram:000592fe  ld.w -0x40[r17],r17
ram:00059302  zxb r12
ram:00059304  mov r6,r29
ram:00059306  ld.bu 0x80[r29],r16
ram:0005930a  zxh r9
ram:0005930c  ld.bu 0x10[sp],r13
ram:00059310  st.w r17,0x4[sp]
ram:00059314  cmp r0,r16
ram:00059316  bne 0x00059330
ram:00059318  jarl 0x00050d98,lp
ram:0005931c  mov r10,r6
ram:0005931e  mov 0x2,r7
ram:00059320  jarl 0x0002ea64,lp
ram:00059324  mov 0xcffc4,r6
ram:0005932a  jarl 0x0002eac0,lp
ram:0005932e  br 0x000593b4
ram:00059330  LAB_ram_00059330: andi 0xf,r9,r14
ram:00059334  cmp 0xf,r14
ram:00059336  bne 0x00059350
ram:00059338  jarl 0x00050d98,lp
ram:0005933c  mov r10,r6
ram:0005933e  mov 0x2,r7
ram:00059340  jarl 0x0002ea64,lp
ram:00059344  mov 0xd0004,r6
ram:0005934a  jarl 0x0002eac0,lp
ram:0005934e  br 0x000593b4
ram:00059350  LAB_ram_00059350: addi -0xfe,r7,r0
ram:00059354  bne 0x0005935a
ram:00059356  cmp 0x5,r12
ram:00059358  bnh 0x00059364
ram:0005935a  LAB_ram_0005935a: addi -0xff,r7,r0
ram:0005935e  bne 0x00059388
ram:00059360  cmp 0x9,r12
ram:00059362  bh 0x00059388
ram:00059364  LAB_ram_00059364: mov r13,r8
ram:00059366  mov r12,r9
ram:00059368  movea 0x4,sp,r11
ram:0005936c  st.w r11,0x0[sp]
ram:00059370  mov 0x1028ae4,r6
ram:00059376  jarl 0x0005e986,lp
ram:0005937a  mov r29,r6
ram:0005937c  mov r10,r7
ram:0005937e  movea 0x4,sp,r8
ram:00059382  jarl 0x00058ef4,lp
ram:00059386  br 0x000593b4
ram:00059388  LAB_ram_00059388: addi -0xf1,r7,r0
ram:0005938c  bc 0x00059398
ram:0005938e  mov r29,r6
ram:00059390  mov r12,r8
ram:00059392  jarl 0x000591ba,lp
ram:00059396  br 0x000593b4
ram:00059398  LAB_ram_00059398: addi -0xfe,r7,r0
ram:0005939c  bc 0x000593b4
ram:0005939e  jarl 0x00050d98,lp
ram:000593a2  mov r10,r6
ram:000593a4  mov 0x2,r7
ram:000593a6  jarl 0x0002ea64,lp
ram:000593aa  mov 0xd0054,r6
ram:000593b0  jarl 0x0002eac0,lp
ram:000593b4  LAB_ram_000593b4: ld.w 0x8[sp],r29
ram:000593b8  ld.w 0xc[sp],lp
ram:000593bc  addi 0x10,sp,sp
ram:000593c0  jmp [lp]
*/
