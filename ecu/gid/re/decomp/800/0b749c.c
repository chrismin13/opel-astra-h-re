// FUN_ram_000b749c @ ram:000b749c  (44 bytes)

void FUN_ram_000b749c(int param_1)

{
  undefined4 uVar1;
  
  if (DAT_ram_010454d4 != param_1) {
    DAT_ram_010454d4 = param_1;
    uVar1 = FUN_ram_000b7426();
    FUN_ram_000b7476(uVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000b749c  add -0x4,sp
ram:000b749e  st.w lp,0x0[sp]
ram:000b74a2  movhi 0x104,r0,r17
ram:000b74a6  ld.w 0x54d4[r17],r17
ram:000b74aa  cmp r6,r17
ram:000b74ac  be 0x000b74c0
ram:000b74ae  movhi 0x104,r0,r1
ram:000b74b2  st.w r6,0x54d4[r1]
ram:000b74b6  jarl 0x000b7426,lp
ram:000b74ba  mov r10,r6
ram:000b74bc  jarl 0x000b7476,lp
ram:000b74c0  LAB_ram_000b74c0: ld.w 0x0[sp],lp
ram:000b74c4  add 0x4,sp
ram:000b74c6  jmp [lp]
*/
