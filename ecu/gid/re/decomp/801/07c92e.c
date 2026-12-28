// FUN_ram_0007c92e @ ram:0007c92e  (102 bytes)

undefined4 * FUN_ram_0007c92e(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b6166(0x10), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d63e0;
    *param_1 = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0007c92e  add -0x4,sp
ram:0007c930  st.w lp,0x0[sp]
ram:0007c934  cmp r0,r6
ram:0007c936  bne 0x0007c948
ram:0007c938  movea 0x10,r0,r6
ram:0007c93c  jarl 0x000b6166,lp
ram:0007c940  mov r10,r11
ram:0007c942  mov r11,r6
ram:0007c944  cmp r0,r6
ram:0007c946  be 0x0007c988
ram:0007c948  LAB_ram_0007c948: mov 0xd63e0,r17
ram:0007c94e  st.w r17,0x0[r6]
ram:0007c952  mov 0xd9b94,r16
ram:0007c958  st.w r16,0x0[r6]
ram:0007c95c  st.b r0,0x4[r6]
ram:0007c960  st.b r0,0x5[r6]
ram:0007c964  st.h r0,0x6[r6]
ram:0007c968  mov 0x1,r15
ram:0007c96a  st.b r15,0x8[r6]
ram:0007c96e  mov 0xd9bd4,r14
ram:0007c974  st.w r14,0x0[r6]
ram:0007c978  st.b r0,0xc[r6]
ram:0007c97c  movea 0xc,r6,r12
ram:0007c980  addi 0x1,r12,r13
ram:0007c984  st.b r0,0x0[r13]
ram:0007c988  LAB_ram_0007c988: mov r6,r11
ram:0007c98a  mov r11,r10
ram:0007c98c  ld.w 0x0[sp],lp
ram:0007c990  add 0x4,sp
ram:0007c992  jmp [lp]
*/
