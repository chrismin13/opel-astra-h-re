// FUN_ram_00050942 @ ram:00050942  (54 bytes)

void FUN_ram_00050942(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_0005d380(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00050942  add -0xc,sp
ram:00050944  st.w lp,0x8[sp]
ram:00050948  st.w r28,0x4[sp]
ram:0005094c  st.w r29,0x0[sp]
ram:00050950  mov r6,r29
ram:00050952  mov r7,r28
ram:00050954  cmp r0,r29
ram:00050956  be 0x00050968
ram:00050958  mov 0x2,r7
ram:0005095a  jarl 0x0005d380,lp
ram:0005095e  shr 0x1,r28
ram:00050960  bnc 0x00050968
ram:00050962  mov r29,r6
ram:00050964  jarl 0x000b62e8,lp
ram:00050968  LAB_ram_00050968: ld.w 0x4[sp],r28
ram:0005096c  ld.w 0x0[sp],r29
ram:00050970  ld.w 0x8[sp],lp
ram:00050974  add 0xc,sp
ram:00050976  jmp [lp]
*/
