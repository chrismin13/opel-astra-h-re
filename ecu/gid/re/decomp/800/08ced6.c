// FUN_ram_0008ced6 @ ram:0008ced6  (98 bytes)

void FUN_ram_0008ced6(int param_1,uint param_2,char param_3,undefined4 param_4)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      FUN_ram_0008b94c(param_2 * 0x110 + param_1 + 0x114,param_4);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      FUN_ram_0008b94c(param_2 * 0x110 + param_1 + 0x1ba4,param_4);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008ced6  add -0x8,sp
ram:0008ced8  st.w lp,0x4[sp]
ram:0008cedc  st.w r29,0x0[sp]
ram:0008cee0  mov r6,r29
ram:0008cee2  mov r7,r10
ram:0008cee4  zxb r10
ram:0008cee6  zxb r8
ram:0008cee8  mov r10,r17
ram:0008ceea  addi -0x19,r17,r0
ram:0008ceee  bc 0x0008cf2c
ram:0008cef0  mov r8,r16
ram:0008cef2  cmp r0,r16
ram:0008cef4  be 0x0008cf12
ram:0008cef6  mulhi 0x110,r10,r15
ram:0008cefa  movea 0x1ba4,r29,r13
ram:0008cefe  mov r15,r14
ram:0008cf00  add r13,r14
ram:0008cf02  mov r14,r6
ram:0008cf04  mov r9,r7
ram:0008cf06  jarl 0x0008b94c,lp
ram:0008cf0a  mov 0x1,r12
ram:0008cf0c  st.b r12,0x3663[r29]
ram:0008cf10  br 0x0008cf2c
ram:0008cf12  LAB_ram_0008cf12: mulhi 0x110,r10,r11
ram:0008cf16  movea 0x114,r29,r17
ram:0008cf1a  mov r11,r10
ram:0008cf1c  add r17,r10
ram:0008cf1e  mov r10,r6
ram:0008cf20  mov r9,r7
ram:0008cf22  jarl 0x0008b94c,lp
ram:0008cf26  mov 0x1,r16
ram:0008cf28  st.b r16,0x3661[r29]
ram:0008cf2c  LAB_ram_0008cf2c: ld.w 0x4[sp],lp
ram:0008cf30  ld.w 0x0[sp],r29
ram:0008cf34  add 0x8,sp
ram:0008cf36  jmp [lp]
*/
