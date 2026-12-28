// FUN_ram_000a18d0 @ ram:000a18d0  (50 bytes)

undefined4 FUN_ram_000a18d0(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000a1902(param_1);
  return (&DAT_ram_010414b4)[iVar1];
}


/* ---- disassembly ----
ram:000a18d0  add -0x4,sp
ram:000a18d2  st.w lp,0x0[sp]
ram:000a18d6  mov r6,r10
ram:000a18d8  zxb r10
ram:000a18da  mov r10,r17
ram:000a18dc  mov r17,r6
ram:000a18de  jarl 0x000a1902,lp
ram:000a18e2  mov r10,r11
ram:000a18e4  mov r11,r15
ram:000a18e6  shl 0x2,r15
ram:000a18e8  mov r15,r16
ram:000a18ea  mov 0x10414b4,r13
ram:000a18f0  mov r16,r14
ram:000a18f2  add r13,r14
ram:000a18f4  ld.w 0x0[r14],r11
ram:000a18f8  mov r11,r10
ram:000a18fa  ld.w 0x0[sp],lp
ram:000a18fe  add 0x4,sp
ram:000a1900  jmp [lp]
*/
