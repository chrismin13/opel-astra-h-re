// FUN_ram_000a13c8 @ ram:000a13c8  (70 bytes)

void FUN_ram_000a13c8(int param_1)

{
  int iVar1;
  undefined1 uStack_5;
  
  if ((param_1 != 0) && (iVar1 = FUN_ram_000a18d0(0x48), iVar1 - 2U < 3)) {
    uStack_5 = 2;
    FUN_ram_0003a638(0xdf,&uStack_5,1);
    FUN_ram_000a1898(0x48,0);
    FUN_ram_000a14b4(0x48);
  }
  return;
}


/* ---- disassembly ----
ram:000a13c8  add -0x8,sp
ram:000a13ca  st.w lp,0x4[sp]
ram:000a13ce  cmp r0,r6
ram:000a13d0  be 0x000a1406
ram:000a13d2  movea 0x48,r0,r6
ram:000a13d6  jarl 0x000a18d0,lp
ram:000a13da  add -0x2,r10
ram:000a13dc  cmp 0x2,r10
ram:000a13de  bh 0x000a1406
ram:000a13e0  mov 0x2,r17
ram:000a13e2  st.b r17,0x3[sp]
ram:000a13e6  movea 0xdf,r0,r6
ram:000a13ea  movea 0x3,sp,r7
ram:000a13ee  mov 0x1,r8
ram:000a13f0  jarl 0x0003a638,lp
ram:000a13f4  movea 0x48,r0,r6
ram:000a13f8  mov 0x0,r7
ram:000a13fa  jarl 0x000a1898,lp
ram:000a13fe  movea 0x48,r0,r6
ram:000a1402  jarl 0x000a14b4,lp
ram:000a1406  LAB_ram_000a1406: ld.w 0x4[sp],lp
ram:000a140a  add 0x8,sp
ram:000a140c  jmp [lp]
*/
