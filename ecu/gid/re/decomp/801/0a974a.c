// FUN_ram_000a974a @ ram:000a974a  (86 bytes)

void FUN_ram_000a974a(undefined4 param_1,undefined2 param_2)

{
  FUN_ram_000aaea8();
  DAT_ram_0100257c = 0;
  DAT_ram_0100257a = 1;
  DAT_ram_0100257e = param_2;
  DAT_ram_0104225c = param_1;
  FUN_ram_000aae86();
  FUN_ram_000aaed8(3,0);
  return;
}


/* ---- disassembly ----
ram:000a974a  add -0xc,sp
ram:000a974c  st.w lp,0x8[sp]
ram:000a9750  st.w r28,0x4[sp]
ram:000a9754  st.w r29,0x0[sp]
ram:000a9758  mov r6,r28
ram:000a975a  mov r7,r29
ram:000a975c  zxh r29
ram:000a975e  jarl 0x000aaea8,lp
ram:000a9762  movhi 0x104,r0,r1
ram:000a9766  st.w r28,0x225c[r1]
ram:000a976a  movhi 0x100,r0,r1
ram:000a976e  st.h r0,0x257c[r1]
ram:000a9772  movhi 0x100,r0,r1
ram:000a9776  st.h r29,0x257e[r1]
ram:000a977a  mov 0x1,r17
ram:000a977c  movhi 0x100,r0,r1
ram:000a9780  st.b r17,0x257a[r1]
ram:000a9784  jarl 0x000aae86,lp
ram:000a9788  mov 0x3,r6
ram:000a978a  mov 0x0,r7
ram:000a978c  jarl 0x000aaed8,lp
ram:000a9790  ld.w 0x8[sp],lp
ram:000a9794  ld.w 0x0[sp],r29
ram:000a9798  ld.w 0x4[sp],r28
ram:000a979c  add 0xc,sp
ram:000a979e  jmp [lp]
*/
