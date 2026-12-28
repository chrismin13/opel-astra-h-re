// FUN_ram_0002447a @ ram:0002447a  (40 bytes)

void FUN_ram_0002447a(ushort param_1)

{
  DAT_ram_01003554 = DAT_ram_01003554 | param_1;
  FUN_ram_0002555a();
  return;
}


/* ---- disassembly ----
ram:0002447a  add -0x4,sp
ram:0002447c  st.w lp,0x0[sp]
ram:00024480  zxh r6
ram:00024482  mov r6,r17
ram:00024484  mov r17,r16
ram:00024486  mov 0x1003554,r10
ram:0002448c  ld.hu 0x0[r10],r15
ram:00024490  or r16,r15
ram:00024492  st.h r15,0x0[r10]
ram:00024496  jarl 0x0002555a,lp
ram:0002449a  ld.w 0x0[sp],lp
ram:0002449e  add 0x4,sp
ram:000244a0  jmp [lp]
*/
