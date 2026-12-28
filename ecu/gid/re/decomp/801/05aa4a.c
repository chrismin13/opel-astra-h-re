// FUN_ram_0005aa4a @ ram:0005aa4a  (54 bytes)

undefined1 FUN_ram_0005aa4a(void)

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
ram:0005aa4a  add -0x4,sp
ram:0005aa4c  st.w lp,0x0[sp]
ram:0005aa50  jarl 0x0004e59a,lp
ram:0005aa54  mov r10,r11
ram:0005aa56  cmp r0,r11
ram:0005aa58  be 0x0005aa74
ram:0005aa5a  ld.w 0x2c[r11],r10
ram:0005aa5e  ld.h 0x110[r10],r16
ram:0005aa62  ld.w 0x114[r10],r15
ram:0005aa66  mov 0x5aa72,lp
ram:0005aa6c  mov r16,r6
ram:0005aa6e  add r11,r6
ram:0005aa70  jmp [r15]
ram:0005aa72  br 0x0005aa76
ram:0005aa74  LAB_ram_0005aa74: mov r11,r10
ram:0005aa76  LAB_ram_0005aa76: ld.w 0x0[sp],lp
ram:0005aa7a  zxb r10
ram:0005aa7c  add 0x4,sp
ram:0005aa7e  jmp [lp]
*/
