// FUN_ram_00011106 @ ram:00011106  (112 bytes)

bool FUN_ram_00011106(int *param_1)

{
  bool bVar1;
  
  if (*(ushort *)(param_1 + 3) < 0x29) {
    if (((&DAT_ram_010462ba)[*param_1] & 0xc) == 0) {
      bVar1 = false;
    }
    else {
      bVar1 = ((&DAT_ram_000c190e)[*(ushort *)(param_1 + 3) & 7] &
              (&DAT_ram_010462bc)[(int)(uint)*(ushort *)(param_1 + 3) >> 3]) != 0;
    }
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}


/* ---- disassembly ----
ram:00011106  ld.hu 0xc[r6],r17
ram:0001110a  addi -0x29,r17,r0
ram:0001110e  bnc 0x00011114
ram:00011110  mov 0x1,r11
ram:00011112  br 0x00011172
ram:00011114  LAB_ram_00011114: ld.w 0x0[r6],r15
ram:00011118  mov 0x10462ba,r14
ram:0001111e  mov r15,r16
ram:00011120  add r14,r16
ram:00011122  ld.bu 0x0[r16],r12
ram:00011126  andi 0xc,r12,r13
ram:0001112a  cmp r0,r13
ram:0001112c  bne 0x00011132
ram:0001112e  mov 0x0,r11
ram:00011130  br 0x00011172
ram:00011132  LAB_ram_00011132: ld.hu 0xc[r6],r11
ram:00011136  mov r11,r10
ram:00011138  sar 0x3,r10
ram:0001113a  mov 0x10462bc,r16
ram:00011140  mov r10,r17
ram:00011142  add r16,r17
ram:00011144  ld.bu 0x0[r17],r15
ram:00011148  ld.hu 0xc[r6],r14
ram:0001114c  andi 0x7,r14,r13
ram:00011150  mov 0xc190e,r11
ram:00011156  mov r13,r12
ram:00011158  add r11,r12
ram:0001115a  ld.bu 0x0[r12],r10
ram:0001115e  mov r10,r17
ram:00011160  and r15,r17
ram:00011162  cmp r0,r17
ram:00011164  bne 0x0001116a
ram:00011166  mov 0x0,r10
ram:00011168  br 0x0001116c
ram:0001116a  LAB_ram_0001116a: mov 0x1,r10
ram:0001116c  LAB_ram_0001116c: mov r10,r16
ram:0001116e  mov r16,r11
ram:00011170  zxb r11
ram:00011172  LAB_ram_00011172: mov r11,r10
ram:00011174  jmp [lp]
*/
