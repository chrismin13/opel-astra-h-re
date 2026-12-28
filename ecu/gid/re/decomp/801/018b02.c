// FUN_ram_00018b02 @ ram:00018b02  (154 bytes)

void FUN_ram_00018b02(void)

{
  DAT_ram_010462de = DAT_ram_010462de | 0xc0;
  DAT_ram_010462df = DAT_ram_010462df | 1;
  DAT_ram_010462f5 = DAT_ram_010462f5 | 0xc0;
  DAT_ram_010462f6 = DAT_ram_010462f6 | 1;
  DAT_ram_0104634e = DAT_ram_0104634e & 0x3f;
  DAT_ram_0104634f = DAT_ram_0104634f & 0xfe;
  FUN_ram_000261ec();
  return;
}


/* ---- disassembly ----
ram:00018b02  add -0x8,sp
ram:00018b04  st.w lp,0x4[sp]
ram:00018b08  st.w r29,0x0[sp]
ram:00018b0c  mov r6,r29
ram:00018b0e  zxh r29
ram:00018b10  mov 0x10462cb,r16
ram:00018b16  addi 0x13,r16,r17
ram:00018b1a  ld.bu 0x0[r17],r15
ram:00018b1e  ori 0xc0,r15,r15
ram:00018b22  st.b r15,0x0[r17]
ram:00018b26  mov 0x10462cb,r13
ram:00018b2c  addi 0x14,r13,r14
ram:00018b30  mov r14,r12
ram:00018b32  set1 0x0,0x0[r12]
ram:00018b36  mov 0x10462e2,r10
ram:00018b3c  addi 0x13,r10,r11
ram:00018b40  ld.bu 0x0[r11],r17
ram:00018b44  ori 0xc0,r17,r17
ram:00018b48  st.b r17,0x0[r11]
ram:00018b4c  mov 0x10462e2,r15
ram:00018b52  addi 0x14,r15,r16
ram:00018b56  mov r16,r14
ram:00018b58  set1 0x0,0x0[r14]
ram:00018b5c  mov 0x104633b,r12
ram:00018b62  addi 0x13,r12,r13
ram:00018b66  ld.bu 0x0[r13],r11
ram:00018b6a  andi 0x3f,r11,r11
ram:00018b6e  st.b r11,0x0[r13]
ram:00018b72  mov 0x104633b,r17
ram:00018b78  addi 0x14,r17,r10
ram:00018b7c  ld.bu 0x0[r10],r16
ram:00018b80  andi 0xfe,r16,r16
ram:00018b84  st.b r16,0x0[r10]
ram:00018b88  jarl 0x000261ec,lp
ram:00018b8c  mov r29,r6
ram:00018b8e  mov r6,r29
ram:00018b90  ld.w 0x4[sp],lp
ram:00018b94  ld.w 0x0[sp],r29
ram:00018b98  add 0x8,sp
ram:00018b9a  jmp [lp]
*/
