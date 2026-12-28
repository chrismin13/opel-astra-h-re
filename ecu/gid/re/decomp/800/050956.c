// FUN_ram_00050956 @ ram:00050956  (54 bytes)

void FUN_ram_00050956(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00057106(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00050956  add -0xc,sp
ram:00050958  st.w lp,0x8[sp]
ram:0005095c  st.w r28,0x4[sp]
ram:00050960  st.w r29,0x0[sp]
ram:00050964  mov r6,r29
ram:00050966  mov r7,r28
ram:00050968  cmp r0,r29
ram:0005096a  be 0x0005097c
ram:0005096c  mov 0x2,r7
ram:0005096e  jarl 0x00057106,lp
ram:00050972  shr 0x1,r28
ram:00050974  bnc 0x0005097c
ram:00050976  mov r29,r6
ram:00050978  jarl 0x000b5428,lp
ram:0005097c  LAB_ram_0005097c: ld.w 0x4[sp],r28
ram:00050980  ld.w 0x0[sp],r29
ram:00050984  ld.w 0x8[sp],lp
ram:00050988  add 0xc,sp
ram:0005098a  jmp [lp]
*/
