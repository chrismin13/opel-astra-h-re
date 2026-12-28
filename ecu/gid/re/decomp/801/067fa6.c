// FUN_ram_00067fa6 @ ram:00067fa6  (68 bytes)

undefined1 * FUN_ram_00067fa6(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00067fa6  cmp r0,r8
ram:00067fa8  be 0x00067fe6
ram:00067faa  mov r6,r10
ram:00067fac  mov r10,r17
ram:00067fae  sub r7,r17
ram:00067fb0  cmp r8,r17
ram:00067fb2  bh 0x00067fd6
ram:00067fb4  mov r8,r14
ram:00067fb6  add r10,r14
ram:00067fb8  addi -0x1,r14,r10
ram:00067fbc  mov r8,r13
ram:00067fbe  add r7,r13
ram:00067fc0  addi -0x1,r13,r7
ram:00067fc4  LAB_ram_00067fc4: ld.b 0x0[r7],r12
ram:00067fc8  add -0x1,r7
ram:00067fca  st.b r12,0x0[r10]
ram:00067fce  add -0x1,r10
ram:00067fd0  add -0x1,r8
ram:00067fd2  bne 0x00067fc4
ram:00067fd4  br 0x00067fe6
ram:00067fd6  LAB_ram_00067fd6: ld.b 0x0[r7],r11
ram:00067fda  add 0x1,r7
ram:00067fdc  st.b r11,0x0[r10]
ram:00067fe0  add 0x1,r10
ram:00067fe2  add -0x1,r8
ram:00067fe4  bne 0x00067fd6
ram:00067fe6  LAB_ram_00067fe6: mov r6,r10
ram:00067fe8  jmp [lp]
*/
