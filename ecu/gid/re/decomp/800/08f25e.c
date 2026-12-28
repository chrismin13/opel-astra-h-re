// FUN_ram_0008f25e @ ram:0008f25e  (48 bytes)

void FUN_ram_0008f25e(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d8bf4;
    param_1[2] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b5428(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008f25e  add -0x4,sp
ram:0008f260  st.w lp,0x0[sp]
ram:0008f264  mov r6,r10
ram:0008f266  cmp r0,r10
ram:0008f268  be 0x0008f286
ram:0008f26a  mov 0xd8bf4,r17
ram:0008f270  st.w r17,0x0[r10]
ram:0008f274  st.w r0,0x8[r10]
ram:0008f278  andi 0x1,r7,r16
ram:0008f27c  cmp r0,r16
ram:0008f27e  be 0x0008f286
ram:0008f280  mov r10,r6
ram:0008f282  jarl 0x000b5428,lp
ram:0008f286  LAB_ram_0008f286: ld.w 0x0[sp],lp
ram:0008f28a  add 0x4,sp
ram:0008f28c  jmp [lp]
*/
