// Mem_Move_h @ ram:00057e1a  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_h(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00057e1a  cmp r0,r8
ram:00057e1c  be 0x00057e5a
ram:00057e1e  mov r6,r10
ram:00057e20  mov r10,r17
ram:00057e22  sub r7,r17
ram:00057e24  cmp r8,r17
ram:00057e26  bh 0x00057e4a
ram:00057e28  mov r8,r14
ram:00057e2a  add r10,r14
ram:00057e2c  addi -0x1,r14,r10
ram:00057e30  mov r8,r13
ram:00057e32  add r7,r13
ram:00057e34  addi -0x1,r13,r7
ram:00057e38  LAB_ram_00057e38: ld.b 0x0[r7],r12
ram:00057e3c  add -0x1,r7
ram:00057e3e  st.b r12,0x0[r10]
ram:00057e42  add -0x1,r10
ram:00057e44  add -0x1,r8
ram:00057e46  bne 0x00057e38
ram:00057e48  br 0x00057e5a
ram:00057e4a  LAB_ram_00057e4a: ld.b 0x0[r7],r11
ram:00057e4e  add 0x1,r7
ram:00057e50  st.b r11,0x0[r10]
ram:00057e54  add 0x1,r10
ram:00057e56  add -0x1,r8
ram:00057e58  bne 0x00057e4a
ram:00057e5a  LAB_ram_00057e5a: mov r6,r10
ram:00057e5c  jmp [lp]
*/
