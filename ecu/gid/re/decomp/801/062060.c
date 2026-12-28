// FUN_ram_00062060 @ ram:00062060  (68 bytes)

undefined1 * FUN_ram_00062060(undefined1 *param_1,undefined1 *param_2,uint param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  bool bVar3;
  
  if (param_3 != 0) {
    puVar2 = param_1;
    if (param_3 < (uint)((int)param_1 - (int)param_2)) {
      do {
        uVar1 = *param_2;
        param_2 = param_2 + 1;
        *puVar2 = uVar1;
        puVar2 = puVar2 + 1;
        bVar3 = param_3 != 1;
        param_3 = param_3 - 1;
      } while (bVar3);
    }
    else {
      puVar2 = param_1 + param_3;
      param_2 = param_2 + param_3;
      do {
        puVar2 = puVar2 + -1;
        param_2 = param_2 + -1;
        *puVar2 = *param_2;
        bVar3 = param_3 != 1;
        param_3 = param_3 - 1;
      } while (bVar3);
    }
  }
  return param_1;
}


/* ---- disassembly ----
ram:00062060  cmp r0,r8
ram:00062062  be 0x000620a0
ram:00062064  mov r6,r10
ram:00062066  mov r10,r17
ram:00062068  sub r7,r17
ram:0006206a  cmp r8,r17
ram:0006206c  bh 0x00062090
ram:0006206e  mov r8,r14
ram:00062070  add r10,r14
ram:00062072  addi -0x1,r14,r10
ram:00062076  mov r8,r13
ram:00062078  add r7,r13
ram:0006207a  addi -0x1,r13,r7
ram:0006207e  LAB_ram_0006207e: ld.b 0x0[r7],r12
ram:00062082  add -0x1,r7
ram:00062084  st.b r12,0x0[r10]
ram:00062088  add -0x1,r10
ram:0006208a  add -0x1,r8
ram:0006208c  bne 0x0006207e
ram:0006208e  br 0x000620a0
ram:00062090  LAB_ram_00062090: ld.b 0x0[r7],r11
ram:00062094  add 0x1,r7
ram:00062096  st.b r11,0x0[r10]
ram:0006209a  add 0x1,r10
ram:0006209c  add -0x1,r8
ram:0006209e  bne 0x00062090
ram:000620a0  LAB_ram_000620a0: mov r6,r10
ram:000620a2  jmp [lp]
*/
