// FUN_ram_0004c664 @ ram:0004c664  (56 bytes)

undefined4 FUN_ram_0004c664(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
            (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  FUN_ram_0006852e(param_1);
  return 1;
}


/* ---- disassembly ----
ram:0004c664  add -0x8,sp
ram:0004c666  st.w lp,0x4[sp]
ram:0004c66a  st.w r29,0x0[sp]
ram:0004c66e  mov r6,r29
ram:0004c670  ld.w 0x2c[r29],r10
ram:0004c674  ld.h 0x18[r10],r16
ram:0004c678  ld.w 0x1c[r10],r15
ram:0004c67c  mov 0x4c688,lp
ram:0004c682  mov r16,r6
ram:0004c684  add r29,r6
ram:0004c686  jmp [r15]
ram:0004c688  mov r29,r6
ram:0004c68a  jarl 0x0006852e,lp
ram:0004c68e  mov 0x1,r10
ram:0004c690  ld.w 0x0[sp],r29
ram:0004c694  ld.w 0x4[sp],lp
ram:0004c698  add 0x8,sp
ram:0004c69a  jmp [lp]
*/
