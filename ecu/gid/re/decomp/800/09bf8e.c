// FUN_ram_0009bf8e @ ram:0009bf8e  (66 bytes)

void FUN_ram_0009bf8e(int param_1)

{
  *(undefined1 *)(param_1 + 0x8d) = 1;
  FUN_ram_0008e8f4(param_1,5);
  FUN_ram_0008cd0c(param_1 + 0x2f8,*(undefined1 *)(param_1 + 0x8e));
  FUN_ram_0008b3de(param_1 + 0x2f8,&LAB_ram_00008100);
  return;
}


/* ---- disassembly ----
ram:0009bf8e  add -0x8,sp
ram:0009bf90  st.w lp,0x4[sp]
ram:0009bf94  st.w r29,0x0[sp]
ram:0009bf98  mov r6,r29
ram:0009bf9a  mov 0x1,r17
ram:0009bf9c  st.b r17,0x8d[r29]
ram:0009bfa0  mov r29,r6
ram:0009bfa2  mov 0x5,r7
ram:0009bfa4  jarl 0x0008e8f4,lp
ram:0009bfa8  movea 0x2f8,r29,r6
ram:0009bfac  ld.bu 0x8e[r29],r16
ram:0009bfb0  mov r16,r15
ram:0009bfb2  mov r15,r7
ram:0009bfb4  jarl 0x0008cd0c,lp
ram:0009bfb8  movea 0x2f8,r29,r6
ram:0009bfbc  ori 0x8100,r0,r7
ram:0009bfc0  jarl 0x0008b3de,lp
ram:0009bfc4  ld.w 0x4[sp],lp
ram:0009bfc8  ld.w 0x0[sp],r29
ram:0009bfcc  add 0x8,sp
ram:0009bfce  jmp [lp]
*/
