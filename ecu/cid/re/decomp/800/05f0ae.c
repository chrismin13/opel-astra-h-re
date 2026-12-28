// Mem_Move_o @ ram:0005f0ae  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_o(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005f0ae  cmp r0,r8
ram:0005f0b0  be 0x0005f0ee
ram:0005f0b2  mov r6,r10
ram:0005f0b4  mov r10,r17
ram:0005f0b6  sub r7,r17
ram:0005f0b8  cmp r8,r17
ram:0005f0ba  bh 0x0005f0de
ram:0005f0bc  mov r8,r14
ram:0005f0be  add r10,r14
ram:0005f0c0  addi -0x1,r14,r10
ram:0005f0c4  mov r8,r13
ram:0005f0c6  add r7,r13
ram:0005f0c8  addi -0x1,r13,r7
ram:0005f0cc  LAB_ram_0005f0cc: ld.b 0x0[r7],r12
ram:0005f0d0  add -0x1,r7
ram:0005f0d2  st.b r12,0x0[r10]
ram:0005f0d6  add -0x1,r10
ram:0005f0d8  add -0x1,r8
ram:0005f0da  bne 0x0005f0cc
ram:0005f0dc  br 0x0005f0ee
ram:0005f0de  LAB_ram_0005f0de: ld.b 0x0[r7],r11
ram:0005f0e2  add 0x1,r7
ram:0005f0e4  st.b r11,0x0[r10]
ram:0005f0e8  add 0x1,r10
ram:0005f0ea  add -0x1,r8
ram:0005f0ec  bne 0x0005f0de
ram:0005f0ee  LAB_ram_0005f0ee: mov r6,r10
ram:0005f0f0  jmp [lp]
*/
