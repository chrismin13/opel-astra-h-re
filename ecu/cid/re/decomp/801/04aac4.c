// Mem_Move_b @ ram:0004aac4  (68 bytes)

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
ram:0004aac4  cmp r0,r8
ram:0004aac6  be 0x0004ab04
ram:0004aac8  mov r6,r10
ram:0004aaca  mov r10,r17
ram:0004aacc  sub r7,r17
ram:0004aace  cmp r8,r17
ram:0004aad0  bh 0x0004aaf4
ram:0004aad2  mov r8,r14
ram:0004aad4  add r10,r14
ram:0004aad6  addi -0x1,r14,r10
ram:0004aada  mov r8,r13
ram:0004aadc  add r7,r13
ram:0004aade  addi -0x1,r13,r7
ram:0004aae2  LAB_ram_0004aae2: ld.b 0x0[r7],r12
ram:0004aae6  add -0x1,r7
ram:0004aae8  st.b r12,0x0[r10]
ram:0004aaec  add -0x1,r10
ram:0004aaee  add -0x1,r8
ram:0004aaf0  bne 0x0004aae2
ram:0004aaf2  br 0x0004ab04
ram:0004aaf4  LAB_ram_0004aaf4: ld.b 0x0[r7],r11
ram:0004aaf8  add 0x1,r7
ram:0004aafa  st.b r11,0x0[r10]
ram:0004aafe  add 0x1,r10
ram:0004ab00  add -0x1,r8
ram:0004ab02  bne 0x0004aaf4
ram:0004ab04  LAB_ram_0004ab04: mov r6,r10
ram:0004ab06  jmp [lp]
*/
