// FUN_ram_0005bc86 @ ram:0005bc86  (54 bytes)

void FUN_ram_0005bc86(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690f8(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005bc86  add -0xc,sp
ram:0005bc88  st.w lp,0x8[sp]
ram:0005bc8c  st.w r28,0x4[sp]
ram:0005bc90  st.w r29,0x0[sp]
ram:0005bc94  mov r6,r29
ram:0005bc96  mov r7,r28
ram:0005bc98  cmp r0,r29
ram:0005bc9a  be 0x0005bcac
ram:0005bc9c  mov 0x0,r7
ram:0005bc9e  jarl 0x000690f8,lp
ram:0005bca2  shr 0x1,r28
ram:0005bca4  bnc 0x0005bcac
ram:0005bca6  mov r29,r6
ram:0005bca8  jarl 0x000b62e8,lp
ram:0005bcac  LAB_ram_0005bcac: ld.w 0x4[sp],r28
ram:0005bcb0  ld.w 0x0[sp],r29
ram:0005bcb4  ld.w 0x8[sp],lp
ram:0005bcb8  add 0xc,sp
ram:0005bcba  jmp [lp]
*/
