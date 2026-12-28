// dpid_list_timers @ ram:0001d8da  (96 bytes)

/* Every 10 ms: counts the packets' periods */

void dpid_list_timers(void)

{
  uint uVar1;
  
  if (DAT_ram_01083974 != '\0') {
    uVar1 = 0;
    do {
      if (((&DAT_ram_0108398c)[uVar1 * 3] != '\0') && ((&DAT_ram_0108398d)[uVar1 * 3] != '\0')) {
        (&DAT_ram_0108398d)[uVar1 * 3] = (&DAT_ram_0108398d)[uVar1 * 3] + -1;
      }
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0x14);
  }
  return;
}


/* ---- disassembly ----
ram:0001d8da  movhi 0x108,r0,r17
ram:0001d8de  ld.bu 0x3974[r17],r17
ram:0001d8e2  cmp r0,r17
ram:0001d8e4  bnh 0x0001d938
ram:0001d8e6  mov 0x0,r9
ram:0001d8e8  LAB_ram_0001d8e8: mulhi 0x3,r9,r16
ram:0001d8ec  mov 0x108398c,r14
ram:0001d8f2  mov r16,r15
ram:0001d8f4  add r14,r15
ram:0001d8f6  ld.bu 0x0[r15],r13
ram:0001d8fa  cmp r0,r13
ram:0001d8fc  be 0x0001d92c
ram:0001d8fe  mulhi 0x3,r9,r12
ram:0001d902  mov 0x108398c,r10
ram:0001d908  mov r12,r11
ram:0001d90a  add r10,r11
ram:0001d90c  ld.bu 0x1[r11],r17
ram:0001d910  cmp r0,r17
ram:0001d912  bnh 0x0001d92c
ram:0001d914  mulhi 0x3,r9,r16
ram:0001d918  mov 0x108398c,r14
ram:0001d91e  mov r16,r15
ram:0001d920  add r14,r15
ram:0001d922  ld.bu 0x1[r15],r13
ram:0001d926  add -0x1,r13
ram:0001d928  st.b r13,0x1[r15]
ram:0001d92c  LAB_ram_0001d92c: add 0x1,r9
ram:0001d92e  zxb r9
ram:0001d930  mov r9,r12
ram:0001d932  addi -0x14,r12,r0
ram:0001d936  bnc 0x0001d8e8
ram:0001d938  LAB_ram_0001d938: jmp [lp]
*/
