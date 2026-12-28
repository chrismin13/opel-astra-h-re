// BoardTempCalc_RatioToResistance @ ram:000470bc  (160 bytes)

/* 10 kOhm x (1023 / x - 1) */

undefined4 BoardTempCalc_RatioToResistance(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  iVar1 = float_cmp(param_2,0);
  if (iVar1 == 0) {
    uVar2 = 0;
    iVar1 = DisplayCtrl_Instance_f();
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
ram:000470bc  add -0x8,sp
ram:000470be  st.w lp,0x4[sp]
ram:000470c2  st.w r29,0x0[sp]
ram:000470c6  mov r7,r29
ram:000470c8  mov 0x0,r10
ram:000470ca  mov r10,r7
ram:000470cc  mov r29,r6
ram:000470ce  jarl 0x000ba0e0,lp
ram:000470d2  cmp r0,r10
ram:000470d4  be 0x00047132
ram:000470d6  mov r29,r6
ram:000470d8  jarl 0x000b9118,lp
ram:000470dc  mov r10,r14
ram:000470de  mov r11,r15
ram:000470e0  mov 0x408ff800,r13
ram:000470e6  mov 0x0,r12
ram:000470e8  mov r14,r8
ram:000470ea  mov r15,r9
ram:000470ec  mov r12,r6
ram:000470ee  mov r13,r7
ram:000470f0  jarl 0x000b9444,lp
ram:000470f4  mov r10,r14
ram:000470f6  mov r11,r15
ram:000470f8  movhi 0x3ff0,r0,r13
ram:000470fc  mov 0x0,r12
ram:000470fe  mov r12,r8
ram:00047100  mov r13,r9
ram:00047102  mov r14,r6
ram:00047104  mov r15,r7
ram:00047106  jarl 0x000b9904,lp
ram:0004710a  mov r10,r14
ram:0004710c  mov r11,r15
ram:0004710e  mov 0x40c38800,r13
ram:00047114  mov 0x0,r12
ram:00047116  mov r14,r8
ram:00047118  mov r15,r9
ram:0004711a  mov r12,r6
ram:0004711c  mov r13,r7
ram:0004711e  jarl 0x000b9712,lp
ram:00047122  mov r10,r12
ram:00047124  mov r11,r13
ram:00047126  mov r12,r6
ram:00047128  mov r13,r7
ram:0004712a  jarl 0x000b9044,lp
ram:0004712e  mov r10,r29
ram:00047130  br 0x0004714c
ram:00047132  LAB_ram_00047132: mov 0x0,r29
ram:00047134  jarl 0x00046f1c,lp
ram:00047138  ld.w 0x4[r10],r6
ram:0004713c  mov 0x2,r7
ram:0004713e  jarl 0x0002e1c2,lp
ram:00047142  mov 0xc6a3c,r6
ram:00047148  jarl 0x0002e21e,lp
ram:0004714c  LAB_ram_0004714c: mov r29,r11
ram:0004714e  mov r11,r10
ram:00047150  ld.w 0x4[sp],lp
ram:00047154  ld.w 0x0[sp],r29
ram:00047158  add 0x8,sp
ram:0004715a  jmp [lp]
*/
