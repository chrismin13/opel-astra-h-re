// FUN_ram_0005bc82 @ ram:0005bc82  (68 bytes)

undefined1 * FUN_ram_0005bc82(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005bc82  cmp r0,r8
ram:0005bc84  be 0x0005bcc2
ram:0005bc86  mov r6,r10
ram:0005bc88  mov r10,r17
ram:0005bc8a  sub r7,r17
ram:0005bc8c  cmp r8,r17
ram:0005bc8e  bh 0x0005bcb2
ram:0005bc90  mov r8,r14
ram:0005bc92  add r10,r14
ram:0005bc94  addi -0x1,r14,r10
ram:0005bc98  mov r8,r13
ram:0005bc9a  add r7,r13
ram:0005bc9c  addi -0x1,r13,r7
ram:0005bca0  LAB_ram_0005bca0: ld.b 0x0[r7],r12
ram:0005bca4  add -0x1,r7
ram:0005bca6  st.b r12,0x0[r10]
ram:0005bcaa  add -0x1,r10
ram:0005bcac  add -0x1,r8
ram:0005bcae  bne 0x0005bca0
ram:0005bcb0  br 0x0005bcc2
ram:0005bcb2  LAB_ram_0005bcb2: ld.b 0x0[r7],r11
ram:0005bcb6  add 0x1,r7
ram:0005bcb8  st.b r11,0x0[r10]
ram:0005bcbc  add 0x1,r10
ram:0005bcbe  add -0x1,r8
ram:0005bcc0  bne 0x0005bcb2
ram:0005bcc2  LAB_ram_0005bcc2: mov r6,r10
ram:0005bcc4  jmp [lp]
*/
