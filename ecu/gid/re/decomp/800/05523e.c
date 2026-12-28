// FUN_ram_0005523e @ ram:0005523e  (68 bytes)

undefined1 * FUN_ram_0005523e(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005523e  cmp r0,r8
ram:00055240  be 0x0005527e
ram:00055242  mov r6,r10
ram:00055244  mov r10,r17
ram:00055246  sub r7,r17
ram:00055248  cmp r8,r17
ram:0005524a  bh 0x0005526e
ram:0005524c  mov r8,r14
ram:0005524e  add r10,r14
ram:00055250  addi -0x1,r14,r10
ram:00055254  mov r8,r13
ram:00055256  add r7,r13
ram:00055258  addi -0x1,r13,r7
ram:0005525c  LAB_ram_0005525c: ld.b 0x0[r7],r12
ram:00055260  add -0x1,r7
ram:00055262  st.b r12,0x0[r10]
ram:00055266  add -0x1,r10
ram:00055268  add -0x1,r8
ram:0005526a  bne 0x0005525c
ram:0005526c  br 0x0005527e
ram:0005526e  LAB_ram_0005526e: ld.b 0x0[r7],r11
ram:00055272  add 0x1,r7
ram:00055274  st.b r11,0x0[r10]
ram:00055278  add 0x1,r10
ram:0005527a  add -0x1,r8
ram:0005527c  bne 0x0005526e
ram:0005527e  LAB_ram_0005527e: mov r6,r10
ram:00055280  jmp [lp]
*/
