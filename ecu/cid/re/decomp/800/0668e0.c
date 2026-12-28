// Mem_Move_u @ ram:000668e0  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_u(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:000668e0  cmp r0,r8
ram:000668e2  be 0x00066920
ram:000668e4  mov r6,r10
ram:000668e6  mov r10,r17
ram:000668e8  sub r7,r17
ram:000668ea  cmp r8,r17
ram:000668ec  bh 0x00066910
ram:000668ee  mov r8,r14
ram:000668f0  add r10,r14
ram:000668f2  addi -0x1,r14,r10
ram:000668f6  mov r8,r13
ram:000668f8  add r7,r13
ram:000668fa  addi -0x1,r13,r7
ram:000668fe  LAB_ram_000668fe: ld.b 0x0[r7],r12
ram:00066902  add -0x1,r7
ram:00066904  st.b r12,0x0[r10]
ram:00066908  add -0x1,r10
ram:0006690a  add -0x1,r8
ram:0006690c  bne 0x000668fe
ram:0006690e  br 0x00066920
ram:00066910  LAB_ram_00066910: ld.b 0x0[r7],r11
ram:00066914  add 0x1,r7
ram:00066916  st.b r11,0x0[r10]
ram:0006691a  add 0x1,r10
ram:0006691c  add -0x1,r8
ram:0006691e  bne 0x00066910
ram:00066920  LAB_ram_00066920: mov r6,r10
ram:00066922  jmp [lp]
*/
