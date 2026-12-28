// FUN_ram_0008f076 @ ram:0008f076  (48 bytes)

void FUN_ram_0008f076(undefined4 *param_1,uint param_2)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_ram_000d9ddc;
    param_1[1] = 0;
    if ((param_2 & 1) != 0) {
      FUN_ram_000b62e8(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008f076  add -0x4,sp
ram:0008f078  st.w lp,0x0[sp]
ram:0008f07c  mov r6,r10
ram:0008f07e  cmp r0,r10
ram:0008f080  be 0x0008f09e
ram:0008f082  mov 0xd9ddc,r17
ram:0008f088  st.w r17,0x0[r10]
ram:0008f08c  st.w r0,0x4[r10]
ram:0008f090  andi 0x1,r7,r16
ram:0008f094  cmp r0,r16
ram:0008f096  be 0x0008f09e
ram:0008f098  mov r10,r6
ram:0008f09a  jarl 0x000b62e8,lp
ram:0008f09e  LAB_ram_0008f09e: ld.w 0x0[sp],lp
ram:0008f0a2  add 0x4,sp
ram:0008f0a4  jmp [lp]
*/
