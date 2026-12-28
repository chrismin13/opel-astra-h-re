// FUN_ram_000b5d22 @ ram:000b5d22  (68 bytes)

void FUN_ram_000b5d22(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_ram_000b960a(0);
  while (iVar1 != 0) {
    FUN_ram_000b5d06(param_1,param_2);
    iVar1 = FUN_ram_000b95b0();
  }
  FUN_ram_000b58c2(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000b5d22  add -0xc,sp
ram:000b5d24  st.w lp,0x8[sp]
ram:000b5d28  st.w r28,0x4[sp]
ram:000b5d2c  st.w r29,0x0[sp]
ram:000b5d30  mov r6,r29
ram:000b5d32  mov r7,r28
ram:000b5d34  mov 0x0,r6
ram:000b5d36  jarl 0x000b960a,lp
ram:000b5d3a  cmp r0,r10
ram:000b5d3c  be 0x000b5d4e
ram:000b5d3e  LAB_ram_000b5d3e: mov r29,r6
ram:000b5d40  mov r28,r7
ram:000b5d42  jarl 0x000b5d06,lp
ram:000b5d46  jarl 0x000b95b0,lp
ram:000b5d4a  cmp r0,r10
ram:000b5d4c  bne 0x000b5d3e
ram:000b5d4e  LAB_ram_000b5d4e: mov r29,r6
ram:000b5d50  mov r28,r7
ram:000b5d52  jarl 0x000b58c2,lp
ram:000b5d56  ld.w 0x4[sp],r28
ram:000b5d5a  ld.w 0x0[sp],r29
ram:000b5d5e  ld.w 0x8[sp],lp
ram:000b5d62  add 0xc,sp
ram:000b5d64  jmp [lp]
*/
