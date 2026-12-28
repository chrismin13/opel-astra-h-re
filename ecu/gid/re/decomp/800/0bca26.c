// FUN_ram_000bca26 @ ram:000bca26  (42 bytes)

undefined1 FUN_ram_000bca26(undefined1 param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)*param_2;
  *param_2 = puVar1 + 1;
  *puVar1 = param_1;
  return param_1;
}


/* ---- disassembly ----
ram:000bca26  add -0x8,sp
ram:000bca28  st.w lp,0x4[sp]
ram:000bca2c  st.w r28,0x0[sp]
ram:000bca30  mov r6,r10
ram:000bca32  ld.w 0x0[r7],r6
ram:000bca36  addi 0x1,r6,r9
ram:000bca3a  st.w r9,0x0[r7]
ram:000bca3e  st.b r10,0x0[r6]
ram:000bca42  ld.w 0x0[sp],r28
ram:000bca46  ld.w 0x4[sp],lp
ram:000bca4a  zxb r10
ram:000bca4c  add 0x8,sp
ram:000bca4e  jmp [lp]
*/
