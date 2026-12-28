// FUN_ram_000aa66c @ ram:000aa66c  (56 bytes)

void FUN_ram_000aa66c(void)

{
  byte bVar1;
  undefined4 uVar2;
  
  uVar2 = FUN_ram_000aad98(4);
  FUN_ram_00037e9c(&DAT_ram_01071e94,uVar2);
  bVar1 = FUN_ram_000aad98(5);
  DAT_ram_010422b8 = DAT_ram_010422b8 | bVar1;
  return;
}


/* ---- disassembly ----
ram:000aa66c  add -0x4,sp
ram:000aa66e  st.w lp,0x0[sp]
ram:000aa672  mov 0x4,r6
ram:000aa674  jarl 0x000aad98,lp
ram:000aa678  mov r10,r7
ram:000aa67a  mov 0x1071e94,r6
ram:000aa680  jarl 0x00037e9c,lp
ram:000aa684  mov 0x5,r6
ram:000aa686  jarl 0x000aad98,lp
ram:000aa68a  mov r10,r12
ram:000aa68c  mov 0x10422b8,r11
ram:000aa692  ld.bu 0x0[r11],r10
ram:000aa696  or r12,r10
ram:000aa698  st.b r10,0x0[r11]
ram:000aa69c  ld.w 0x0[sp],lp
ram:000aa6a0  add 0x4,sp
ram:000aa6a2  jmp [lp]
*/
