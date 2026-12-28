// FUN_ram_00060746 @ ram:00060746  (68 bytes)

undefined1 * FUN_ram_00060746(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00060746  cmp r0,r8
ram:00060748  be 0x00060786
ram:0006074a  mov r6,r10
ram:0006074c  mov r10,r17
ram:0006074e  sub r7,r17
ram:00060750  cmp r8,r17
ram:00060752  bh 0x00060776
ram:00060754  mov r8,r14
ram:00060756  add r10,r14
ram:00060758  addi -0x1,r14,r10
ram:0006075c  mov r8,r13
ram:0006075e  add r7,r13
ram:00060760  addi -0x1,r13,r7
ram:00060764  LAB_ram_00060764: ld.b 0x0[r7],r12
ram:00060768  add -0x1,r7
ram:0006076a  st.b r12,0x0[r10]
ram:0006076e  add -0x1,r10
ram:00060770  add -0x1,r8
ram:00060772  bne 0x00060764
ram:00060774  br 0x00060786
ram:00060776  LAB_ram_00060776: ld.b 0x0[r7],r11
ram:0006077a  add 0x1,r7
ram:0006077c  st.b r11,0x0[r10]
ram:00060780  add 0x1,r10
ram:00060782  add -0x1,r8
ram:00060784  bne 0x00060776
ram:00060786  LAB_ram_00060786: mov r6,r10
ram:00060788  jmp [lp]
*/
