// FUN_ram_00050920 @ ram:00050920  (54 bytes)

void FUN_ram_00050920(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_0005d346(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00050920  add -0xc,sp
ram:00050922  st.w lp,0x8[sp]
ram:00050926  st.w r28,0x4[sp]
ram:0005092a  st.w r29,0x0[sp]
ram:0005092e  mov r6,r29
ram:00050930  mov r7,r28
ram:00050932  cmp r0,r29
ram:00050934  be 0x00050946
ram:00050936  mov 0x2,r7
ram:00050938  jarl 0x0005d346,lp
ram:0005093c  shr 0x1,r28
ram:0005093e  bnc 0x00050946
ram:00050940  mov r29,r6
ram:00050942  jarl 0x000b5428,lp
ram:00050946  LAB_ram_00050946: ld.w 0x4[sp],r28
ram:0005094a  ld.w 0x0[sp],r29
ram:0005094e  ld.w 0x8[sp],lp
ram:00050952  add 0xc,sp
ram:00050954  jmp [lp]
*/
