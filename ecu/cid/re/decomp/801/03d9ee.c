// CPriorityTable_Clear @ ram:0003d9ee  (36 bytes)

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
ram:0003d9ee  mov 0x0,r10
ram:0003d9f0  br 0x0003da06
ram:0003d9f2  LAB_ram_0003d9f2: mulhi 0xc,r10,r17
ram:0003d9f6  movea 0x6c,r6,r15
ram:0003d9fa  mov r17,r16
ram:0003d9fc  add r15,r16
ram:0003d9fe  st.b r0,0x1[r16]
ram:0003da02  add 0x1,r10
ram:0003da04  zxb r10
ram:0003da06  LAB_ram_0003da06: mov r10,r14
ram:0003da08  ld.bu 0x64[r6],r13
ram:0003da0c  cmp r13,r14
ram:0003da0e  bc 0x0003d9f2
ram:0003da10  jmp [lp]
*/
