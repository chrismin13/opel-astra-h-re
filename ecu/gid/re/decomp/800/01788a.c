// FUN_ram_0001788a @ ram:0001788a  (78 bytes)

void FUN_ram_0001788a(void)

{
  DAT_ram_010459a1 = DAT_ram_010459a1 | 0xf0;
  DAT_ram_010459b8 = DAT_ram_010459b8 | 0xf0;
  FUN_ram_00026b34();
  return;
}


/* ---- disassembly ----
ram:0001788a  add -0x8,sp
ram:0001788c  st.w lp,0x4[sp]
ram:00017890  st.w r29,0x0[sp]
ram:00017894  mov r6,r29
ram:00017896  zxh r29
ram:00017898  mov 0x104599f,r16
ram:0001789e  addi 0x2,r16,r17
ram:000178a2  ld.bu 0x0[r17],r15
ram:000178a6  ori 0xf0,r15,r15
ram:000178aa  st.b r15,0x0[r17]
ram:000178ae  mov 0x10459b6,r13
ram:000178b4  addi 0x2,r13,r14
ram:000178b8  ld.bu 0x0[r14],r12
ram:000178bc  ori 0xf0,r12,r12
ram:000178c0  st.b r12,0x0[r14]
ram:000178c4  jarl 0x00026b34,lp
ram:000178c8  mov r29,r6
ram:000178ca  mov r6,r29
ram:000178cc  ld.w 0x4[sp],lp
ram:000178d0  ld.w 0x0[sp],r29
ram:000178d4  add 0x8,sp
ram:000178d6  jmp [lp]
*/
