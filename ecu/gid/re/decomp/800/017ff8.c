// FUN_ram_00017ff8 @ ram:00017ff8  (66 bytes)

void FUN_ram_00017ff8(void)

{
  FUN_ram_0000a558();
  DAT_ram_01045a1b = DAT_ram_01045a1b | 3;
  DAT_ram_01044ff8 = DAT_ram_01044ff8 & 0xc0;
  FUN_ram_0000a526();
  FUN_ram_0002608e();
  return;
}


/* ---- disassembly ----
ram:00017ff8  add -0x4,sp
ram:00017ffa  st.w lp,0x0[sp]
ram:00017ffe  jarl 0x0000a558,lp
ram:00018002  mov 0x1045a0f,r16
ram:00018008  addi 0xc,r16,r17
ram:0001800c  ld.bu 0x0[r17],r15
ram:00018010  ori 0x3,r15,r15
ram:00018014  st.b r15,0x0[r17]
ram:00018018  mov 0x1044ff8,r14
ram:0001801e  ld.bu 0x0[r14],r13
ram:00018022  andi 0xc0,r13,r13
ram:00018026  st.b r13,0x0[r14]
ram:0001802a  jarl 0x0000a526,lp
ram:0001802e  jarl 0x0002608e,lp
ram:00018032  ld.w 0x0[sp],lp
ram:00018036  add 0x4,sp
ram:00018038  jmp [lp]
*/
