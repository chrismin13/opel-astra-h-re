// FUN_ram_0001096e @ ram:0001096e  (64 bytes)

void FUN_ram_0001096e(int param_1)

{
  if (((&DAT_ram_010462ba)[param_1] & 8) != 0) {
    (&DAT_ram_010462ba)[param_1] = (&DAT_ram_010462ba)[param_1] & 0xf7 | 4;
  }
  return;
}


/* ---- disassembly ----
ram:0001096e  mov 0x10462ba,r16
ram:00010974  mov r6,r17
ram:00010976  add r16,r17
ram:00010978  ld.bu 0x0[r17],r14
ram:0001097c  andi 0x8,r14,r15
ram:00010980  cmp r0,r15
ram:00010982  be 0x000109ac
ram:00010984  mov 0x10462ba,r12
ram:0001098a  mov r6,r13
ram:0001098c  add r12,r13
ram:0001098e  mov 0x10462ba,r10
ram:00010994  mov r6,r11
ram:00010996  add r10,r11
ram:00010998  ld.bu 0x0[r11],r17
ram:0001099c  andi 0xf7,r17,r16
ram:000109a0  ori 0x4,r16,r15
ram:000109a4  mov r15,r14
ram:000109a6  zxb r14
ram:000109a8  st.b r14,0x0[r13]
ram:000109ac  LAB_ram_000109ac: jmp [lp]
*/
