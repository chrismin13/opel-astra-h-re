// FUN_ram_00018d10 @ ram:00018d10  (154 bytes)

void FUN_ram_00018d10(void)

{
  DAT_ram_010462df = DAT_ram_010462df | 0xe0;
  DAT_ram_010462e0 = DAT_ram_010462e0 | 1;
  DAT_ram_010462f6 = DAT_ram_010462f6 | 0xe0;
  DAT_ram_010462f7 = DAT_ram_010462f7 | 1;
  DAT_ram_0104634f = DAT_ram_0104634f & 0x1f;
  DAT_ram_01046350 = DAT_ram_01046350 & 0xfe;
  FUN_ram_00026258();
  return;
}


/* ---- disassembly ----
ram:00018d10  add -0x8,sp
ram:00018d12  st.w lp,0x4[sp]
ram:00018d16  st.w r29,0x0[sp]
ram:00018d1a  mov r6,r29
ram:00018d1c  zxh r29
ram:00018d1e  mov 0x10462cb,r16
ram:00018d24  addi 0x14,r16,r17
ram:00018d28  ld.bu 0x0[r17],r15
ram:00018d2c  ori 0xe0,r15,r15
ram:00018d30  st.b r15,0x0[r17]
ram:00018d34  mov 0x10462cb,r13
ram:00018d3a  addi 0x15,r13,r14
ram:00018d3e  mov r14,r12
ram:00018d40  set1 0x0,0x0[r12]
ram:00018d44  mov 0x10462e2,r10
ram:00018d4a  addi 0x14,r10,r11
ram:00018d4e  ld.bu 0x0[r11],r17
ram:00018d52  ori 0xe0,r17,r17
ram:00018d56  st.b r17,0x0[r11]
ram:00018d5a  mov 0x10462e2,r15
ram:00018d60  addi 0x15,r15,r16
ram:00018d64  mov r16,r14
ram:00018d66  set1 0x0,0x0[r14]
ram:00018d6a  mov 0x104633b,r12
ram:00018d70  addi 0x14,r12,r13
ram:00018d74  ld.bu 0x0[r13],r11
ram:00018d78  andi 0x1f,r11,r11
ram:00018d7c  st.b r11,0x0[r13]
ram:00018d80  mov 0x104633b,r17
ram:00018d86  addi 0x15,r17,r10
ram:00018d8a  ld.bu 0x0[r10],r16
ram:00018d8e  andi 0xfe,r16,r16
ram:00018d92  st.b r16,0x0[r10]
ram:00018d96  jarl 0x00026258,lp
ram:00018d9a  mov r29,r6
ram:00018d9c  mov r6,r29
ram:00018d9e  ld.w 0x4[sp],lp
ram:00018da2  ld.w 0x0[sp],r29
ram:00018da6  add 0x8,sp
ram:00018da8  jmp [lp]
*/
