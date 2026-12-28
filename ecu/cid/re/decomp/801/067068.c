// Mem_Move_v @ ram:00067068  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_v(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00067068  cmp r0,r8
ram:0006706a  be 0x000670a8
ram:0006706c  mov r6,r10
ram:0006706e  mov r10,r17
ram:00067070  sub r7,r17
ram:00067072  cmp r8,r17
ram:00067074  bh 0x00067098
ram:00067076  mov r8,r14
ram:00067078  add r10,r14
ram:0006707a  addi -0x1,r14,r10
ram:0006707e  mov r8,r13
ram:00067080  add r7,r13
ram:00067082  addi -0x1,r13,r7
ram:00067086  LAB_ram_00067086: ld.b 0x0[r7],r12
ram:0006708a  add -0x1,r7
ram:0006708c  st.b r12,0x0[r10]
ram:00067090  add -0x1,r10
ram:00067092  add -0x1,r8
ram:00067094  bne 0x00067086
ram:00067096  br 0x000670a8
ram:00067098  LAB_ram_00067098: ld.b 0x0[r7],r11
ram:0006709c  add 0x1,r7
ram:0006709e  st.b r11,0x0[r10]
ram:000670a2  add 0x1,r10
ram:000670a4  add -0x1,r8
ram:000670a6  bne 0x00067098
ram:000670a8  LAB_ram_000670a8: mov r6,r10
ram:000670aa  jmp [lp]
*/
