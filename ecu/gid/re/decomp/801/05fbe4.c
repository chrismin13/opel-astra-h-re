// FUN_ram_0005fbe4 @ ram:0005fbe4  (72 bytes)

int FUN_ram_0005fbe4(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x40), param_1 != 0)) {
    FUN_ram_0005fb90(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d14dc;
    *(undefined1 *)(param_1 + 0x38) = 0xff;
    *(undefined1 *)(param_1 + 0x39) = 0xff;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0005fbe4  add -0x8,sp
ram:0005fbe6  st.w lp,0x4[sp]
ram:0005fbea  st.w r29,0x0[sp]
ram:0005fbee  mov r6,r29
ram:0005fbf0  cmp r0,r29
ram:0005fbf2  bne 0x0005fc02
ram:0005fbf4  movea 0x40,r0,r6
ram:0005fbf8  jarl 0x000b6166,lp
ram:0005fbfc  mov r10,r29
ram:0005fbfe  cmp r0,r29
ram:0005fc00  be 0x0005fc1e
ram:0005fc02  LAB_ram_0005fc02: mov r29,r6
ram:0005fc04  jarl 0x0005fb90,lp
ram:0005fc08  mov 0xd14dc,r17
ram:0005fc0e  st.w r17,0x2c[r29]
ram:0005fc12  movea 0xff,r0,r16
ram:0005fc16  st.b r16,0x38[r29]
ram:0005fc1a  st.b r16,0x39[r29]
ram:0005fc1e  LAB_ram_0005fc1e: mov r29,r10
ram:0005fc20  ld.w 0x0[sp],r29
ram:0005fc24  ld.w 0x4[sp],lp
ram:0005fc28  add 0x8,sp
ram:0005fc2a  jmp [lp]
*/
