// FUN_ram_00055278 @ ram:00055278  (68 bytes)

undefined1 * FUN_ram_00055278(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00055278  cmp r0,r8
ram:0005527a  be 0x000552b8
ram:0005527c  mov r6,r10
ram:0005527e  mov r10,r17
ram:00055280  sub r7,r17
ram:00055282  cmp r8,r17
ram:00055284  bh 0x000552a8
ram:00055286  mov r8,r14
ram:00055288  add r10,r14
ram:0005528a  addi -0x1,r14,r10
ram:0005528e  mov r8,r13
ram:00055290  add r7,r13
ram:00055292  addi -0x1,r13,r7
ram:00055296  LAB_ram_00055296: ld.b 0x0[r7],r12
ram:0005529a  add -0x1,r7
ram:0005529c  st.b r12,0x0[r10]
ram:000552a0  add -0x1,r10
ram:000552a2  add -0x1,r8
ram:000552a4  bne 0x00055296
ram:000552a6  br 0x000552b8
ram:000552a8  LAB_ram_000552a8: ld.b 0x0[r7],r11
ram:000552ac  add 0x1,r7
ram:000552ae  st.b r11,0x0[r10]
ram:000552b2  add 0x1,r10
ram:000552b4  add -0x1,r8
ram:000552b6  bne 0x000552a8
ram:000552b8  LAB_ram_000552b8: mov r6,r10
ram:000552ba  jmp [lp]
*/
