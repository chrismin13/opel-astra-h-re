// FUN_ram_00018398 @ ram:00018398  (136 bytes)

void FUN_ram_00018398(void)

{
  DAT_ram_010462da = DAT_ram_010462da | 0xf8;
  DAT_ram_010462db = DAT_ram_010462db | 0x1f;
  DAT_ram_010462f1 = DAT_ram_010462f1 | 0xf8;
  DAT_ram_010462f2 = DAT_ram_010462f2 | 0x1f;
  DAT_ram_0104634a = DAT_ram_0104634a & 7;
  DAT_ram_0104634b = DAT_ram_0104634b & 0xe0;
  return;
}


/* ---- disassembly ----
ram:00018398  zxh r6
ram:0001839a  mov 0x10462cb,r16
ram:000183a0  addi 0xf,r16,r17
ram:000183a4  ld.bu 0x0[r17],r15
ram:000183a8  ori 0xf8,r15,r15
ram:000183ac  st.b r15,0x0[r17]
ram:000183b0  mov 0x10462cb,r13
ram:000183b6  addi 0x10,r13,r14
ram:000183ba  ld.bu 0x0[r14],r12
ram:000183be  ori 0x1f,r12,r12
ram:000183c2  st.b r12,0x0[r14]
ram:000183c6  mov 0x10462e2,r10
ram:000183cc  addi 0xf,r10,r11
ram:000183d0  ld.bu 0x0[r11],r17
ram:000183d4  ori 0xf8,r17,r17
ram:000183d8  st.b r17,0x0[r11]
ram:000183dc  mov 0x10462e2,r15
ram:000183e2  addi 0x10,r15,r16
ram:000183e6  ld.bu 0x0[r16],r14
ram:000183ea  ori 0x1f,r14,r14
ram:000183ee  st.b r14,0x0[r16]
ram:000183f2  mov 0x104633b,r12
ram:000183f8  addi 0xf,r12,r13
ram:000183fc  ld.bu 0x0[r13],r11
ram:00018400  andi 0x7,r11,r11
ram:00018404  st.b r11,0x0[r13]
ram:00018408  mov 0x104633b,r17
ram:0001840e  addi 0x10,r17,r10
ram:00018412  ld.bu 0x0[r10],r16
ram:00018416  andi 0xe0,r16,r16
ram:0001841a  st.b r16,0x0[r10]
ram:0001841e  jmp [lp]
*/
