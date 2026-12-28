// BoardTempCalc_RatioToResistance @ ram:000471c6  (160 bytes)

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
ram:000471c6  add -0x8,sp
ram:000471c8  st.w lp,0x4[sp]
ram:000471cc  st.w r29,0x0[sp]
ram:000471d0  mov r7,r29
ram:000471d2  mov 0x0,r10
ram:000471d4  mov r10,r7
ram:000471d6  mov r29,r6
ram:000471d8  jarl 0x000baf90,lp
ram:000471dc  cmp r0,r10
ram:000471de  be 0x0004723c
ram:000471e0  mov r29,r6
ram:000471e2  jarl 0x000b9fc8,lp
ram:000471e6  mov r10,r14
ram:000471e8  mov r11,r15
ram:000471ea  mov 0x408ff800,r13
ram:000471f0  mov 0x0,r12
ram:000471f2  mov r14,r8
ram:000471f4  mov r15,r9
ram:000471f6  mov r12,r6
ram:000471f8  mov r13,r7
ram:000471fa  jarl 0x000ba2f4,lp
ram:000471fe  mov r10,r14
ram:00047200  mov r11,r15
ram:00047202  movhi 0x3ff0,r0,r13
ram:00047206  mov 0x0,r12
ram:00047208  mov r12,r8
ram:0004720a  mov r13,r9
ram:0004720c  mov r14,r6
ram:0004720e  mov r15,r7
ram:00047210  jarl 0x000ba7b4,lp
ram:00047214  mov r10,r14
ram:00047216  mov r11,r15
ram:00047218  mov 0x40c38800,r13
ram:0004721e  mov 0x0,r12
ram:00047220  mov r14,r8
ram:00047222  mov r15,r9
ram:00047224  mov r12,r6
ram:00047226  mov r13,r7
ram:00047228  jarl 0x000ba5c2,lp
ram:0004722c  mov r10,r12
ram:0004722e  mov r11,r13
ram:00047230  mov r12,r6
ram:00047232  mov r13,r7
ram:00047234  jarl 0x000b9ef4,lp
ram:00047238  mov r10,r29
ram:0004723a  br 0x00047256
ram:0004723c  LAB_ram_0004723c: mov 0x0,r29
ram:0004723e  jarl 0x00047026,lp
ram:00047242  ld.w 0x4[r10],r6
ram:00047246  mov 0x2,r7
ram:00047248  jarl 0x0002e1d4,lp
ram:0004724c  mov 0xc7978,r6
ram:00047252  jarl 0x0002e230,lp
ram:00047256  LAB_ram_00047256: mov r29,r11
ram:00047258  mov r11,r10
ram:0004725a  ld.w 0x4[sp],lp
ram:0004725e  ld.w 0x0[sp],r29
ram:00047262  add 0x8,sp
ram:00047264  jmp [lp]
*/
