// FUN_ram_00067678 @ ram:00067678  (118 bytes)

int FUN_ram_00067678(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x9c), param_1 != 0)) {
    FUN_ram_00067624(param_1);
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    *(undefined1 *)(param_1 + 0x69) = 1;
    *(undefined1 *)(param_1 + 0x6a) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)(param_1 + 0x73) = 0;
    *(undefined1 *)(param_1 + 0x71) = 0;
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(param_1 + 0x72) = 0xff;
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d30a0;
    FUN_ram_00038c48(param_1 + 0x7c);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00067678  add -0x8,sp
ram:0006767a  st.w lp,0x4[sp]
ram:0006767e  st.w r29,0x0[sp]
ram:00067682  mov r6,r29
ram:00067684  cmp r0,r29
ram:00067686  bne 0x00067696
ram:00067688  movea 0x9c,r0,r6
ram:0006768c  jarl 0x000b6166,lp
ram:00067690  mov r10,r29
ram:00067692  cmp r0,r29
ram:00067694  be 0x000676e0
ram:00067696  LAB_ram_00067696: mov r29,r6
ram:00067698  jarl 0x00067624,lp
ram:0006769c  st.w r0,0x78[r29]
ram:000676a0  st.b r0,0x68[r29]
ram:000676a4  mov 0x1,r16
ram:000676a6  st.b r16,0x69[r29]
ram:000676aa  st.b r0,0x6a[r29]
ram:000676ae  st.w r0,0x6c[r29]
ram:000676b2  st.b r0,0x70[r29]
ram:000676b6  st.b r0,0xd[r29]
ram:000676ba  st.b r0,0x73[r29]
ram:000676be  st.b r0,0x71[r29]
ram:000676c2  st.b r0,0x74[r29]
ram:000676c6  movea 0xff,r0,r15
ram:000676ca  st.b r15,0x72[r29]
ram:000676ce  mov 0xd30a0,r14
ram:000676d4  st.w r14,0x2c[r29]
ram:000676d8  movea 0x7c,r29,r6
ram:000676dc  jarl 0x00038c48,lp
ram:000676e0  LAB_ram_000676e0: mov r29,r10
ram:000676e2  ld.w 0x0[sp],r29
ram:000676e6  ld.w 0x4[sp],lp
ram:000676ea  add 0x8,sp
ram:000676ec  jmp [lp]
*/
