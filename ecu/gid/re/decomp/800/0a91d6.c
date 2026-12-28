// FUN_ram_000a91d6 @ ram:000a91d6  (70 bytes)

undefined4 FUN_ram_000a91d6(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023edc(4);
  if (iVar1 != 0) {
    FUN_ram_0002232a(&DAT_ram_0107146c,0x47,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a91d6  add -0x8,sp
ram:000a91d8  st.w lp,0x4[sp]
ram:000a91dc  st.w r29,0x0[sp]
ram:000a91e0  mov r6,r29
ram:000a91e2  mov 0x0,r10
ram:000a91e4  mov 0x4,r6
ram:000a91e6  jarl 0x00023edc,lp
ram:000a91ea  mov r10,r11
ram:000a91ec  cmp r0,r11
ram:000a91ee  bne 0x000a91f4
ram:000a91f0  mov 0x0,r11
ram:000a91f2  br 0x000a920e
ram:000a91f4  LAB_ram_000a91f4: movea 0x47,r0,r10
ram:000a91f8  mov r10,r17
ram:000a91fa  mov r17,r7
ram:000a91fc  ld.w 0x8[r29],r9
ram:000a9200  mov 0x107146c,r6
ram:000a9206  mov 0x8,r8
ram:000a9208  jarl 0x0002232a,lp
ram:000a920c  mov 0x0,r11
ram:000a920e  LAB_ram_000a920e: mov r11,r10
ram:000a9210  ld.w 0x4[sp],lp
ram:000a9214  ld.w 0x0[sp],r29
ram:000a9218  add 0x8,sp
ram:000a921a  jmp [lp]
*/
