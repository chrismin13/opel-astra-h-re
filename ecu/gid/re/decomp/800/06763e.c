// FUN_ram_0006763e @ ram:0006763e  (118 bytes)

int FUN_ram_0006763e(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x9c), param_1 != 0)) {
    FUN_ram_000675ea(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d207c;
    FUN_ram_00038eea(param_1 + 0x7c);
  }
  return param_1;
}


/* ---- disassembly ----
ram:0006763e  add -0x8,sp
ram:00067640  st.w lp,0x4[sp]
ram:00067644  st.w r29,0x0[sp]
ram:00067648  mov r6,r29
ram:0006764a  cmp r0,r29
ram:0006764c  bne 0x0006765c
ram:0006764e  movea 0x9c,r0,r6
ram:00067652  jarl 0x000b52a6,lp
ram:00067656  mov r10,r29
ram:00067658  cmp r0,r29
ram:0006765a  be 0x000676a6
ram:0006765c  LAB_ram_0006765c: mov r29,r6
ram:0006765e  jarl 0x000675ea,lp
ram:00067662  st.w r0,0x78[r29]
ram:00067666  st.b r0,0x68[r29]
ram:0006766a  mov 0x1,r16
ram:0006766c  st.b r16,0x69[r29]
ram:00067670  st.b r0,0x6a[r29]
ram:00067674  st.w r0,0x6c[r29]
ram:00067678  st.b r0,0x70[r29]
ram:0006767c  st.b r0,0xd[r29]
ram:00067680  st.b r0,0x73[r29]
ram:00067684  st.b r0,0x71[r29]
ram:00067688  st.b r0,0x74[r29]
ram:0006768c  movea 0xff,r0,r15
ram:00067690  st.b r15,0x72[r29]
ram:00067694  mov 0xd207c,r14
ram:0006769a  st.w r14,0x2c[r29]
ram:0006769e  movea 0x7c,r29,r6
ram:000676a2  jarl 0x00038eea,lp
ram:000676a6  LAB_ram_000676a6: mov r29,r10
ram:000676a8  ld.w 0x0[sp],r29
ram:000676ac  ld.w 0x4[sp],lp
ram:000676b0  add 0x8,sp
ram:000676b2  jmp [lp]
*/
