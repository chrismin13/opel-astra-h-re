// FUN_ram_000592b2 @ ram:000592b2  (214 bytes)

void FUN_ram_000592b2(int param_1,byte param_2,byte param_3,uint param_4,undefined1 param_5)

{
  undefined4 uVar1;
  undefined4 uStack_c;
  
  uStack_c = DAT_ram_000cef9c;
  if (*(char *)(param_1 + 0x80) == '\0') {
    uVar1 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar1,2);
    log_printf("CNaviPictogram::HandleBargraph: BGF not applicable in Main Page");
  }
  else if ((param_4 & 0xf) == 0xf) {
    uVar1 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar1,2);
    log_printf("CNaviPictogram::HandleBargraph FTA bitmap could not be printed with a Bargraph");
  }
  else if (((param_2 == 0xfe) && (param_3 < 6)) || ((param_2 == 0xff && (param_3 < 10)))) {
    uVar1 = FUN_ram_0005e94c(&DAT_ram_010289b4,param_2,param_5,param_3,&uStack_c);
    FUN_ram_00058eba(param_1,uVar1,&uStack_c);
  }
  else if (param_2 < 0xf1) {
    FUN_ram_00059180(param_1,param_2,param_3);
  }
  else if (param_2 < 0xfe) {
    uVar1 = FUN_ram_00050d76();
    FUN_ram_0002ed06(uVar1,2);
    log_printf("CNaviPictogram::HandleBargraph: RU Display will not display a bargraph: SPARE value"
              );
  }
  return;
}


/* ---- disassembly ----
ram:000592b2  add -0x10,sp
ram:000592b4  st.w lp,0xc[sp]
ram:000592b8  zxb r7
ram:000592ba  mov r8,r12
ram:000592bc  movhi 0xd,r0,r17
ram:000592c0  st.w r29,0x8[sp]
ram:000592c4  ld.w -0x1064[r17],r17
ram:000592c8  zxb r12
ram:000592ca  mov r6,r29
ram:000592cc  ld.bu 0x80[r29],r16
ram:000592d0  zxh r9
ram:000592d2  ld.bu 0x10[sp],r13
ram:000592d6  st.w r17,0x4[sp]
ram:000592da  cmp r0,r16
ram:000592dc  bne 0x000592f6
ram:000592de  jarl 0x00050d76,lp
ram:000592e2  mov r10,r6
ram:000592e4  mov 0x2,r7
ram:000592e6  jarl 0x0002ed06,lp
ram:000592ea  mov 0xcefa0,r6
ram:000592f0  jarl 0x0002ed62,lp
ram:000592f4  br 0x0005937a
ram:000592f6  LAB_ram_000592f6: andi 0xf,r9,r14
ram:000592fa  cmp 0xf,r14
ram:000592fc  bne 0x00059316
ram:000592fe  jarl 0x00050d76,lp
ram:00059302  mov r10,r6
ram:00059304  mov 0x2,r7
ram:00059306  jarl 0x0002ed06,lp
ram:0005930a  mov 0xcefe0,r6
ram:00059310  jarl 0x0002ed62,lp
ram:00059314  br 0x0005937a
ram:00059316  LAB_ram_00059316: addi -0xfe,r7,r0
ram:0005931a  bne 0x00059320
ram:0005931c  cmp 0x5,r12
ram:0005931e  bnh 0x0005932a
ram:00059320  LAB_ram_00059320: addi -0xff,r7,r0
ram:00059324  bne 0x0005934e
ram:00059326  cmp 0x9,r12
ram:00059328  bh 0x0005934e
ram:0005932a  LAB_ram_0005932a: mov r13,r8
ram:0005932c  mov r12,r9
ram:0005932e  movea 0x4,sp,r11
ram:00059332  st.w r11,0x0[sp]
ram:00059336  mov 0x10289b4,r6
ram:0005933c  jarl 0x0005e94c,lp
ram:00059340  mov r29,r6
ram:00059342  mov r10,r7
ram:00059344  movea 0x4,sp,r8
ram:00059348  jarl 0x00058eba,lp
ram:0005934c  br 0x0005937a
ram:0005934e  LAB_ram_0005934e: addi -0xf1,r7,r0
ram:00059352  bc 0x0005935e
ram:00059354  mov r29,r6
ram:00059356  mov r12,r8
ram:00059358  jarl 0x00059180,lp
ram:0005935c  br 0x0005937a
ram:0005935e  LAB_ram_0005935e: addi -0xfe,r7,r0
ram:00059362  bc 0x0005937a
ram:00059364  jarl 0x00050d76,lp
ram:00059368  mov r10,r6
ram:0005936a  mov 0x2,r7
ram:0005936c  jarl 0x0002ed06,lp
ram:00059370  mov 0xcf030,r6
ram:00059376  jarl 0x0002ed62,lp
ram:0005937a  LAB_ram_0005937a: ld.w 0x8[sp],r29
ram:0005937e  ld.w 0xc[sp],lp
ram:00059382  addi 0x10,sp,sp
ram:00059386  jmp [lp]
*/
