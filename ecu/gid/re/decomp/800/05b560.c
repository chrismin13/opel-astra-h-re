// FUN_ram_0005b560 @ ram:0005b560  (68 bytes)

undefined1 * FUN_ram_0005b560(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005b560  cmp r0,r8
ram:0005b562  be 0x0005b5a0
ram:0005b564  mov r6,r10
ram:0005b566  mov r10,r17
ram:0005b568  sub r7,r17
ram:0005b56a  cmp r8,r17
ram:0005b56c  bh 0x0005b590
ram:0005b56e  mov r8,r14
ram:0005b570  add r10,r14
ram:0005b572  addi -0x1,r14,r10
ram:0005b576  mov r8,r13
ram:0005b578  add r7,r13
ram:0005b57a  addi -0x1,r13,r7
ram:0005b57e  LAB_ram_0005b57e: ld.b 0x0[r7],r12
ram:0005b582  add -0x1,r7
ram:0005b584  st.b r12,0x0[r10]
ram:0005b588  add -0x1,r10
ram:0005b58a  add -0x1,r8
ram:0005b58c  bne 0x0005b57e
ram:0005b58e  br 0x0005b5a0
ram:0005b590  LAB_ram_0005b590: ld.b 0x0[r7],r11
ram:0005b594  add 0x1,r7
ram:0005b596  st.b r11,0x0[r10]
ram:0005b59a  add 0x1,r10
ram:0005b59c  add -0x1,r8
ram:0005b59e  bne 0x0005b590
ram:0005b5a0  LAB_ram_0005b5a0: mov r6,r10
ram:0005b5a2  jmp [lp]
*/
