// FUN_ram_000a269a @ ram:000a269a  (50 bytes)

undefined4 FUN_ram_000a269a(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_000a26cc(param_1);
  return (&DAT_ram_01041ddc)[iVar1];
}


/* ---- disassembly ----
ram:000a269a  add -0x4,sp
ram:000a269c  st.w lp,0x0[sp]
ram:000a26a0  mov r6,r10
ram:000a26a2  zxb r10
ram:000a26a4  mov r10,r17
ram:000a26a6  mov r17,r6
ram:000a26a8  jarl 0x000a26cc,lp
ram:000a26ac  mov r10,r11
ram:000a26ae  mov r11,r15
ram:000a26b0  shl 0x2,r15
ram:000a26b2  mov r15,r16
ram:000a26b4  mov 0x1041ddc,r13
ram:000a26ba  mov r16,r14
ram:000a26bc  add r13,r14
ram:000a26be  ld.w 0x0[r14],r11
ram:000a26c2  mov r11,r10
ram:000a26c4  ld.w 0x0[sp],lp
ram:000a26c8  add 0x4,sp
ram:000a26ca  jmp [lp]
*/
