// Mem_Move_n @ ram:0005e946  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_n(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005e946  cmp r0,r8
ram:0005e948  be 0x0005e986
ram:0005e94a  mov r6,r10
ram:0005e94c  mov r10,r17
ram:0005e94e  sub r7,r17
ram:0005e950  cmp r8,r17
ram:0005e952  bh 0x0005e976
ram:0005e954  mov r8,r14
ram:0005e956  add r10,r14
ram:0005e958  addi -0x1,r14,r10
ram:0005e95c  mov r8,r13
ram:0005e95e  add r7,r13
ram:0005e960  addi -0x1,r13,r7
ram:0005e964  LAB_ram_0005e964: ld.b 0x0[r7],r12
ram:0005e968  add -0x1,r7
ram:0005e96a  st.b r12,0x0[r10]
ram:0005e96e  add -0x1,r10
ram:0005e970  add -0x1,r8
ram:0005e972  bne 0x0005e964
ram:0005e974  br 0x0005e986
ram:0005e976  LAB_ram_0005e976: ld.b 0x0[r7],r11
ram:0005e97a  add 0x1,r7
ram:0005e97c  st.b r11,0x0[r10]
ram:0005e980  add 0x1,r10
ram:0005e982  add -0x1,r8
ram:0005e984  bne 0x0005e976
ram:0005e986  LAB_ram_0005e986: mov r6,r10
ram:0005e988  jmp [lp]
*/
