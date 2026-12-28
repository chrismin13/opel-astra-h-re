// FUN_ram_0005bbe4 @ ram:0005bbe4  (110 bytes)

int FUN_ram_0005bbe4(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x7c), param_1 != 0)) {
    FUN_ram_0005bb90(param_1);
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
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0908;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005bbe4  add -0x8,sp
ram:0005bbe6  st.w lp,0x4[sp]
ram:0005bbea  st.w r29,0x0[sp]
ram:0005bbee  mov r6,r29
ram:0005bbf0  cmp r0,r29
ram:0005bbf2  bne 0x0005bc02
ram:0005bbf4  movea 0x7c,r0,r6
ram:0005bbf8  jarl 0x000b6166,lp
ram:0005bbfc  mov r10,r29
ram:0005bbfe  cmp r0,r29
ram:0005bc00  be 0x0005bc44
ram:0005bc02  LAB_ram_0005bc02: mov r29,r6
ram:0005bc04  jarl 0x0005bb90,lp
ram:0005bc08  st.w r0,0x78[r29]
ram:0005bc0c  st.b r0,0x68[r29]
ram:0005bc10  mov 0x1,r16
ram:0005bc12  st.b r16,0x69[r29]
ram:0005bc16  st.b r0,0x6a[r29]
ram:0005bc1a  st.w r0,0x6c[r29]
ram:0005bc1e  st.b r0,0x70[r29]
ram:0005bc22  st.b r0,0xd[r29]
ram:0005bc26  st.b r0,0x73[r29]
ram:0005bc2a  st.b r0,0x71[r29]
ram:0005bc2e  st.b r0,0x74[r29]
ram:0005bc32  movea 0xff,r0,r15
ram:0005bc36  st.b r15,0x72[r29]
ram:0005bc3a  mov 0xd0908,r14
ram:0005bc40  st.w r14,0x2c[r29]
ram:0005bc44  LAB_ram_0005bc44: mov r29,r10
ram:0005bc46  ld.w 0x0[sp],r29
ram:0005bc4a  ld.w 0x4[sp],lp
ram:0005bc4e  add 0x8,sp
ram:0005bc50  jmp [lp]
*/
