// FUN_ram_000b5068 @ ram:000b5068  (78 bytes)

void FUN_ram_000b5068(void)

{
  FUN_ram_000b4dc0();
  return;
}


/* ---- disassembly ----
ram:000b5068  addi -0x24,sp,sp
ram:000b506c  st.w lp,0x20[sp]
ram:000b5070  ld.w 0x24[sp],r11
ram:000b5074  st.w r28,0x1c[sp]
ram:000b5078  addi 0x1c,sp,r28
ram:000b507c  mov r9,r10
ram:000b507e  movhi 0x0,gp,r9
ram:000b5082  ld.w -0x576c[r9],r9
ram:000b5086  st.w r0,0x0[sp]
ram:000b508a  st.w r11,0x8[sp]
ram:000b508e  st.w r0,0xc[sp]
ram:000b5092  st.w r0,0x10[sp]
ram:000b5096  st.w r0,0x14[sp]
ram:000b509a  st.w r10,0x4[sp]
ram:000b509e  mov 0x1,r10
ram:000b50a0  st.w r10,0x18[sp]
ram:000b50a4  jarl 0x000b4dc0,lp
ram:000b50a8  ld.w 0x20[sp],lp
ram:000b50ac  ld.w 0x1c[sp],r28
ram:000b50b0  addi 0x24,sp,sp
ram:000b50b4  jmp [lp]
*/
