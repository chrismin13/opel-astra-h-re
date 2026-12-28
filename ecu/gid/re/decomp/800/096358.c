// FUN_ram_00096358 @ ram:00096358  (100 bytes)

void FUN_ram_00096358(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_ram_000b4ccc(param_1 + 0x3b,0x12,0x10,FUN_ram_000962ce,0,0);
    *param_1 = &DAT_ram_000d8b64;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00096358  addi -0x14,sp,sp
ram:0009635c  st.w lp,0x10[sp]
ram:00096360  st.w r28,0xc[sp]
ram:00096364  st.w r29,0x8[sp]
ram:00096368  mov r6,r29
ram:0009636a  mov r7,r28
ram:0009636c  cmp r0,r29
ram:0009636e  be 0x000963aa
ram:00096370  movea 0xec,r29,r6
ram:00096374  mov 0x962ce,r9
ram:0009637a  st.w r0,0x0[sp]
ram:0009637e  st.w r0,0x4[sp]
ram:00096382  movea 0x12,r0,r7
ram:00096386  movea 0x10,r0,r8
ram:0009638a  jarl 0x000b4ccc,lp
ram:0009638e  mov 0xd8b64,r17
ram:00096394  st.w r17,0x0[r29]
ram:00096398  st.w r0,0x4[r29]
ram:0009639c  andi 0x1,r28,r16
ram:000963a0  cmp r0,r16
ram:000963a2  be 0x000963aa
ram:000963a4  mov r29,r6
ram:000963a6  jarl 0x000b5428,lp
ram:000963aa  LAB_ram_000963aa: ld.w 0x10[sp],lp
ram:000963ae  ld.w 0x8[sp],r29
ram:000963b2  ld.w 0xc[sp],r28
ram:000963b6  addi 0x14,sp,sp
ram:000963ba  jmp [lp]
*/
