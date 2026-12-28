// FUN_ram_00050a2e @ ram:00050a2e  (54 bytes)

void FUN_ram_00050a2e(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_0006069e(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00050a2e  add -0xc,sp
ram:00050a30  st.w lp,0x8[sp]
ram:00050a34  st.w r28,0x4[sp]
ram:00050a38  st.w r29,0x0[sp]
ram:00050a3c  mov r6,r29
ram:00050a3e  mov r7,r28
ram:00050a40  cmp r0,r29
ram:00050a42  be 0x00050a54
ram:00050a44  mov 0x2,r7
ram:00050a46  jarl 0x0006069e,lp
ram:00050a4a  shr 0x1,r28
ram:00050a4c  bnc 0x00050a54
ram:00050a4e  mov r29,r6
ram:00050a50  jarl 0x000b5428,lp
ram:00050a54  LAB_ram_00050a54: ld.w 0x4[sp],r28
ram:00050a58  ld.w 0x0[sp],r29
ram:00050a5c  ld.w 0x8[sp],lp
ram:00050a60  add 0xc,sp
ram:00050a62  jmp [lp]
*/
