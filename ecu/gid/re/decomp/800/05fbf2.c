// FUN_ram_0005fbf2 @ ram:0005fbf2  (54 bytes)

void FUN_ram_0005fbf2(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690be(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0005fbf2  add -0xc,sp
ram:0005fbf4  st.w lp,0x8[sp]
ram:0005fbf8  st.w r28,0x4[sp]
ram:0005fbfc  st.w r29,0x0[sp]
ram:0005fc00  mov r6,r29
ram:0005fc02  mov r7,r28
ram:0005fc04  cmp r0,r29
ram:0005fc06  be 0x0005fc18
ram:0005fc08  mov 0x0,r7
ram:0005fc0a  jarl 0x000690be,lp
ram:0005fc0e  shr 0x1,r28
ram:0005fc10  bnc 0x0005fc18
ram:0005fc12  mov r29,r6
ram:0005fc14  jarl 0x000b5428,lp
ram:0005fc18  LAB_ram_0005fc18: ld.w 0x4[sp],r28
ram:0005fc1c  ld.w 0x0[sp],r29
ram:0005fc20  ld.w 0x8[sp],lp
ram:0005fc24  add 0xc,sp
ram:0005fc26  jmp [lp]
*/
