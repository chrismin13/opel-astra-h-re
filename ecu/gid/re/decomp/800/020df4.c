// FUN_ram_00020df4 @ ram:00020df4  (64 bytes)

void FUN_ram_00020df4(undefined2 param_1,undefined1 param_2)

{
  if (DAT_ram_010034a8 == 5) {
    FUN_ram_00021728(param_1,param_2);
  }
  else if (DAT_ram_010034a8 == 7) {
    FUN_ram_00021728(param_1,param_2);
  }
  return;
}


/* ---- disassembly ----
ram:00020df4  add -0x4,sp
ram:00020df6  st.w lp,0x0[sp]
ram:00020dfa  mov r6,r10
ram:00020dfc  zxh r10
ram:00020dfe  mov r7,r11
ram:00020e00  zxb r11
ram:00020e02  movhi 0x100,r0,r12
ram:00020e06  ld.w 0x34a8[r12],r12
ram:00020e0a  cmp 0x5,r12
ram:00020e0c  be 0x00020e20
ram:00020e0e  cmp 0x7,r12
ram:00020e10  bne 0x00020e2c
ram:00020e12  mov r10,r17
ram:00020e14  mov r17,r6
ram:00020e16  mov r11,r16
ram:00020e18  mov r16,r7
ram:00020e1a  jarl 0x00021728,lp
ram:00020e1e  br 0x00020e2c
ram:00020e20  LAB_ram_00020e20: mov r10,r15
ram:00020e22  mov r15,r6
ram:00020e24  mov r11,r14
ram:00020e26  mov r14,r7
ram:00020e28  jarl 0x00021728,lp
ram:00020e2c  LAB_ram_00020e2c: ld.w 0x0[sp],lp
ram:00020e30  add 0x4,sp
ram:00020e32  jmp [lp]
*/
