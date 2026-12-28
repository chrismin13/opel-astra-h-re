// FUN_ram_00017926 @ ram:00017926  (110 bytes)

void FUN_ram_00017926(void)

{
  DAT_ram_010462ce = DAT_ram_010462ce | 0xf0;
  DAT_ram_010462cf = DAT_ram_010462cf | 1;
  DAT_ram_010462e5 = DAT_ram_010462e5 | 0xf0;
  DAT_ram_010462e6 = DAT_ram_010462e6 | 1;
  FUN_ram_00026cdc();
  return;
}


/* ---- disassembly ----
ram:00017926  add -0x8,sp
ram:00017928  st.w lp,0x4[sp]
ram:0001792c  st.w r29,0x0[sp]
ram:00017930  mov r6,r29
ram:00017932  zxh r29
ram:00017934  mov 0x10462cb,r16
ram:0001793a  addi 0x3,r16,r17
ram:0001793e  ld.bu 0x0[r17],r15
ram:00017942  ori 0xf0,r15,r15
ram:00017946  st.b r15,0x0[r17]
ram:0001794a  mov 0x10462cb,r13
ram:00017950  addi 0x4,r13,r14
ram:00017954  mov r14,r12
ram:00017956  set1 0x0,0x0[r12]
ram:0001795a  mov 0x10462e2,r10
ram:00017960  addi 0x3,r10,r11
ram:00017964  ld.bu 0x0[r11],r17
ram:00017968  ori 0xf0,r17,r17
ram:0001796c  st.b r17,0x0[r11]
ram:00017970  mov 0x10462e2,r15
ram:00017976  addi 0x4,r15,r16
ram:0001797a  mov r16,r14
ram:0001797c  set1 0x0,0x0[r14]
ram:00017980  jarl 0x00026cdc,lp
ram:00017984  mov r29,r6
ram:00017986  mov r6,r29
ram:00017988  ld.w 0x4[sp],lp
ram:0001798c  ld.w 0x0[sp],r29
ram:00017990  add 0x8,sp
ram:00017992  jmp [lp]
*/
