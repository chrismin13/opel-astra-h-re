// FUN_ram_000a9190 @ ram:000a9190  (70 bytes)

undefined4 FUN_ram_000a9190(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023edc(4);
  if (iVar1 != 0) {
    FUN_ram_0002232a(&DAT_ram_01071430,0x41,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a9190  add -0x8,sp
ram:000a9192  st.w lp,0x4[sp]
ram:000a9196  st.w r29,0x0[sp]
ram:000a919a  mov r6,r29
ram:000a919c  mov 0x0,r10
ram:000a919e  mov 0x4,r6
ram:000a91a0  jarl 0x00023edc,lp
ram:000a91a4  mov r10,r11
ram:000a91a6  cmp r0,r11
ram:000a91a8  bne 0x000a91ae
ram:000a91aa  mov 0x0,r11
ram:000a91ac  br 0x000a91c8
ram:000a91ae  LAB_ram_000a91ae: movea 0x41,r0,r10
ram:000a91b2  mov r10,r17
ram:000a91b4  mov r17,r7
ram:000a91b6  ld.w 0x8[r29],r9
ram:000a91ba  mov 0x1071430,r6
ram:000a91c0  mov 0x8,r8
ram:000a91c2  jarl 0x0002232a,lp
ram:000a91c6  mov 0x0,r11
ram:000a91c8  LAB_ram_000a91c8: mov r11,r10
ram:000a91ca  ld.w 0x4[sp],lp
ram:000a91ce  ld.w 0x0[sp],r29
ram:000a91d2  add 0x8,sp
ram:000a91d4  jmp [lp]
*/
