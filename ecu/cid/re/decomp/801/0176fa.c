// il_clear_indication_flags @ ram:000176fa  (194 bytes)

/* (channel) Clears the driver's receive flags */

void il_clear_indication_flags(int param_1)

{
  can_global_irq_disable();
  if (param_1 == 0) {
    DAT_ram_010d4984 = 0;
    DAT_ram_010d4985 = 0;
  }
  else if (param_1 == 1) {
    DAT_ram_010d4986 = DAT_ram_010d4986 & 1;
    DAT_ram_010d4987 = 0;
    DAT_ram_010d4988 = 0;
  }
  can_global_irq_restore();
  return;
}


/* ---- disassembly ----
ram:000176fa  add -0x8,sp
ram:000176fc  st.w lp,0x4[sp]
ram:00017700  st.w r29,0x0[sp]
ram:00017704  mov r6,r29
ram:00017706  jarl 0x0000a600,lp
ram:0001770a  mov r29,r10
ram:0001770c  cmp 0x1,r10
ram:0001770e  bc 0x00017714
ram:00017710  be 0x00017754
ram:00017712  br 0x000177ac
ram:00017714  LAB_ram_00017714: mov 0x10d4984,r17
ram:0001771a  ld.bu 0x0[r17],r16
ram:0001771e  andi 0x0,r16,r16
ram:00017722  st.b r16,0x0[r17]
ram:00017726  mov 0x10d4984,r14
ram:0001772c  addi 0x1,r14,r15
ram:00017730  ld.bu 0x0[r15],r13
ram:00017734  andi 0x0,r13,r13
ram:00017738  st.b r13,0x0[r15]
ram:0001773c  mov 0x10d4984,r11
ram:00017742  addi 0x1,r11,r12
ram:00017746  ld.bu 0x0[r12],r10
ram:0001774a  andi 0xfe,r10,r10
ram:0001774e  st.b r10,0x0[r12]
ram:00017752  br 0x000177ac
ram:00017754  LAB_ram_00017754: mov 0x10d4984,r16
ram:0001775a  addi 0x2,r16,r17
ram:0001775e  ld.bu 0x0[r17],r15
ram:00017762  andi 0x1,r15,r15
ram:00017766  st.b r15,0x0[r17]
ram:0001776a  mov 0x10d4984,r13
ram:00017770  addi 0x3,r13,r14
ram:00017774  ld.bu 0x0[r14],r12
ram:00017778  andi 0x0,r12,r12
ram:0001777c  st.b r12,0x0[r14]
ram:00017780  mov 0x10d4984,r10
ram:00017786  addi 0x4,r10,r11
ram:0001778a  ld.bu 0x0[r11],r17
ram:0001778e  andi 0x0,r17,r17
ram:00017792  st.b r17,0x0[r11]
ram:00017796  mov 0x10d4984,r15
ram:0001779c  addi 0x4,r15,r16
ram:000177a0  ld.bu 0x0[r16],r14
ram:000177a4  andi 0xfe,r14,r14
ram:000177a8  st.b r14,0x0[r16]
ram:000177ac  LAB_ram_000177ac: jarl 0x0000a5ce,lp
ram:000177b0  ld.w 0x4[sp],lp
ram:000177b4  ld.w 0x0[sp],r29
ram:000177b8  add 0x8,sp
ram:000177ba  jmp [lp]
*/
