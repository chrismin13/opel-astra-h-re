// Mem_Move_m @ ram:0005c278  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_m(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005c278  cmp r0,r8
ram:0005c27a  be 0x0005c2b8
ram:0005c27c  mov r6,r10
ram:0005c27e  mov r10,r17
ram:0005c280  sub r7,r17
ram:0005c282  cmp r8,r17
ram:0005c284  bh 0x0005c2a8
ram:0005c286  mov r8,r14
ram:0005c288  add r10,r14
ram:0005c28a  addi -0x1,r14,r10
ram:0005c28e  mov r8,r13
ram:0005c290  add r7,r13
ram:0005c292  addi -0x1,r13,r7
ram:0005c296  LAB_ram_0005c296: ld.b 0x0[r7],r12
ram:0005c29a  add -0x1,r7
ram:0005c29c  st.b r12,0x0[r10]
ram:0005c2a0  add -0x1,r10
ram:0005c2a2  add -0x1,r8
ram:0005c2a4  bne 0x0005c296
ram:0005c2a6  br 0x0005c2b8
ram:0005c2a8  LAB_ram_0005c2a8: ld.b 0x0[r7],r11
ram:0005c2ac  add 0x1,r7
ram:0005c2ae  st.b r11,0x0[r10]
ram:0005c2b2  add 0x1,r10
ram:0005c2b4  add -0x1,r8
ram:0005c2b6  bne 0x0005c2a8
ram:0005c2b8  LAB_ram_0005c2b8: mov r6,r10
ram:0005c2ba  jmp [lp]
*/
