// FUN_ram_00023570 @ ram:00023570  (28 bytes)

void FUN_ram_00023570(int param_1,char param_2)

{
  (&DAT_ram_01003510)[param_1] = param_2 + '\x01';
  return;
}


/* ---- disassembly ----
ram:00023570  zxb r7
ram:00023572  mov 0x1003510,r16
ram:00023578  mov r6,r17
ram:0002357a  add r16,r17
ram:0002357c  mov r7,r15
ram:0002357e  addi 0x1,r15,r14
ram:00023582  mov r14,r13
ram:00023584  zxb r13
ram:00023586  st.b r13,0x0[r17]
ram:0002358a  jmp [lp]
*/
