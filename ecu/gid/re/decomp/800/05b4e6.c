// FUN_ram_0005b4e6 @ ram:0005b4e6  (54 bytes)

void FUN_ram_0005b4e6(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_0004efd2(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005b4e6  add -0xc,sp
ram:0005b4e8  st.w lp,0x8[sp]
ram:0005b4ec  st.w r28,0x4[sp]
ram:0005b4f0  st.w r29,0x0[sp]
ram:0005b4f4  mov r6,r29
ram:0005b4f6  mov r7,r28
ram:0005b4f8  cmp r0,r29
ram:0005b4fa  be 0x0005b50c
ram:0005b4fc  mov 0x0,r7
ram:0005b4fe  jarl 0x0004efd2,lp
ram:0005b502  shr 0x1,r28
ram:0005b504  bnc 0x0005b50c
ram:0005b506  mov r29,r6
ram:0005b508  jarl 0x000b5428,lp
ram:0005b50c  LAB_ram_0005b50c: ld.w 0x4[sp],r28
ram:0005b510  ld.w 0x0[sp],r29
ram:0005b514  ld.w 0x8[sp],lp
ram:0005b518  add 0xc,sp
ram:0005b51a  jmp [lp]
*/
