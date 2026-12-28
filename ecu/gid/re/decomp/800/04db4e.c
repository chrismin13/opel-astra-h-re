// FUN_ram_0004db4e @ ram:0004db4e  (74 bytes)

void FUN_ram_0004db4e(int param_1,int param_2)

{
  *(undefined4 *)(param_2 + 0x78) = 0;
  (**(code **)(*(int *)(param_2 + 0x2c) + 0xfc))
            (*(short *)(*(int *)(param_2 + 0x2c) + 0xf8) + param_2,0);
  FUN_ram_0004d64e(param_1 + 0x57a8,param_2);
  return;
}


/* ---- disassembly ----
ram:0004db4e  add -0xc,sp
ram:0004db50  st.w lp,0x8[sp]
ram:0004db54  st.w r28,0x4[sp]
ram:0004db58  st.w r29,0x0[sp]
ram:0004db5c  mov r7,r29
ram:0004db5e  ld.w 0x2c[r29],r10
ram:0004db62  st.w r0,0x78[r29]
ram:0004db66  mov r6,r28
ram:0004db68  ld.h 0xf8[r10],r16
ram:0004db6c  mov 0x0,r7
ram:0004db6e  ld.w 0xfc[r10],r15
ram:0004db72  mov 0x4db7e,lp
ram:0004db78  mov r16,r6
ram:0004db7a  add r29,r6
ram:0004db7c  jmp [r15]
ram:0004db7e  movea 0x57a8,r28,r6
ram:0004db82  mov r29,r7
ram:0004db84  jarl 0x0004d64e,lp
ram:0004db88  ld.w 0x4[sp],r28
ram:0004db8c  ld.w 0x0[sp],r29
ram:0004db90  ld.w 0x8[sp],lp
ram:0004db94  add 0xc,sp
ram:0004db96  jmp [lp]
*/
