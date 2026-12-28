// dpid_0C @ ram:00074d14  (54 bytes)

/* DPID 0C builder */

void dpid_0C(int param_1)

{
  int iVar1;
  
  if (param_1 != 0) {
    FUN_ram_000acc18(param_1,0,7);
    iVar1 = FUN_ram_00073590();
    FUN_ram_000714ec(*(undefined4 *)(iVar1 + 0x74),0xc,param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00074d14  add -0x8,sp
ram:00074d16  st.w lp,0x4[sp]
ram:00074d1a  st.w r29,0x0[sp]
ram:00074d1e  mov r6,r29
ram:00074d20  cmp r0,r29
ram:00074d22  be 0x00074d3e
ram:00074d24  mov r29,r6
ram:00074d26  mov 0x0,r7
ram:00074d28  mov 0x7,r8
ram:00074d2a  jarl 0x000acc18,lp
ram:00074d2e  jarl 0x00073590,lp
ram:00074d32  ld.w 0x74[r10],r6
ram:00074d36  mov r29,r8
ram:00074d38  mov 0xc,r7
ram:00074d3a  jarl 0x000714ec,lp
ram:00074d3e  LAB_ram_00074d3e: ld.w 0x4[sp],lp
ram:00074d42  ld.w 0x0[sp],r29
ram:00074d46  add 0x8,sp
ram:00074d48  jmp [lp]
*/
