// CPriorityTable_Clear @ ram:0003d9d0  (36 bytes)

/* Empties all entries */

void CPriorityTable_Clear(int param_1)

{
  uint uVar1;
  
  for (uVar1 = 0; uVar1 < *(byte *)(param_1 + 100); uVar1 = uVar1 + 1 & 0xff) {
    *(undefined1 *)(uVar1 * 0xc + param_1 + 0x6d) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:0003d9d0  mov 0x0,r10
ram:0003d9d2  br 0x0003d9e8
ram:0003d9d4  LAB_ram_0003d9d4: mulhi 0xc,r10,r17
ram:0003d9d8  movea 0x6c,r6,r15
ram:0003d9dc  mov r17,r16
ram:0003d9de  add r15,r16
ram:0003d9e0  st.b r0,0x1[r16]
ram:0003d9e4  add 0x1,r10
ram:0003d9e6  zxb r10
ram:0003d9e8  LAB_ram_0003d9e8: mov r10,r14
ram:0003d9ea  ld.bu 0x64[r6],r13
ram:0003d9ee  cmp r13,r14
ram:0003d9f0  bc 0x0003d9d4
ram:0003d9f2  jmp [lp]
*/
