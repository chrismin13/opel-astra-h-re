// Mem_Move_h @ ram:00057f3c  (68 bytes)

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
ram:00057f3c  cmp r0,r8
ram:00057f3e  be 0x00057f7c
ram:00057f40  mov r6,r10
ram:00057f42  mov r10,r17
ram:00057f44  sub r7,r17
ram:00057f46  cmp r8,r17
ram:00057f48  bh 0x00057f6c
ram:00057f4a  mov r8,r14
ram:00057f4c  add r10,r14
ram:00057f4e  addi -0x1,r14,r10
ram:00057f52  mov r8,r13
ram:00057f54  add r7,r13
ram:00057f56  addi -0x1,r13,r7
ram:00057f5a  LAB_ram_00057f5a: ld.b 0x0[r7],r12
ram:00057f5e  add -0x1,r7
ram:00057f60  st.b r12,0x0[r10]
ram:00057f64  add -0x1,r10
ram:00057f66  add -0x1,r8
ram:00057f68  bne 0x00057f5a
ram:00057f6a  br 0x00057f7c
ram:00057f6c  LAB_ram_00057f6c: ld.b 0x0[r7],r11
ram:00057f70  add 0x1,r7
ram:00057f72  st.b r11,0x0[r10]
ram:00057f76  add 0x1,r10
ram:00057f78  add -0x1,r8
ram:00057f7a  bne 0x00057f6c
ram:00057f7c  LAB_ram_00057f7c: mov r6,r10
ram:00057f7e  jmp [lp]
*/
