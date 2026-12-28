// FUN_ram_00023582 @ ram:00023582  (28 bytes)

void FUN_ram_00023582(int param_1,char param_2)

{
  (&DAT_ram_01003514)[param_1] = param_2 + '\x01';
  return;
}


/* ---- disassembly ----
ram:00023582  zxb r7
ram:00023584  mov 0x1003514,r16
ram:0002358a  mov r6,r17
ram:0002358c  add r16,r17
ram:0002358e  mov r7,r15
ram:00023590  addi 0x1,r15,r14
ram:00023594  mov r14,r13
ram:00023596  zxb r13
ram:00023598  st.b r13,0x0[r17]
ram:0002359c  jmp [lp]
*/
