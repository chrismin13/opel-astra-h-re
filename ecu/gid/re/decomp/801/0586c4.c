// FUN_ram_000586c4 @ ram:000586c4  (68 bytes)

undefined1 * FUN_ram_000586c4(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:000586c4  cmp r0,r8
ram:000586c6  be 0x00058704
ram:000586c8  mov r6,r10
ram:000586ca  mov r10,r17
ram:000586cc  sub r7,r17
ram:000586ce  cmp r8,r17
ram:000586d0  bh 0x000586f4
ram:000586d2  mov r8,r14
ram:000586d4  add r10,r14
ram:000586d6  addi -0x1,r14,r10
ram:000586da  mov r8,r13
ram:000586dc  add r7,r13
ram:000586de  addi -0x1,r13,r7
ram:000586e2  LAB_ram_000586e2: ld.b 0x0[r7],r12
ram:000586e6  add -0x1,r7
ram:000586e8  st.b r12,0x0[r10]
ram:000586ec  add -0x1,r10
ram:000586ee  add -0x1,r8
ram:000586f0  bne 0x000586e2
ram:000586f2  br 0x00058704
ram:000586f4  LAB_ram_000586f4: ld.b 0x0[r7],r11
ram:000586f8  add 0x1,r7
ram:000586fa  st.b r11,0x0[r10]
ram:000586fe  add 0x1,r10
ram:00058700  add -0x1,r8
ram:00058702  bne 0x000586f4
ram:00058704  LAB_ram_00058704: mov r6,r10
ram:00058706  jmp [lp]
*/
