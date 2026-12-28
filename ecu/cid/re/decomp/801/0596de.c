// Mem_Move_k @ ram:000596de  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_k(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:000596de  cmp r0,r8
ram:000596e0  be 0x0005971e
ram:000596e2  mov r6,r10
ram:000596e4  mov r10,r17
ram:000596e6  sub r7,r17
ram:000596e8  cmp r8,r17
ram:000596ea  bh 0x0005970e
ram:000596ec  mov r8,r14
ram:000596ee  add r10,r14
ram:000596f0  addi -0x1,r14,r10
ram:000596f4  mov r8,r13
ram:000596f6  add r7,r13
ram:000596f8  addi -0x1,r13,r7
ram:000596fc  LAB_ram_000596fc: ld.b 0x0[r7],r12
ram:00059700  add -0x1,r7
ram:00059702  st.b r12,0x0[r10]
ram:00059706  add -0x1,r10
ram:00059708  add -0x1,r8
ram:0005970a  bne 0x000596fc
ram:0005970c  br 0x0005971e
ram:0005970e  LAB_ram_0005970e: ld.b 0x0[r7],r11
ram:00059712  add 0x1,r7
ram:00059714  st.b r11,0x0[r10]
ram:00059718  add 0x1,r10
ram:0005971a  add -0x1,r8
ram:0005971c  bne 0x0005970e
ram:0005971e  LAB_ram_0005971e: mov r6,r10
ram:00059720  jmp [lp]
*/
