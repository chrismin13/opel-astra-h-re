// FUN_ram_0005868a @ ram:0005868a  (68 bytes)

undefined1 * FUN_ram_0005868a(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005868a  cmp r0,r8
ram:0005868c  be 0x000586ca
ram:0005868e  mov r6,r10
ram:00058690  mov r10,r17
ram:00058692  sub r7,r17
ram:00058694  cmp r8,r17
ram:00058696  bh 0x000586ba
ram:00058698  mov r8,r14
ram:0005869a  add r10,r14
ram:0005869c  addi -0x1,r14,r10
ram:000586a0  mov r8,r13
ram:000586a2  add r7,r13
ram:000586a4  addi -0x1,r13,r7
ram:000586a8  LAB_ram_000586a8: ld.b 0x0[r7],r12
ram:000586ac  add -0x1,r7
ram:000586ae  st.b r12,0x0[r10]
ram:000586b2  add -0x1,r10
ram:000586b4  add -0x1,r8
ram:000586b6  bne 0x000586a8
ram:000586b8  br 0x000586ca
ram:000586ba  LAB_ram_000586ba: ld.b 0x0[r7],r11
ram:000586be  add 0x1,r7
ram:000586c0  st.b r11,0x0[r10]
ram:000586c4  add 0x1,r10
ram:000586c6  add -0x1,r8
ram:000586c8  bne 0x000586ba
ram:000586ca  LAB_ram_000586ca: mov r6,r10
ram:000586cc  jmp [lp]
*/
