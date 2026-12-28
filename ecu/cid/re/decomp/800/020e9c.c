// theft_020df4 @ ram:00020e9c  (64 bytes)

/* Theft protection, not analysed */

void theft_020df4(undefined2 param_1,undefined1 param_2)

{
  if (DAT_ram_01083c94 == 5) {
    theft_021728(param_1,param_2);
  }
  else if (DAT_ram_01083c94 == 7) {
    theft_021728(param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:00020e9c  add -0x4,sp
ram:00020e9e  st.w lp,0x0[sp]
ram:00020ea2  mov r6,r10
ram:00020ea4  zxh r10
ram:00020ea6  mov r7,r11
ram:00020ea8  zxb r11
ram:00020eaa  movhi 0x108,r0,r12
ram:00020eae  ld.w 0x3c94[r12],r12
ram:00020eb2  cmp 0x5,r12
ram:00020eb4  be 0x00020ec8
ram:00020eb6  cmp 0x7,r12
ram:00020eb8  bne 0x00020ed4
ram:00020eba  mov r10,r17
ram:00020ebc  mov r17,r6
ram:00020ebe  mov r11,r16
ram:00020ec0  mov r16,r7
ram:00020ec2  jarl 0x000217d0,lp
ram:00020ec6  br 0x00020ed4
ram:00020ec8  LAB_ram_00020ec8: mov r10,r15
ram:00020eca  mov r15,r6
ram:00020ecc  mov r11,r14
ram:00020ece  mov r14,r7
ram:00020ed0  jarl 0x000217d0,lp
ram:00020ed4  LAB_ram_00020ed4: ld.w 0x0[sp],lp
ram:00020ed8  add 0x4,sp
ram:00020eda  jmp [lp]
*/
