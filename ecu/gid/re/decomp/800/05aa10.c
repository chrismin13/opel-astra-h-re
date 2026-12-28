// FUN_ram_0005aa10 @ ram:0005aa10  (54 bytes)

undefined1 FUN_ram_0005aa10(void)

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
ram:0005aa10  add -0x4,sp
ram:0005aa12  st.w lp,0x0[sp]
ram:0005aa16  jarl 0x0004e578,lp
ram:0005aa1a  mov r10,r11
ram:0005aa1c  cmp r0,r11
ram:0005aa1e  be 0x0005aa3a
ram:0005aa20  ld.w 0x2c[r11],r10
ram:0005aa24  ld.h 0x110[r10],r16
ram:0005aa28  ld.w 0x114[r10],r15
ram:0005aa2c  mov 0x5aa38,lp
ram:0005aa32  mov r16,r6
ram:0005aa34  add r11,r6
ram:0005aa36  jmp [r15]
ram:0005aa38  br 0x0005aa3c
ram:0005aa3a  LAB_ram_0005aa3a: mov r11,r10
ram:0005aa3c  LAB_ram_0005aa3c: ld.w 0x0[sp],lp
ram:0005aa40  zxb r10
ram:0005aa42  add 0x4,sp
ram:0005aa44  jmp [lp]
*/
