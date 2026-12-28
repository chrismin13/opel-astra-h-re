// sprintf_putc @ ram:000b74aa  (42 bytes)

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
ram:000b74aa  add -0x8,sp
ram:000b74ac  st.w lp,0x4[sp]
ram:000b74b0  st.w r28,0x0[sp]
ram:000b74b4  mov r6,r10
ram:000b74b6  ld.w 0x0[r7],r6
ram:000b74ba  addi 0x1,r6,r9
ram:000b74be  st.w r9,0x0[r7]
ram:000b74c2  st.b r10,0x0[r6]
ram:000b74c6  ld.w 0x0[sp],r28
ram:000b74ca  ld.w 0x4[sp],lp
ram:000b74ce  zxb r10
ram:000b74d0  add 0x8,sp
ram:000b74d2  jmp [lp]
*/
