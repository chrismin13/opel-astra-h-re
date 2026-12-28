// FUN_ram_0005aa80 @ ram:0005aa80  (94 bytes)

void FUN_ram_0005aa80(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x188) = 0;
  iVar1 = FUN_ram_00050760();
  iVar2 = FUN_ram_00050760();
  iVar1 = FUN_ram_0004f7cc(iVar1 + 0x15c14,((int)*(short *)(iVar2 + 0x15f2e) & 0x38U) >> 3);
  (**(code **)(*(int *)(iVar1 + 0x2c) + 0x34))(*(short *)(*(int *)(iVar1 + 0x2c) + 0x30) + iVar1);
  return;
}


/* ---- disassembly ----
ram:0005aa80  add -0x8,sp
ram:0005aa82  st.w lp,0x4[sp]
ram:0005aa86  st.w r29,0x0[sp]
ram:0005aa8a  st.b r0,0x188[r6]
ram:0005aa8e  jarl 0x00050760,lp
ram:0005aa92  mov r10,r29
ram:0005aa94  jarl 0x00050760,lp
ram:0005aa98  movhi 0x1,r10,r10
ram:0005aa9c  movea 0x5c14,r10,r10
ram:0005aaa0  ld.h 0x31a[r10],r17
ram:0005aaa4  movhi 0x1,r29,r6
ram:0005aaa8  movea 0x5c14,r6,r6
ram:0005aaac  andi 0x38,r17,r7
ram:0005aab0  shr 0x3,r7
ram:0005aab2  zxb r7
ram:0005aab4  jarl 0x0004f7cc,lp
ram:0005aab8  mov r10,r12
ram:0005aaba  ld.w 0x2c[r12],r11
ram:0005aabe  ld.h 0x30[r11],r10
ram:0005aac2  ld.w 0x34[r11],r17
ram:0005aac6  mov 0x5aad2,lp
ram:0005aacc  mov r10,r6
ram:0005aace  add r12,r6
ram:0005aad0  jmp [r17]
ram:0005aad2  ld.w 0x0[sp],r29
ram:0005aad6  ld.w 0x4[sp],lp
ram:0005aada  add 0x8,sp
ram:0005aadc  jmp [lp]
*/
