// sprintf_putc @ ram:000b835a  (42 bytes)

/* Character into a string */

undefined1 sprintf_putc(undefined1 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_2;
  *param_2 = puVar1 + 1;
  *puVar1 = param_1;
  return param_1;
}


/* ---- disassembly ----
ram:000b835a  add -0x8,sp
ram:000b835c  st.w lp,0x4[sp]
ram:000b8360  st.w r28,0x0[sp]
ram:000b8364  mov r6,r10
ram:000b8366  ld.w 0x0[r7],r6
ram:000b836a  addi 0x1,r6,r9
ram:000b836e  st.w r9,0x0[r7]
ram:000b8372  st.b r10,0x0[r6]
ram:000b8376  ld.w 0x0[sp],r28
ram:000b837a  ld.w 0x4[sp],lp
ram:000b837e  zxb r10
ram:000b8380  add 0x8,sp
ram:000b8382  jmp [lp]
*/
