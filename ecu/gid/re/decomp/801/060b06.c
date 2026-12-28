// FUN_ram_00060b06 @ ram:00060b06  (78 bytes)

void FUN_ram_00060b06(int param_1,uint param_2)

{
  if (param_1 != 0) {
    FUN_ram_00039638(param_1 + 0x9c);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ce63c;
    *(undefined4 *)(param_1 + 0x78) = 0;
    FUN_ram_000690f8(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00060b06  add -0xc,sp
ram:00060b08  st.w lp,0x8[sp]
ram:00060b0c  st.w r28,0x4[sp]
ram:00060b10  st.w r29,0x0[sp]
ram:00060b14  mov r6,r29
ram:00060b16  mov r7,r28
ram:00060b18  cmp r0,r29
ram:00060b1a  be 0x00060b44
ram:00060b1c  movea 0x9c,r29,r6
ram:00060b20  jarl 0x00039638,lp
ram:00060b24  mov 0xce63c,r17
ram:00060b2a  st.w r17,0x2c[r29]
ram:00060b2e  st.w r0,0x78[r29]
ram:00060b32  mov r29,r6
ram:00060b34  mov 0x0,r7
ram:00060b36  jarl 0x000690f8,lp
ram:00060b3a  shr 0x1,r28
ram:00060b3c  bnc 0x00060b44
ram:00060b3e  mov r29,r6
ram:00060b40  jarl 0x000b62e8,lp
ram:00060b44  LAB_ram_00060b44: ld.w 0x4[sp],r28
ram:00060b48  ld.w 0x0[sp],r29
ram:00060b4c  ld.w 0x8[sp],lp
ram:00060b50  add 0xc,sp
ram:00060b52  jmp [lp]
*/
