// FUN_ram_0005cde0 @ ram:0005cde0  (54 bytes)

void FUN_ram_0005cde0(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00060acc(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005cde0  add -0xc,sp
ram:0005cde2  st.w lp,0x8[sp]
ram:0005cde6  st.w r28,0x4[sp]
ram:0005cdea  st.w r29,0x0[sp]
ram:0005cdee  mov r6,r29
ram:0005cdf0  mov r7,r28
ram:0005cdf2  cmp r0,r29
ram:0005cdf4  be 0x0005ce06
ram:0005cdf6  mov 0x0,r7
ram:0005cdf8  jarl 0x00060acc,lp
ram:0005cdfc  shr 0x1,r28
ram:0005cdfe  bnc 0x0005ce06
ram:0005ce00  mov r29,r6
ram:0005ce02  jarl 0x000b5428,lp
ram:0005ce06  LAB_ram_0005ce06: ld.w 0x4[sp],r28
ram:0005ce0a  ld.w 0x0[sp],r29
ram:0005ce0e  ld.w 0x8[sp],lp
ram:0005ce12  add 0xc,sp
ram:0005ce14  jmp [lp]
*/
