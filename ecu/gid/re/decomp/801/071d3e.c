// FUN_ram_00071d3e @ ram:00071d3e  (106 bytes)

int FUN_ram_00071d3e(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x18), param_1 != 0)) {
    *(undefined **)(param_1 + 4) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1,1);
    *(undefined **)(param_1 + 4) = &DAT_ram_000d45ec;
    *(undefined2 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 10) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined **)(param_1 + 4) = &DAT_ram_000d6308;
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00071d3e  add -0x8,sp
ram:00071d40  st.w lp,0x4[sp]
ram:00071d44  st.w r29,0x0[sp]
ram:00071d48  mov r6,r29
ram:00071d4a  cmp r0,r29
ram:00071d4c  bne 0x00071d5e
ram:00071d4e  movea 0x18,r0,r6
ram:00071d52  jarl 0x000b6166,lp
ram:00071d56  mov r10,r11
ram:00071d58  mov r11,r29
ram:00071d5a  cmp r0,r29
ram:00071d5c  be 0x00071d98
ram:00071d5e  LAB_ram_00071d5e: mov 0xd45bc,r17
ram:00071d64  st.w r17,0x4[r29]
ram:00071d68  mov r29,r6
ram:00071d6a  mov 0x1,r7
ram:00071d6c  jarl 0x000b61e4,lp
ram:00071d70  mov 0xd45ec,r16
ram:00071d76  st.w r16,0x4[r29]
ram:00071d7a  st.h r0,0x8[r29]
ram:00071d7e  st.h r0,0xa[r29]
ram:00071d82  st.w r0,0xc[r29]
ram:00071d86  st.h r0,0x10[r29]
ram:00071d8a  mov 0xd6308,r15
ram:00071d90  st.w r15,0x4[r29]
ram:00071d94  st.w r0,0x14[r29]
ram:00071d98  LAB_ram_00071d98: mov r29,r11
ram:00071d9a  mov r11,r10
ram:00071d9c  ld.w 0x4[sp],lp
ram:00071da0  ld.w 0x0[sp],r29
ram:00071da4  add 0x8,sp
ram:00071da6  jmp [lp]
*/
