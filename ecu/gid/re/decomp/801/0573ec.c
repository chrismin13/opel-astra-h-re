// FUN_ram_000573ec @ ram:000573ec  (54 bytes)

void FUN_ram_000573ec(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690f8(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000573ec  add -0xc,sp
ram:000573ee  st.w lp,0x8[sp]
ram:000573f2  st.w r28,0x4[sp]
ram:000573f6  st.w r29,0x0[sp]
ram:000573fa  mov r6,r29
ram:000573fc  mov r7,r28
ram:000573fe  cmp r0,r29
ram:00057400  be 0x00057412
ram:00057402  mov 0x0,r7
ram:00057404  jarl 0x000690f8,lp
ram:00057408  shr 0x1,r28
ram:0005740a  bnc 0x00057412
ram:0005740c  mov r29,r6
ram:0005740e  jarl 0x000b62e8,lp
ram:00057412  LAB_ram_00057412: ld.w 0x4[sp],r28
ram:00057416  ld.w 0x0[sp],r29
ram:0005741a  ld.w 0x8[sp],lp
ram:0005741e  add 0xc,sp
ram:00057420  jmp [lp]
*/
