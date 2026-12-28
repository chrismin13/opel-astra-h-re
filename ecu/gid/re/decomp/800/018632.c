// FUN_ram_00018632 @ ram:00018632  (70 bytes)

void FUN_ram_00018632(void)

{
  FUN_ram_0000a558();
  DAT_ram_01045a20 = DAT_ram_01045a20 | 4;
  DAT_ram_01045014 = DAT_ram_01045014 & 0x7f | 0x80;
  FUN_ram_0000a526();
  FUN_ram_00026022();
  return;
}


/* ---- disassembly ----
ram:00018632  add -0x4,sp
ram:00018634  st.w lp,0x0[sp]
ram:00018638  jarl 0x0000a558,lp
ram:0001863c  mov 0x1045a0f,r16
ram:00018642  addi 0x11,r16,r17
ram:00018646  mov r17,r15
ram:00018648  set1 0x2,0x0[r15]
ram:0001864c  mov 0x1045014,r14
ram:00018652  ld.bu 0x0[r14],r13
ram:00018656  andi 0x7f,r13,r13
ram:0001865a  st.b r13,0x0[r14]
ram:0001865e  mov 0x1045014,r12
ram:00018664  set1 0x7,0x0[r12]
ram:00018668  jarl 0x0000a526,lp
ram:0001866c  jarl 0x00026022,lp
ram:00018670  ld.w 0x0[sp],lp
ram:00018674  add 0x4,sp
ram:00018676  jmp [lp]
*/
