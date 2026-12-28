// FUN_ram_000108a8 @ ram:000108a8  (152 bytes)

void FUN_ram_000108a8(int param_1)

{
  if (((&DAT_ram_010462ba)[param_1] & 0xc) != 0) {
    (&DAT_ram_010462ba)[param_1] = (&DAT_ram_010462ba)[param_1] & 0xf3;
    FUN_ram_0000fdb4(&DAT_ram_0104633b + *(ushort *)(&DAT_ram_000c2428 + param_1 * 2),
                     *(short *)(&DAT_ram_000c2428 + (param_1 + 1) * 2) -
                     *(short *)(&DAT_ram_000c2428 + param_1 * 2) & 0xff);
  }
  return;
}


/* ---- disassembly ----
ram:000108a8  add -0x4,sp
ram:000108aa  st.w lp,0x0[sp]
ram:000108ae  mov r6,r9
ram:000108b0  mov 0x10462ba,r16
ram:000108b6  mov r9,r17
ram:000108b8  add r16,r17
ram:000108ba  ld.bu 0x0[r17],r14
ram:000108be  andi 0xc,r14,r15
ram:000108c2  cmp r0,r15
ram:000108c4  be 0x00010938
ram:000108c6  mov 0x10462ba,r12
ram:000108cc  mov r9,r13
ram:000108ce  add r12,r13
ram:000108d0  ld.bu 0x0[r13],r11
ram:000108d4  andi 0xf3,r11,r11
ram:000108d8  st.b r11,0x0[r13]
ram:000108dc  mov r9,r17
ram:000108de  shl 0x1,r17
ram:000108e0  mov r17,r10
ram:000108e2  mov 0xc2428,r15
ram:000108e8  mov r10,r16
ram:000108ea  add r15,r16
ram:000108ec  ld.hu 0x0[r16],r13
ram:000108f0  mov 0x104633b,r12
ram:000108f6  mov r13,r14
ram:000108f8  add r12,r14
ram:000108fa  mov r14,r6
ram:000108fc  addi 0x1,r9,r11
ram:00010900  mov r11,r17
ram:00010902  shl 0x1,r17
ram:00010904  mov r17,r10
ram:00010906  mov 0xc2428,r15
ram:0001090c  mov r10,r16
ram:0001090e  add r15,r16
ram:00010910  ld.hu 0x0[r16],r14
ram:00010914  mov r9,r12
ram:00010916  shl 0x1,r12
ram:00010918  mov r12,r13
ram:0001091a  mov 0xc2428,r10
ram:00010920  mov r13,r11
ram:00010922  add r10,r11
ram:00010924  ld.hu 0x0[r11],r17
ram:00010928  mov r14,r16
ram:0001092a  sub r17,r16
ram:0001092c  mov r16,r15
ram:0001092e  zxb r15
ram:00010930  mov r15,r14
ram:00010932  mov r14,r7
ram:00010934  jarl 0x0000fdb4,lp
ram:00010938  LAB_ram_00010938: ld.w 0x0[sp],lp
ram:0001093c  add 0x4,sp
ram:0001093e  jmp [lp]
*/
