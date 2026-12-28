// FUN_ram_00017ed2 @ ram:00017ed2  (100 bytes)

void FUN_ram_00017ed2(void)

{
  DAT_ram_010462d6 = DAT_ram_010462d6 | 0xe0;
  DAT_ram_010462ed = DAT_ram_010462ed | 0xe0;
  DAT_ram_01046346 = DAT_ram_01046346 & 0x1f;
  FUN_ram_000266a8();
  return;
}


/* ---- disassembly ----
ram:00017ed2  add -0x8,sp
ram:00017ed4  st.w lp,0x4[sp]
ram:00017ed8  st.w r29,0x0[sp]
ram:00017edc  mov r6,r29
ram:00017ede  zxh r29
ram:00017ee0  mov 0x10462cb,r16
ram:00017ee6  addi 0xb,r16,r17
ram:00017eea  ld.bu 0x0[r17],r15
ram:00017eee  ori 0xe0,r15,r15
ram:00017ef2  st.b r15,0x0[r17]
ram:00017ef6  mov 0x10462e2,r13
ram:00017efc  addi 0xb,r13,r14
ram:00017f00  ld.bu 0x0[r14],r12
ram:00017f04  ori 0xe0,r12,r12
ram:00017f08  st.b r12,0x0[r14]
ram:00017f0c  mov 0x104633b,r10
ram:00017f12  addi 0xb,r10,r11
ram:00017f16  ld.bu 0x0[r11],r17
ram:00017f1a  andi 0x1f,r17,r17
ram:00017f1e  st.b r17,0x0[r11]
ram:00017f22  jarl 0x000266a8,lp
ram:00017f26  mov r29,r6
ram:00017f28  mov r6,r29
ram:00017f2a  ld.w 0x4[sp],lp
ram:00017f2e  ld.w 0x0[sp],r29
ram:00017f32  add 0x8,sp
ram:00017f34  jmp [lp]
*/
