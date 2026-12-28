// FUN_ram_0005e474 @ ram:0005e474  (68 bytes)

undefined1 * FUN_ram_0005e474(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005e474  cmp r0,r8
ram:0005e476  be 0x0005e4b4
ram:0005e478  mov r6,r10
ram:0005e47a  mov r10,r17
ram:0005e47c  sub r7,r17
ram:0005e47e  cmp r8,r17
ram:0005e480  bh 0x0005e4a4
ram:0005e482  mov r8,r14
ram:0005e484  add r10,r14
ram:0005e486  addi -0x1,r14,r10
ram:0005e48a  mov r8,r13
ram:0005e48c  add r7,r13
ram:0005e48e  addi -0x1,r13,r7
ram:0005e492  LAB_ram_0005e492: ld.b 0x0[r7],r12
ram:0005e496  add -0x1,r7
ram:0005e498  st.b r12,0x0[r10]
ram:0005e49c  add -0x1,r10
ram:0005e49e  add -0x1,r8
ram:0005e4a0  bne 0x0005e492
ram:0005e4a2  br 0x0005e4b4
ram:0005e4a4  LAB_ram_0005e4a4: ld.b 0x0[r7],r11
ram:0005e4a8  add 0x1,r7
ram:0005e4aa  st.b r11,0x0[r10]
ram:0005e4ae  add 0x1,r10
ram:0005e4b0  add -0x1,r8
ram:0005e4b2  bne 0x0005e4a4
ram:0005e4b4  LAB_ram_0005e4b4: mov r6,r10
ram:0005e4b6  jmp [lp]
*/
