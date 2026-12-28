// FUN_ram_000aa35a @ ram:000aa35a  (102 bytes)

void FUN_ram_000aa35a(undefined1 param_1)

{
  uint uVar1;
  
  FUN_ram_000aa2f2(param_1);
  uVar1 = FUN_ram_000aad98(0);
  FUN_ram_000aad26(0,uVar1 | 0x60);
  FUN_ram_000aad26(2,1);
  FUN_ram_000aad26(1,0x68);
  FUN_ram_00038180(&DAT_ram_01071e94);
  DAT_ram_010422b8 = 0;
  FUN_ram_000aacaa();
  FUN_ram_000aacc4();
  FUN_ram_000aacde();
  DAT_ram_010027e6 = 0;
  return;
}


/* ---- disassembly ----
ram:000aa35a  add -0x4,sp
ram:000aa35c  st.w lp,0x0[sp]
ram:000aa360  mov r6,r10
ram:000aa362  zxb r10
ram:000aa364  mov r10,r17
ram:000aa366  mov r17,r6
ram:000aa368  jarl 0x000aa2f2,lp
ram:000aa36c  mov 0x0,r6
ram:000aa36e  jarl 0x000aad98,lp
ram:000aa372  ori 0x60,r10,r10
ram:000aa376  mov r10,r16
ram:000aa378  mov r16,r7
ram:000aa37a  mov 0x0,r6
ram:000aa37c  jarl 0x000aad26,lp
ram:000aa380  mov 0x2,r6
ram:000aa382  mov 0x1,r7
ram:000aa384  jarl 0x000aad26,lp
ram:000aa388  mov 0x1,r6
ram:000aa38a  movea 0x68,r0,r7
ram:000aa38e  jarl 0x000aad26,lp
ram:000aa392  mov 0x1071e94,r6
ram:000aa398  jarl 0x00038180,lp
ram:000aa39c  movhi 0x104,r0,r1
ram:000aa3a0  st.b r0,0x22b8[r1]
ram:000aa3a4  jarl 0x000aacaa,lp
ram:000aa3a8  jarl 0x000aacc4,lp
ram:000aa3ac  jarl 0x000aacde,lp
ram:000aa3b0  movhi 0x100,r0,r1
ram:000aa3b4  st.b r0,0x27e6[r1]
ram:000aa3b8  ld.w 0x0[sp],lp
ram:000aa3bc  add 0x4,sp
ram:000aa3be  jmp [lp]
*/
