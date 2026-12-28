// Mem_Move_v @ ram:00066f46  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_v(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00066f46  cmp r0,r8
ram:00066f48  be 0x00066f86
ram:00066f4a  mov r6,r10
ram:00066f4c  mov r10,r17
ram:00066f4e  sub r7,r17
ram:00066f50  cmp r8,r17
ram:00066f52  bh 0x00066f76
ram:00066f54  mov r8,r14
ram:00066f56  add r10,r14
ram:00066f58  addi -0x1,r14,r10
ram:00066f5c  mov r8,r13
ram:00066f5e  add r7,r13
ram:00066f60  addi -0x1,r13,r7
ram:00066f64  LAB_ram_00066f64: ld.b 0x0[r7],r12
ram:00066f68  add -0x1,r7
ram:00066f6a  st.b r12,0x0[r10]
ram:00066f6e  add -0x1,r10
ram:00066f70  add -0x1,r8
ram:00066f72  bne 0x00066f64
ram:00066f74  br 0x00066f86
ram:00066f76  LAB_ram_00066f76: ld.b 0x0[r7],r11
ram:00066f7a  add 0x1,r7
ram:00066f7c  st.b r11,0x0[r10]
ram:00066f80  add 0x1,r10
ram:00066f82  add -0x1,r8
ram:00066f84  bne 0x00066f76
ram:00066f86  LAB_ram_00066f86: mov r6,r10
ram:00066f88  jmp [lp]
*/
