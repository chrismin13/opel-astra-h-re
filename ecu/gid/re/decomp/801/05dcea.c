// FUN_ram_0005dcea @ ram:0005dcea  (80 bytes)

void FUN_ram_0005dcea(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000d0c28;
    *(undefined4 *)(param_1 + 0xf0) = 0;
    FUN_ram_0005ce50(param_1 + 0xd8,2);
    FUN_ram_000606d8(param_1,0);
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0005dcea  add -0xc,sp
ram:0005dcec  st.w lp,0x8[sp]
ram:0005dcf0  st.w r28,0x4[sp]
ram:0005dcf4  st.w r29,0x0[sp]
ram:0005dcf8  mov r6,r29
ram:0005dcfa  mov r7,r28
ram:0005dcfc  cmp r0,r29
ram:0005dcfe  be 0x0005dd2a
ram:0005dd00  mov 0xd0c28,r17
ram:0005dd06  st.w r17,0x2c[r29]
ram:0005dd0a  st.w r0,0xf0[r29]
ram:0005dd0e  movea 0xd8,r29,r6
ram:0005dd12  mov 0x2,r7
ram:0005dd14  jarl 0x0005ce50,lp
ram:0005dd18  mov r29,r6
ram:0005dd1a  mov 0x0,r7
ram:0005dd1c  jarl 0x000606d8,lp
ram:0005dd20  shr 0x1,r28
ram:0005dd22  bnc 0x0005dd2a
ram:0005dd24  mov r29,r6
ram:0005dd26  jarl 0x000b62e8,lp
ram:0005dd2a  LAB_ram_0005dd2a: ld.w 0x4[sp],r28
ram:0005dd2e  ld.w 0x0[sp],r29
ram:0005dd32  ld.w 0x8[sp],lp
ram:0005dd36  add 0xc,sp
ram:0005dd38  jmp [lp]
*/
