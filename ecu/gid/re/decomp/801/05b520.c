// FUN_ram_0005b520 @ ram:0005b520  (54 bytes)

void FUN_ram_0005b520(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_0004eff4(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005b520  add -0xc,sp
ram:0005b522  st.w lp,0x8[sp]
ram:0005b526  st.w r28,0x4[sp]
ram:0005b52a  st.w r29,0x0[sp]
ram:0005b52e  mov r6,r29
ram:0005b530  mov r7,r28
ram:0005b532  cmp r0,r29
ram:0005b534  be 0x0005b546
ram:0005b536  mov 0x0,r7
ram:0005b538  jarl 0x0004eff4,lp
ram:0005b53c  shr 0x1,r28
ram:0005b53e  bnc 0x0005b546
ram:0005b540  mov r29,r6
ram:0005b542  jarl 0x000b62e8,lp
ram:0005b546  LAB_ram_0005b546: ld.w 0x4[sp],r28
ram:0005b54a  ld.w 0x0[sp],r29
ram:0005b54e  ld.w 0x8[sp],lp
ram:0005b552  add 0xc,sp
ram:0005b554  jmp [lp]
*/
