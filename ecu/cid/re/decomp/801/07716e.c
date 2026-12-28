// CAbsConsumption_Add @ ram:0007716e  (64 bytes)

/* Adds fuel (10 uL) with overflow count */

void CAbsConsumption_Add(int param_1,uint param_2)

{
  if (-*(int *)(param_1 + 0xb0) - 1U < param_2) {
    if (*(byte *)(param_1 + 0xac) < 0xfe) {
      *(char *)(param_1 + 0xac) = *(char *)(param_1 + 0xac) + '\x01';
    }
    else {
      *(undefined1 *)(param_1 + 0xac) = 0;
    }
    *(uint *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + param_2;
  }
  else {
    *(uint *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + param_2;
  }
  return;
}


/* ---- disassembly ----
ram:0007716e  mov -0x1,r16
ram:00077170  ld.w 0xb0[r6],r15
ram:00077174  mov r16,r17
ram:00077176  sub r15,r17
ram:00077178  cmp r7,r17
ram:0007717a  bc 0x00077188
ram:0007717c  ld.w 0xb0[r6],r14
ram:00077180  add r7,r14
ram:00077182  st.w r14,0xb0[r6]
ram:00077186  br 0x000771ac
ram:00077188  LAB_ram_00077188: ld.bu 0xac[r6],r13
ram:0007718c  addi -0xfe,r13,r0
ram:00077190  bnc 0x00077198
ram:00077192  st.b r0,0xac[r6]
ram:00077196  br 0x000771a2
ram:00077198  LAB_ram_00077198: ld.bu 0xac[r6],r12
ram:0007719c  add 0x1,r12
ram:0007719e  st.b r12,0xac[r6]
ram:000771a2  LAB_ram_000771a2: ld.w 0xb0[r6],r11
ram:000771a6  add r7,r11
ram:000771a8  st.w r11,0xb0[r6]
ram:000771ac  LAB_ram_000771ac: jmp [lp]
*/
