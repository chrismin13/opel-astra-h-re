// Mem_Move_q @ ram:000609e2  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_q(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:000609e2  cmp r0,r8
ram:000609e4  be 0x00060a22
ram:000609e6  mov r6,r10
ram:000609e8  mov r10,r17
ram:000609ea  sub r7,r17
ram:000609ec  cmp r8,r17
ram:000609ee  bh 0x00060a12
ram:000609f0  mov r8,r14
ram:000609f2  add r10,r14
ram:000609f4  addi -0x1,r14,r10
ram:000609f8  mov r8,r13
ram:000609fa  add r7,r13
ram:000609fc  addi -0x1,r13,r7
ram:00060a00  LAB_ram_00060a00: ld.b 0x0[r7],r12
ram:00060a04  add -0x1,r7
ram:00060a06  st.b r12,0x0[r10]
ram:00060a0a  add -0x1,r10
ram:00060a0c  add -0x1,r8
ram:00060a0e  bne 0x00060a00
ram:00060a10  br 0x00060a22
ram:00060a12  LAB_ram_00060a12: ld.b 0x0[r7],r11
ram:00060a16  add 0x1,r7
ram:00060a18  st.b r11,0x0[r10]
ram:00060a1c  add 0x1,r10
ram:00060a1e  add -0x1,r8
ram:00060a20  bne 0x00060a12
ram:00060a22  LAB_ram_00060a22: mov r6,r10
ram:00060a24  jmp [lp]
*/
