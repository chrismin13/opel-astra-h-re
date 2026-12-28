// FUN_ram_000616d2 @ ram:000616d2  (68 bytes)

undefined1 * FUN_ram_000616d2(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:000616d2  cmp r0,r8
ram:000616d4  be 0x00061712
ram:000616d6  mov r6,r10
ram:000616d8  mov r10,r17
ram:000616da  sub r7,r17
ram:000616dc  cmp r8,r17
ram:000616de  bh 0x00061702
ram:000616e0  mov r8,r14
ram:000616e2  add r10,r14
ram:000616e4  addi -0x1,r14,r10
ram:000616e8  mov r8,r13
ram:000616ea  add r7,r13
ram:000616ec  addi -0x1,r13,r7
ram:000616f0  LAB_ram_000616f0: ld.b 0x0[r7],r12
ram:000616f4  add -0x1,r7
ram:000616f6  st.b r12,0x0[r10]
ram:000616fa  add -0x1,r10
ram:000616fc  add -0x1,r8
ram:000616fe  bne 0x000616f0
ram:00061700  br 0x00061712
ram:00061702  LAB_ram_00061702: ld.b 0x0[r7],r11
ram:00061706  add 0x1,r7
ram:00061708  st.b r11,0x0[r10]
ram:0006170c  add 0x1,r10
ram:0006170e  add -0x1,r8
ram:00061710  bne 0x00061702
ram:00061712  LAB_ram_00061712: mov r6,r10
ram:00061714  jmp [lp]
*/
