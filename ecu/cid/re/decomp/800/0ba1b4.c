// signal @ ram:000ba1b4  (84 bytes)

/* Sets a signal handler */

undefined4 signal(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 - 1U < 0x20) {
    iVar2 = lib_signal_table();
    uVar1 = *(undefined4 *)(param_1 * 4 + iVar2);
    *(undefined4 *)(param_1 * 4 + iVar2) = param_2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:000ba1b4  add -0x10,sp
ram:000ba1b6  st.w lp,0xc[sp]
ram:000ba1ba  st.w r28,0x8[sp]
ram:000ba1be  addi 0x8,sp,r28
ram:000ba1c2  st.w r27,0x4[sp]
ram:000ba1c6  st.w r29,0x0[sp]
ram:000ba1ca  mov r6,r29
ram:000ba1cc  mov r7,r27
ram:000ba1ce  addi -0x1,r29,r12
ram:000ba1d2  addi -0x20,r12,r0
ram:000ba1d6  bnc 0x000ba1dc
ram:000ba1d8  mov -0x1,r7
ram:000ba1da  br 0x000ba1f0
ram:000ba1dc  LAB_ram_000ba1dc: jarl 0x000ba126,lp
ram:000ba1e0  shl 0x2,r29
ram:000ba1e2  mov r29,r8
ram:000ba1e4  add r10,r8
ram:000ba1e6  ld.w 0x0[r8],r7
ram:000ba1ea  add r10,r29
ram:000ba1ec  st.w r27,0x0[r29]
ram:000ba1f0  LAB_ram_000ba1f0: ld.w 0xc[sp],lp
ram:000ba1f4  ld.w 0x8[sp],r28
ram:000ba1f8  ld.w 0x0[sp],r29
ram:000ba1fc  ld.w 0x4[sp],r27
ram:000ba200  mov r7,r10
ram:000ba202  addi 0x10,sp,sp
ram:000ba206  jmp [lp]
*/
