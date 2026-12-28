// FUN_ram_00054c4e @ ram:00054c4e  (64 bytes)

int FUN_ram_00054c4e(int param_1,undefined4 param_2)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0x18), param_1 != 0)) {
    *(undefined4 *)(param_1 + 0x14) = param_2;
    FUN_ram_0005488a(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00054c4e  add -0xc,sp
ram:00054c50  st.w lp,0x8[sp]
ram:00054c54  st.w r28,0x4[sp]
ram:00054c58  st.w r29,0x0[sp]
ram:00054c5c  mov r6,r29
ram:00054c5e  mov r7,r28
ram:00054c60  cmp r0,r29
ram:00054c62  bne 0x00054c72
ram:00054c64  movea 0x18,r0,r6
ram:00054c68  jarl 0x000b6166,lp
ram:00054c6c  mov r10,r29
ram:00054c6e  cmp r0,r29
ram:00054c70  be 0x00054c7c
ram:00054c72  LAB_ram_00054c72: st.w r28,0x14[r29]
ram:00054c76  mov r29,r6
ram:00054c78  jarl 0x0005488a,lp
ram:00054c7c  LAB_ram_00054c7c: mov r29,r10
ram:00054c7e  ld.w 0x4[sp],r28
ram:00054c82  ld.w 0x0[sp],r29
ram:00054c86  ld.w 0x8[sp],lp
ram:00054c8a  add 0xc,sp
ram:00054c8c  jmp [lp]
*/
