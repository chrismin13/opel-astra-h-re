// FUN_ram_000500b0 @ ram:000500b0  (92 bytes)

int FUN_ram_000500b0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0x44c0), param_1 != 0)) {
    FUN_ram_000b4f18(param_1,0x50,0xdc,FUN_ram_0005007e);
    FUN_ram_00008a18();
    uVar2 = 0;
    do {
      iVar1 = uVar2 * 0xdc;
      uVar2 = uVar2 + 1 & 0xffff;
      *(undefined1 *)(iVar1 + param_1 + 0xd8) = 0;
    } while (uVar2 < 0x50);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000500b0  add -0x8,sp
ram:000500b2  st.w lp,0x4[sp]
ram:000500b6  st.w r29,0x0[sp]
ram:000500ba  mov r6,r29
ram:000500bc  cmp r0,r29
ram:000500be  bne 0x000500ce
ram:000500c0  movea 0x44c0,r0,r6
ram:000500c4  jarl 0x000b52a6,lp
ram:000500c8  mov r10,r29
ram:000500ca  cmp r0,r29
ram:000500cc  be 0x000500fe
ram:000500ce  LAB_ram_000500ce: mov r29,r6
ram:000500d0  mov 0x5007e,r9
ram:000500d6  movea 0x50,r0,r7
ram:000500da  movea 0xdc,r0,r8
ram:000500de  jarl 0x000b4f18,lp
ram:000500e2  jarl 0x00008a18,lp
ram:000500e6  mov 0x0,r10
ram:000500e8  LAB_ram_000500e8: mov r10,r17
ram:000500ea  mul 0xdc,r17,r0
ram:000500ee  add 0x1,r10
ram:000500f0  zxh r10
ram:000500f2  add r29,r17
ram:000500f4  st.b r0,0xd8[r17]
ram:000500f8  addi -0x50,r10,r0
ram:000500fc  bnc 0x000500e8
ram:000500fe  LAB_ram_000500fe: mov r29,r10
ram:00050100  ld.w 0x0[sp],r29
ram:00050104  ld.w 0x4[sp],lp
ram:00050108  add 0x8,sp
ram:0005010a  jmp [lp]
*/
