// FUN_ram_0005a146 @ ram:0005a146  (54 bytes)

undefined1 FUN_ram_0005a146(void)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = FUN_ram_0004e59a();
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
ram:0005a146  add -0x4,sp
ram:0005a148  st.w lp,0x0[sp]
ram:0005a14c  jarl 0x0004e59a,lp
ram:0005a150  mov r10,r11
ram:0005a152  cmp r0,r11
ram:0005a154  be 0x0005a170
ram:0005a156  ld.w 0x2c[r11],r10
ram:0005a15a  ld.h 0x110[r10],r16
ram:0005a15e  ld.w 0x114[r10],r15
ram:0005a162  mov 0x5a16e,lp
ram:0005a168  mov r16,r6
ram:0005a16a  add r11,r6
ram:0005a16c  jmp [r15]
ram:0005a16e  br 0x0005a172
ram:0005a170  LAB_ram_0005a170: mov r11,r10
ram:0005a172  LAB_ram_0005a172: ld.w 0x0[sp],lp
ram:0005a176  zxb r10
ram:0005a178  add 0x4,sp
ram:0005a17a  jmp [lp]
*/
