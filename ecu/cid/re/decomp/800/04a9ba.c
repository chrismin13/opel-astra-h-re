// Mem_Move_b @ ram:0004a9ba  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_b(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0004a9ba  cmp r0,r8
ram:0004a9bc  be 0x0004a9fa
ram:0004a9be  mov r6,r10
ram:0004a9c0  mov r10,r17
ram:0004a9c2  sub r7,r17
ram:0004a9c4  cmp r8,r17
ram:0004a9c6  bh 0x0004a9ea
ram:0004a9c8  mov r8,r14
ram:0004a9ca  add r10,r14
ram:0004a9cc  addi -0x1,r14,r10
ram:0004a9d0  mov r8,r13
ram:0004a9d2  add r7,r13
ram:0004a9d4  addi -0x1,r13,r7
ram:0004a9d8  LAB_ram_0004a9d8: ld.b 0x0[r7],r12
ram:0004a9dc  add -0x1,r7
ram:0004a9de  st.b r12,0x0[r10]
ram:0004a9e2  add -0x1,r10
ram:0004a9e4  add -0x1,r8
ram:0004a9e6  bne 0x0004a9d8
ram:0004a9e8  br 0x0004a9fa
ram:0004a9ea  LAB_ram_0004a9ea: ld.b 0x0[r7],r11
ram:0004a9ee  add 0x1,r7
ram:0004a9f0  st.b r11,0x0[r10]
ram:0004a9f4  add 0x1,r10
ram:0004a9f6  add -0x1,r8
ram:0004a9f8  bne 0x0004a9ea
ram:0004a9fa  LAB_ram_0004a9fa: mov r6,r10
ram:0004a9fc  jmp [lp]
*/
