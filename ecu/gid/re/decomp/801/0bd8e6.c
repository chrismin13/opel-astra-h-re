// FUN_ram_000bd8e6 @ ram:000bd8e6  (42 bytes)

undefined1 FUN_ram_000bd8e6(undefined1 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_2;
  *param_2 = puVar1 + 1;
  *puVar1 = param_1;
  return param_1;
}


/* ---- disassembly ----
ram:000bd8e6  add -0x8,sp
ram:000bd8e8  st.w lp,0x4[sp]
ram:000bd8ec  st.w r28,0x0[sp]
ram:000bd8f0  mov r6,r10
ram:000bd8f2  ld.w 0x0[r7],r6
ram:000bd8f6  addi 0x1,r6,r9
ram:000bd8fa  st.w r9,0x0[r7]
ram:000bd8fe  st.b r10,0x0[r6]
ram:000bd902  ld.w 0x0[sp],r28
ram:000bd906  ld.w 0x4[sp],lp
ram:000bd90a  zxb r10
ram:000bd90c  add 0x8,sp
ram:000bd90e  jmp [lp]
*/
