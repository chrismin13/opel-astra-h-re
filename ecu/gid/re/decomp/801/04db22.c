// FUN_ram_0004db22 @ ram:0004db22  (78 bytes)

void FUN_ram_0004db22(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d5c4(param_1 + 0xc5a8,param_2);
  return;
}


/* ---- disassembly ----
ram:0004db22  add -0xc,sp
ram:0004db24  st.w lp,0x8[sp]
ram:0004db28  st.w r28,0x4[sp]
ram:0004db2c  st.w r29,0x0[sp]
ram:0004db30  mov r7,r29
ram:0004db32  ld.w 0x2c[r29],r10
ram:0004db36  st.w r0,0x78[r29]
ram:0004db3a  mov r6,r28
ram:0004db3c  ld.h 0xf8[r10],r16
ram:0004db40  mov 0x0,r7
ram:0004db42  ld.w 0xfc[r10],r15
ram:0004db46  mov 0x4db52,lp
ram:0004db4c  mov r16,r6
ram:0004db4e  add r29,r6
ram:0004db50  jmp [r15]
ram:0004db52  movhi 0x1,r28,r6
ram:0004db56  movea -0x3a58,r6,r6
ram:0004db5a  mov r29,r7
ram:0004db5c  jarl 0x0004d5c4,lp
ram:0004db60  ld.w 0x4[sp],r28
ram:0004db64  ld.w 0x0[sp],r29
ram:0004db68  ld.w 0x8[sp],lp
ram:0004db6c  add 0xc,sp
ram:0004db6e  jmp [lp]
*/
