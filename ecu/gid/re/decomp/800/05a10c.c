// FUN_ram_0005a10c @ ram:0005a10c  (54 bytes)

undefined1 FUN_ram_0005a10c(void)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_ram_0004e578();
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)(iVar2 + 0x2c) + 0x114))
                      (*(short *)(*(int *)(iVar2 + 0x2c) + 0x110) + iVar2);
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005a10c  add -0x4,sp
ram:0005a10e  st.w lp,0x0[sp]
ram:0005a112  jarl 0x0004e578,lp
ram:0005a116  mov r10,r11
ram:0005a118  cmp r0,r11
ram:0005a11a  be 0x0005a136
ram:0005a11c  ld.w 0x2c[r11],r10
ram:0005a120  ld.h 0x110[r10],r16
ram:0005a124  ld.w 0x114[r10],r15
ram:0005a128  mov 0x5a134,lp
ram:0005a12e  mov r16,r6
ram:0005a130  add r11,r6
ram:0005a132  jmp [r15]
ram:0005a134  br 0x0005a138
ram:0005a136  LAB_ram_0005a136: mov r11,r10
ram:0005a138  LAB_ram_0005a138: ld.w 0x0[sp],lp
ram:0005a13c  zxb r10
ram:0005a13e  add 0x4,sp
ram:0005a140  jmp [lp]
*/
