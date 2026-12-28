// FUN_ram_0004a244 @ ram:0004a244  (80 bytes)

undefined4 FUN_ram_0004a244(undefined4 param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_0004a176();
  (**(code **)(*(int *)(iVar1 + 0x94) + 0x1c))
            ((int)*(short *)(*(int *)(iVar1 + 0x94) + 0x18) + iVar1 + 0x90,(param_2 & 0xff) * 10);
  return 1;
}


/* ---- disassembly ----
ram:0004a244  add -0x8,sp
ram:0004a246  st.w lp,0x4[sp]
ram:0004a24a  st.w r29,0x0[sp]
ram:0004a24e  mov r7,r29
ram:0004a250  zxb r29
ram:0004a252  jarl 0x0004a176,lp
ram:0004a256  movea 0x90,r10,r11
ram:0004a25a  ld.w 0x4[r11],r10
ram:0004a25e  addi 0x18,r10,r10
ram:0004a262  ld.h 0x0[r10],r16
ram:0004a266  mov r16,r17
ram:0004a268  add r11,r17
ram:0004a26a  mov r17,r6
ram:0004a26c  mulhi 0xa,r29,r15
ram:0004a270  mov r15,r14
ram:0004a272  zxh r14
ram:0004a274  mov r14,r13
ram:0004a276  mov r13,r7
ram:0004a278  ld.w 0x4[r10],r12
ram:0004a27c  mov 0x4a284,lp
ram:0004a282  jmp [r12]
ram:0004a284  mov 0x1,r11
ram:0004a286  mov r11,r10
ram:0004a288  ld.w 0x4[sp],lp
ram:0004a28c  ld.w 0x0[sp],r29
ram:0004a290  add 0x8,sp
ram:0004a292  jmp [lp]
*/
