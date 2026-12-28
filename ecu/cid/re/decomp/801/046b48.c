// BoardTempSensor_RatioToResistance @ ram:00046b48  (160 bytes)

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
ram:00046b48  add -0x8,sp
ram:00046b4a  st.w lp,0x4[sp]
ram:00046b4e  st.w r29,0x0[sp]
ram:00046b52  mov r7,r29
ram:00046b54  mov 0x0,r10
ram:00046b56  mov r10,r7
ram:00046b58  mov r29,r6
ram:00046b5a  jarl 0x000baf90,lp
ram:00046b5e  cmp r0,r10
ram:00046b60  be 0x00046bbe
ram:00046b62  mov r29,r6
ram:00046b64  jarl 0x000b9fc8,lp
ram:00046b68  mov r10,r14
ram:00046b6a  mov r11,r15
ram:00046b6c  mov 0x408ff800,r13
ram:00046b72  mov 0x0,r12
ram:00046b74  mov r14,r8
ram:00046b76  mov r15,r9
ram:00046b78  mov r12,r6
ram:00046b7a  mov r13,r7
ram:00046b7c  jarl 0x000ba2f4,lp
ram:00046b80  mov r10,r14
ram:00046b82  mov r11,r15
ram:00046b84  movhi 0x3ff0,r0,r13
ram:00046b88  mov 0x0,r12
ram:00046b8a  mov r12,r8
ram:00046b8c  mov r13,r9
ram:00046b8e  mov r14,r6
ram:00046b90  mov r15,r7
ram:00046b92  jarl 0x000ba7b4,lp
ram:00046b96  mov r10,r14
ram:00046b98  mov r11,r15
ram:00046b9a  mov 0x40c38800,r13
ram:00046ba0  mov 0x0,r12
ram:00046ba2  mov r14,r8
ram:00046ba4  mov r15,r9
ram:00046ba6  mov r12,r6
ram:00046ba8  mov r13,r7
ram:00046baa  jarl 0x000ba5c2,lp
ram:00046bae  mov r10,r12
ram:00046bb0  mov r11,r13
ram:00046bb2  mov r12,r6
ram:00046bb4  mov r13,r7
ram:00046bb6  jarl 0x000b9ef4,lp
ram:00046bba  mov r10,r29
ram:00046bbc  br 0x00046bd8
ram:00046bbe  LAB_ram_00046bbe: mov 0x0,r29
ram:00046bc0  jarl 0x000467fe,lp
ram:00046bc4  ld.w 0x4[r10],r6
ram:00046bc8  mov 0x2,r7
ram:00046bca  jarl 0x0002e1d4,lp
ram:00046bce  mov 0xc77d0,r6
ram:00046bd4  jarl 0x0002e230,lp
ram:00046bd8  LAB_ram_00046bd8: mov r29,r11
ram:00046bda  mov r11,r10
ram:00046bdc  ld.w 0x4[sp],lp
ram:00046be0  ld.w 0x0[sp],r29
ram:00046be4  add 0x8,sp
ram:00046be6  jmp [lp]
*/
