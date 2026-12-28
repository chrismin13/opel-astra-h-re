// dpid_list_clear @ ram:0001d8a8  (50 bytes)

/* Empties the list of 20 periodic measuring packets */

void dpid_list_clear(void)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    (&DAT_ram_0108398c)[uVar1 * 3] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x14);
  DAT_ram_01083974 = 0;
  DAT_ram_01083975 = 0;
  return;
}


/* ---- disassembly ----
ram:0001d8a8  mov 0x0,r10
ram:0001d8aa  LAB_ram_0001d8aa: mulhi 0x3,r10,r17
ram:0001d8ae  mov 0x108398c,r15
ram:0001d8b4  mov r17,r16
ram:0001d8b6  add r15,r16
ram:0001d8b8  st.b r0,0x0[r16]
ram:0001d8bc  add 0x1,r10
ram:0001d8be  zxb r10
ram:0001d8c0  mov r10,r14
ram:0001d8c2  addi -0x14,r14,r0
ram:0001d8c6  bnc 0x0001d8aa
ram:0001d8c8  movhi 0x108,r0,r1
ram:0001d8cc  st.b r0,0x3974[r1]
ram:0001d8d0  movhi 0x108,r0,r1
ram:0001d8d4  st.b r0,0x3975[r1]
ram:0001d8d8  jmp [lp]
*/
