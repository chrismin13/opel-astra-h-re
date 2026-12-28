// errno_set @ ram:000bb406  (48 bytes)

/* errno */

void errno_set(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)errno_address();
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
  }
  return;
}


/* ---- disassembly ----
ram:000bb406  add -0xc,sp
ram:000bb408  st.w lp,0x8[sp]
ram:000bb40c  st.w r28,0x4[sp]
ram:000bb410  addi 0x4,sp,r28
ram:000bb414  st.w r29,0x0[sp]
ram:000bb418  mov r6,r29
ram:000bb41a  jarl 0x000bb396,lp
ram:000bb41e  cmp r0,r10
ram:000bb420  be 0x000bb426
ram:000bb422  st.w r29,0x0[r10]
ram:000bb426  LAB_ram_000bb426: ld.w 0x0[sp],r29
ram:000bb42a  ld.w 0x8[sp],lp
ram:000bb42e  ld.w 0x4[sp],r28
ram:000bb432  add 0xc,sp
ram:000bb434  jmp [lp]
*/
