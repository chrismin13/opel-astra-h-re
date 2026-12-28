// CCcMon_TyreAxleRear_GetSignal @ ram:000850e8  (128 bytes)

/* 0x530 byte 6 bits 3-4 = 2 */

undefined4 CCcMon_TyreAxleRear_GetSignal(byte *param_1)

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
    sig_ls_530_b1_4(&bStack_e,&cStack_f);
    sig_ls_530_b1_5(&bStack_d,&cStack_f);
    sig_ls_530_b6_3(param_1,&cStack_f);
    if (((((*param_1 & 2) == 0) && ((*param_1 & 0x10) == 0)) && (cStack_f == '\x02')) &&
       (((bStack_e & 4) == 0 && ((bStack_d & 4) == 0)))) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000850e8  add -0x10,sp
ram:000850ea  st.w lp,0xc[sp]
ram:000850ee  st.w r28,0x8[sp]
ram:000850f2  st.w r29,0x4[sp]
ram:000850f6  mov r6,r29
ram:000850f8  mov 0x1,r28
ram:000850fa  jarl 0x00084ae4,lp
ram:000850fe  mov r10,r6
ram:00085100  jarl 0x00084cd4,lp
ram:00085104  mov r10,r11
ram:00085106  cmp r0,r11
ram:00085108  be 0x00085152
ram:0008510a  movea 0x2,sp,r6
ram:0008510e  movea 0x1,sp,r7
ram:00085112  jarl 0x0002990e,lp
ram:00085116  movea 0x3,sp,r6
ram:0008511a  movea 0x1,sp,r7
ram:0008511e  jarl 0x00029bae,lp
ram:00085122  mov r29,r6
ram:00085124  movea 0x1,sp,r7
ram:00085128  jarl 0x0002a3ce,lp
ram:0008512c  tst1 0x1,0x0[r29]
ram:00085130  bne 0x00085152
ram:00085132  tst1 0x4,0x0[r29]
ram:00085136  bne 0x00085152
ram:00085138  ld.bu 0x1[sp],r17
ram:0008513c  cmp 0x2,r17
ram:0008513e  bne 0x00085152
ram:00085140  tst1 0x2,0x2[sp]
ram:00085144  bne 0x00085152
ram:00085146  movea 0x1,sp,r19
ram:0008514a  tst1 0x2,0x2[r19]
ram:0008514e  bne 0x00085152
ram:00085150  mov 0x0,r28
ram:00085152  LAB_ram_00085152: mov r28,r11
ram:00085154  mov r11,r10
ram:00085156  ld.w 0xc[sp],lp
ram:0008515a  ld.w 0x4[sp],r29
ram:0008515e  ld.w 0x8[sp],r28
ram:00085162  addi 0x10,sp,sp
ram:00085166  jmp [lp]
*/
