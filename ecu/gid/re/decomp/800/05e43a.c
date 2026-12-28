// FUN_ram_0005e43a @ ram:0005e43a  (68 bytes)

undefined1 * FUN_ram_0005e43a(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005e43a  cmp r0,r8
ram:0005e43c  be 0x0005e47a
ram:0005e43e  mov r6,r10
ram:0005e440  mov r10,r17
ram:0005e442  sub r7,r17
ram:0005e444  cmp r8,r17
ram:0005e446  bh 0x0005e46a
ram:0005e448  mov r8,r14
ram:0005e44a  add r10,r14
ram:0005e44c  addi -0x1,r14,r10
ram:0005e450  mov r8,r13
ram:0005e452  add r7,r13
ram:0005e454  addi -0x1,r13,r7
ram:0005e458  LAB_ram_0005e458: ld.b 0x0[r7],r12
ram:0005e45c  add -0x1,r7
ram:0005e45e  st.b r12,0x0[r10]
ram:0005e462  add -0x1,r10
ram:0005e464  add -0x1,r8
ram:0005e466  bne 0x0005e458
ram:0005e468  br 0x0005e47a
ram:0005e46a  LAB_ram_0005e46a: ld.b 0x0[r7],r11
ram:0005e46e  add 0x1,r7
ram:0005e470  st.b r11,0x0[r10]
ram:0005e474  add 0x1,r10
ram:0005e476  add -0x1,r8
ram:0005e478  bne 0x0005e46a
ram:0005e47a  LAB_ram_0005e47a: mov r6,r10
ram:0005e47c  jmp [lp]
*/
