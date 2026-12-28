// FUN_ram_0005bbaa @ ram:0005bbaa  (110 bytes)

int FUN_ram_0005bbaa(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x7c), param_1 != 0)) {
    FUN_ram_0005bb56(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cf8e4;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005bbaa  add -0x8,sp
ram:0005bbac  st.w lp,0x4[sp]
ram:0005bbb0  st.w r29,0x0[sp]
ram:0005bbb4  mov r6,r29
ram:0005bbb6  cmp r0,r29
ram:0005bbb8  bne 0x0005bbc8
ram:0005bbba  movea 0x7c,r0,r6
ram:0005bbbe  jarl 0x000b52a6,lp
ram:0005bbc2  mov r10,r29
ram:0005bbc4  cmp r0,r29
ram:0005bbc6  be 0x0005bc0a
ram:0005bbc8  LAB_ram_0005bbc8: mov r29,r6
ram:0005bbca  jarl 0x0005bb56,lp
ram:0005bbce  st.w r0,0x78[r29]
ram:0005bbd2  st.b r0,0x68[r29]
ram:0005bbd6  mov 0x1,r16
ram:0005bbd8  st.b r16,0x69[r29]
ram:0005bbdc  st.b r0,0x6a[r29]
ram:0005bbe0  st.w r0,0x6c[r29]
ram:0005bbe4  st.b r0,0x70[r29]
ram:0005bbe8  st.b r0,0xd[r29]
ram:0005bbec  st.b r0,0x73[r29]
ram:0005bbf0  st.b r0,0x71[r29]
ram:0005bbf4  st.b r0,0x74[r29]
ram:0005bbf8  movea 0xff,r0,r15
ram:0005bbfc  st.b r15,0x72[r29]
ram:0005bc00  mov 0xcf8e4,r14
ram:0005bc06  st.w r14,0x2c[r29]
ram:0005bc0a  LAB_ram_0005bc0a: mov r29,r10
ram:0005bc0c  ld.w 0x0[sp],r29
ram:0005bc10  ld.w 0x4[sp],lp
ram:0005bc14  add 0x8,sp
ram:0005bc16  jmp [lp]
*/
