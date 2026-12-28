// FUN_ram_0004a222 @ ram:0004a222  (80 bytes)

undefined4 FUN_ram_0004a222(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004a154();
  (**(code **)(*(int *)(iVar1 + 0x94) + 0x1c))
            ((int)*(short *)(*(int *)(iVar1 + 0x94) + 0x18) + iVar1 + 0x90,(param_2 & 0xff) * 10);
  return 1;
}


/* ---- disassembly ----
ram:0004a222  add -0x8,sp
ram:0004a224  st.w lp,0x4[sp]
ram:0004a228  st.w r29,0x0[sp]
ram:0004a22c  mov r7,r29
ram:0004a22e  zxb r29
ram:0004a230  jarl 0x0004a154,lp
ram:0004a234  movea 0x90,r10,r11
ram:0004a238  ld.w 0x4[r11],r10
ram:0004a23c  addi 0x18,r10,r10
ram:0004a240  ld.h 0x0[r10],r16
ram:0004a244  mov r16,r17
ram:0004a246  add r11,r17
ram:0004a248  mov r17,r6
ram:0004a24a  mulhi 0xa,r29,r15
ram:0004a24e  mov r15,r14
ram:0004a250  zxh r14
ram:0004a252  mov r14,r13
ram:0004a254  mov r13,r7
ram:0004a256  ld.w 0x4[r10],r12
ram:0004a25a  mov 0x4a262,lp
ram:0004a260  jmp [r12]
ram:0004a262  mov 0x1,r11
ram:0004a264  mov r11,r10
ram:0004a266  ld.w 0x4[sp],lp
ram:0004a26a  ld.w 0x0[sp],r29
ram:0004a26e  add 0x8,sp
ram:0004a270  jmp [lp]
*/
