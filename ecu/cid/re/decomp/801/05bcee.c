// Mem_Move_l @ ram:0005bcee  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_l(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005bcee  cmp r0,r8
ram:0005bcf0  be 0x0005bd2e
ram:0005bcf2  mov r6,r10
ram:0005bcf4  mov r10,r17
ram:0005bcf6  sub r7,r17
ram:0005bcf8  cmp r8,r17
ram:0005bcfa  bh 0x0005bd1e
ram:0005bcfc  mov r8,r14
ram:0005bcfe  add r10,r14
ram:0005bd00  addi -0x1,r14,r10
ram:0005bd04  mov r8,r13
ram:0005bd06  add r7,r13
ram:0005bd08  addi -0x1,r13,r7
ram:0005bd0c  LAB_ram_0005bd0c: ld.b 0x0[r7],r12
ram:0005bd10  add -0x1,r7
ram:0005bd12  st.b r12,0x0[r10]
ram:0005bd16  add -0x1,r10
ram:0005bd18  add -0x1,r8
ram:0005bd1a  bne 0x0005bd0c
ram:0005bd1c  br 0x0005bd2e
ram:0005bd1e  LAB_ram_0005bd1e: ld.b 0x0[r7],r11
ram:0005bd22  add 0x1,r7
ram:0005bd24  st.b r11,0x0[r10]
ram:0005bd28  add 0x1,r10
ram:0005bd2a  add -0x1,r8
ram:0005bd2c  bne 0x0005bd1e
ram:0005bd2e  LAB_ram_0005bd2e: mov r6,r10
ram:0005bd30  jmp [lp]
*/
