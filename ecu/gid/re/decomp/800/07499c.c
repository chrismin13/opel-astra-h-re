// dpid_0C @ ram:0007499c  (54 bytes)

/* DPID 0C builder */

void dpid_0C(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    FUN_ram_000abd58(param_1,0,7);
    iVar1 = FUN_ram_000732d2();
    FUN_ram_00071430(*(undefined4 *)(iVar1 + 0x74),0xc,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007499c  add -0x8,sp
ram:0007499e  st.w lp,0x4[sp]
ram:000749a2  st.w r29,0x0[sp]
ram:000749a6  mov r6,r29
ram:000749a8  cmp r0,r29
ram:000749aa  be 0x000749c6
ram:000749ac  mov r29,r6
ram:000749ae  mov 0x0,r7
ram:000749b0  mov 0x7,r8
ram:000749b2  jarl 0x000abd58,lp
ram:000749b6  jarl 0x000732d2,lp
ram:000749ba  ld.w 0x74[r10],r6
ram:000749be  mov r29,r8
ram:000749c0  mov 0xc,r7
ram:000749c2  jarl 0x00071430,lp
ram:000749c6  LAB_ram_000749c6: ld.w 0x4[sp],lp
ram:000749ca  ld.w 0x0[sp],r29
ram:000749ce  add 0x8,sp
ram:000749d0  jmp [lp]
*/
