// FUN_ram_0006363e @ ram:0006363e  (134 bytes)

void FUN_ram_0006363e(int param_1,uint param_2)

{
  if (param_1 != 0) {
    FUN_ram_000b5b8c(param_1 + 0x2cd0,0x20,0xdc,FUN_ram_0006240c,0,0);
    FUN_ram_000b5b8c(param_1 + 0x2a50,0x28,0x10,FUN_ram_0006248c,0,0);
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
ram:0006363e  addi -0x14,sp,sp
ram:00063642  st.w lp,0x10[sp]
ram:00063646  st.w r28,0xc[sp]
ram:0006364a  st.w r29,0x8[sp]
ram:0006364e  mov r6,r29
ram:00063650  mov r7,r28
ram:00063652  cmp r0,r29
ram:00063654  be 0x000636b2
ram:00063656  movea 0x2cd0,r29,r6
ram:0006365a  mov 0x6240c,r9
ram:00063660  st.w r0,0x0[sp]
ram:00063664  st.w r0,0x4[sp]
ram:00063668  movea 0x20,r0,r7
ram:0006366c  movea 0xdc,r0,r8
ram:00063670  jarl 0x000b5b8c,lp
ram:00063674  movea 0x2a50,r29,r6
ram:00063678  mov 0x6248c,r9
ram:0006367e  st.w r0,0x0[sp]
ram:00063682  st.w r0,0x4[sp]
ram:00063686  movea 0x28,r0,r7
ram:0006368a  movea 0x10,r0,r8
ram:0006368e  jarl 0x000b5b8c,lp
ram:00063692  mov 0xce63c,r17
ram:00063698  st.w r17,0x2c[r29]
ram:0006369c  st.w r0,0x78[r29]
ram:000636a0  mov r29,r6
ram:000636a2  mov 0x0,r7
ram:000636a4  jarl 0x000690f8,lp
ram:000636a8  shr 0x1,r28
ram:000636aa  bnc 0x000636b2
ram:000636ac  mov r29,r6
ram:000636ae  jarl 0x000b62e8,lp
ram:000636b2  LAB_ram_000636b2: ld.w 0xc[sp],r28
ram:000636b6  ld.w 0x8[sp],r29
ram:000636ba  ld.w 0x10[sp],lp
ram:000636be  addi 0x14,sp,sp
ram:000636c2  jmp [lp]
*/
