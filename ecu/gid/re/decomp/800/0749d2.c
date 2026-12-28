// FUN_ram_000749d2 @ ram:000749d2  (78 bytes)

void FUN_ram_000749d2(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    FUN_ram_000abd58(param_1,0,7);
    iVar1 = FUN_ram_000732d2();
    FUN_ram_00071430(*(undefined4 *)(iVar1 + 0x74),0xd,param_1);
    iVar1 = FUN_ram_000732d2();
    FUN_ram_00071430(*(undefined4 *)(iVar1 + 0x78),0xd,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000749d2  add -0x8,sp
ram:000749d4  st.w lp,0x4[sp]
ram:000749d8  st.w r29,0x0[sp]
ram:000749dc  mov r6,r29
ram:000749de  cmp r0,r29
ram:000749e0  be 0x00074a14
ram:000749e2  mov r29,r6
ram:000749e4  mov 0x0,r7
ram:000749e6  mov 0x7,r8
ram:000749e8  jarl 0x000abd58,lp
ram:000749ec  jarl 0x000732d2,lp
ram:000749f0  ld.w 0x74[r10],r6
ram:000749f4  mov r29,r8
ram:000749f6  mov 0xd,r7
ram:000749f8  jarl 0x00071430,lp
ram:000749fc  jarl 0x000732d2,lp
ram:00074a00  movea 0x74,r10,r10
ram:00074a04  addi 0x4,r10,r10
ram:00074a08  ld.w 0x0[r10],r6
ram:00074a0c  mov r29,r8
ram:00074a0e  mov 0xd,r7
ram:00074a10  jarl 0x00071430,lp
ram:00074a14  LAB_ram_00074a14: ld.w 0x4[sp],lp
ram:00074a18  ld.w 0x0[sp],r29
ram:00074a1c  add 0x8,sp
ram:00074a1e  jmp [lp]
*/
