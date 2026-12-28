// FUN_ram_000685d2 @ ram:000685d2  (68 bytes)

undefined1 * FUN_ram_000685d2(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:000685d2  cmp r0,r8
ram:000685d4  be 0x00068612
ram:000685d6  mov r6,r10
ram:000685d8  mov r10,r17
ram:000685da  sub r7,r17
ram:000685dc  cmp r8,r17
ram:000685de  bh 0x00068602
ram:000685e0  mov r8,r14
ram:000685e2  add r10,r14
ram:000685e4  addi -0x1,r14,r10
ram:000685e8  mov r8,r13
ram:000685ea  add r7,r13
ram:000685ec  addi -0x1,r13,r7
ram:000685f0  LAB_ram_000685f0: ld.b 0x0[r7],r12
ram:000685f4  add -0x1,r7
ram:000685f6  st.b r12,0x0[r10]
ram:000685fa  add -0x1,r10
ram:000685fc  add -0x1,r8
ram:000685fe  bne 0x000685f0
ram:00068600  br 0x00068612
ram:00068602  LAB_ram_00068602: ld.b 0x0[r7],r11
ram:00068606  add 0x1,r7
ram:00068608  st.b r11,0x0[r10]
ram:0006860c  add 0x1,r10
ram:0006860e  add -0x1,r8
ram:00068610  bne 0x00068602
ram:00068612  LAB_ram_00068612: mov r6,r10
ram:00068614  jmp [lp]
*/
