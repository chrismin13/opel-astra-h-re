// FUN_ram_0004cc88 @ ram:0004cc88  (72 bytes)

undefined4 FUN_ram_0004cc88(int param_1)

{
  if ((*(char *)(param_1 + 0x69) != '\0') && (*(char *)(param_1 + 0xc) != '\0')) {
    (**(code **)(*(int *)(param_1 + 0x2c) + 0x1c))
              (*(short *)(*(int *)(param_1 + 0x2c) + 0x18) + param_1);
  }
  FUN_ram_000684f4(param_1);
  return 1;
}


/* ---- disassembly ----
ram:0004cc88  add -0x8,sp
ram:0004cc8a  st.w lp,0x4[sp]
ram:0004cc8e  st.w r29,0x0[sp]
ram:0004cc92  mov r6,r29
ram:0004cc94  ld.bu 0x69[r29],r17
ram:0004cc98  cmp r0,r17
ram:0004cc9a  be 0x0004ccbc
ram:0004cc9c  ld.bu 0xc[r29],r16
ram:0004cca0  cmp r0,r16
ram:0004cca2  be 0x0004ccbc
ram:0004cca4  ld.w 0x2c[r29],r10
ram:0004cca8  ld.h 0x18[r10],r14
ram:0004ccac  ld.w 0x1c[r10],r13
ram:0004ccb0  mov 0x4ccbc,lp
ram:0004ccb6  mov r14,r6
ram:0004ccb8  add r29,r6
ram:0004ccba  jmp [r13]
ram:0004ccbc  LAB_ram_0004ccbc: mov r29,r6
ram:0004ccbe  jarl 0x000684f4,lp
ram:0004ccc2  ld.w 0x4[sp],lp
ram:0004ccc6  ld.w 0x0[sp],r29
ram:0004ccca  mov 0x1,r10
ram:0004cccc  add 0x8,sp
ram:0004ccce  jmp [lp]
*/
