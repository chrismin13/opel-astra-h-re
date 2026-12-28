// BoardTempSensor_RatioToResistance @ ram:00046a3e  (160 bytes)

/* R = 10000 / (1023 / AD - 1), a 10 k pull-up divider */

undefined4 BoardTempSensor_RatioToResistance(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = float_cmp(param_2,0);
  if (iVar1 == 0) {
    uVar2 = 0;
    iVar1 = DisplayCtrl_Instance2();
    log_begin_module(*(undefined4 *)(iVar1 + 4),2);
    log_printf("Can\'t calculate Board (LED) temperature since division by 0");
  }
  else {
    uVar3 = float_to_double(param_2);
    uVar3 = double_div(0,0x408ff800,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
    uVar3 = double_sub((int)((ulonglong)uVar3 >> 0x20),(int)uVar3,0,0x3ff00000);
    uVar3 = double_mul(0,0x40c38800,(int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
    uVar2 = double_to_float((int)((ulonglong)uVar3 >> 0x20),(int)uVar3);
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00046a3e  add -0x8,sp
ram:00046a40  st.w lp,0x4[sp]
ram:00046a44  st.w r29,0x0[sp]
ram:00046a48  mov r7,r29
ram:00046a4a  mov 0x0,r10
ram:00046a4c  mov r10,r7
ram:00046a4e  mov r29,r6
ram:00046a50  jarl 0x000ba0e0,lp
ram:00046a54  cmp r0,r10
ram:00046a56  be 0x00046ab4
ram:00046a58  mov r29,r6
ram:00046a5a  jarl 0x000b9118,lp
ram:00046a5e  mov r10,r14
ram:00046a60  mov r11,r15
ram:00046a62  mov 0x408ff800,r13
ram:00046a68  mov 0x0,r12
ram:00046a6a  mov r14,r8
ram:00046a6c  mov r15,r9
ram:00046a6e  mov r12,r6
ram:00046a70  mov r13,r7
ram:00046a72  jarl 0x000b9444,lp
ram:00046a76  mov r10,r14
ram:00046a78  mov r11,r15
ram:00046a7a  movhi 0x3ff0,r0,r13
ram:00046a7e  mov 0x0,r12
ram:00046a80  mov r12,r8
ram:00046a82  mov r13,r9
ram:00046a84  mov r14,r6
ram:00046a86  mov r15,r7
ram:00046a88  jarl 0x000b9904,lp
ram:00046a8c  mov r10,r14
ram:00046a8e  mov r11,r15
ram:00046a90  mov 0x40c38800,r13
ram:00046a96  mov 0x0,r12
ram:00046a98  mov r14,r8
ram:00046a9a  mov r15,r9
ram:00046a9c  mov r12,r6
ram:00046a9e  mov r13,r7
ram:00046aa0  jarl 0x000b9712,lp
ram:00046aa4  mov r10,r12
ram:00046aa6  mov r11,r13
ram:00046aa8  mov r12,r6
ram:00046aaa  mov r13,r7
ram:00046aac  jarl 0x000b9044,lp
ram:00046ab0  mov r10,r29
ram:00046ab2  br 0x00046ace
ram:00046ab4  LAB_ram_00046ab4: mov 0x0,r29
ram:00046ab6  jarl 0x000466f4,lp
ram:00046aba  ld.w 0x4[r10],r6
ram:00046abe  mov 0x2,r7
ram:00046ac0  jarl 0x0002e1c2,lp
ram:00046ac4  mov 0xc6894,r6
ram:00046aca  jarl 0x0002e21e,lp
ram:00046ace  LAB_ram_00046ace: mov r29,r11
ram:00046ad0  mov r11,r10
ram:00046ad2  ld.w 0x4[sp],lp
ram:00046ad6  ld.w 0x0[sp],r29
ram:00046ada  add 0x8,sp
ram:00046adc  jmp [lp]
*/
