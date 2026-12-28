// FUN_ram_0005710c @ ram:0005710c  (52 bytes)

undefined4 FUN_ram_0005710c(int param_1)

{
  if (*(char *)(param_1 + 0xd9) != '\0') {
    FUN_ram_000b8408((int)*(short *)(param_1 + 0x10),(int)*(short *)(param_1 + 0x12),
                     (int)(short)(*(short *)(param_1 + 0x14) + *(short *)(param_1 + 0x10)));
    FUN_ram_00054cfa();
  }
  return 1;
}


/* ---- disassembly ----
ram:0005710c  add -0x4,sp
ram:0005710e  st.w lp,0x0[sp]
ram:00057112  mov r6,r10
ram:00057114  ld.bu 0xd9[r10],r17
ram:00057118  cmp r0,r17
ram:0005711a  be 0x00057136
ram:0005711c  ld.hu 0x14[r10],r8
ram:00057120  ld.h 0x10[r10],r6
ram:00057124  ld.h 0x12[r10],r9
ram:00057128  add r6,r8
ram:0005712a  sxh r8
ram:0005712c  mov r9,r7
ram:0005712e  jarl 0x000b8408,lp
ram:00057132  jarl 0x00054cfa,lp
ram:00057136  LAB_ram_00057136: ld.w 0x0[sp],lp
ram:0005713a  mov 0x1,r10
ram:0005713c  add 0x4,sp
ram:0005713e  jmp [lp]
*/
