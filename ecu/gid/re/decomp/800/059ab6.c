// FUN_ram_00059ab6 @ ram:00059ab6  (68 bytes)

undefined1 * FUN_ram_00059ab6(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00059ab6  cmp r0,r8
ram:00059ab8  be 0x00059af6
ram:00059aba  mov r6,r10
ram:00059abc  mov r10,r17
ram:00059abe  sub r7,r17
ram:00059ac0  cmp r8,r17
ram:00059ac2  bh 0x00059ae6
ram:00059ac4  mov r8,r14
ram:00059ac6  add r10,r14
ram:00059ac8  addi -0x1,r14,r10
ram:00059acc  mov r8,r13
ram:00059ace  add r7,r13
ram:00059ad0  addi -0x1,r13,r7
ram:00059ad4  LAB_ram_00059ad4: ld.b 0x0[r7],r12
ram:00059ad8  add -0x1,r7
ram:00059ada  st.b r12,0x0[r10]
ram:00059ade  add -0x1,r10
ram:00059ae0  add -0x1,r8
ram:00059ae2  bne 0x00059ad4
ram:00059ae4  br 0x00059af6
ram:00059ae6  LAB_ram_00059ae6: ld.b 0x0[r7],r11
ram:00059aea  add 0x1,r7
ram:00059aec  st.b r11,0x0[r10]
ram:00059af0  add 0x1,r10
ram:00059af2  add -0x1,r8
ram:00059af4  bne 0x00059ae6
ram:00059af6  LAB_ram_00059af6: mov r6,r10
ram:00059af8  jmp [lp]
*/
