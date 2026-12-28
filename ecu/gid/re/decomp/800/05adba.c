// FUN_ram_0005adba @ ram:0005adba  (68 bytes)

undefined1 * FUN_ram_0005adba(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005adba  cmp r0,r8
ram:0005adbc  be 0x0005adfa
ram:0005adbe  mov r6,r10
ram:0005adc0  mov r10,r17
ram:0005adc2  sub r7,r17
ram:0005adc4  cmp r8,r17
ram:0005adc6  bh 0x0005adea
ram:0005adc8  mov r8,r14
ram:0005adca  add r10,r14
ram:0005adcc  addi -0x1,r14,r10
ram:0005add0  mov r8,r13
ram:0005add2  add r7,r13
ram:0005add4  addi -0x1,r13,r7
ram:0005add8  LAB_ram_0005add8: ld.b 0x0[r7],r12
ram:0005addc  add -0x1,r7
ram:0005adde  st.b r12,0x0[r10]
ram:0005ade2  add -0x1,r10
ram:0005ade4  add -0x1,r8
ram:0005ade6  bne 0x0005add8
ram:0005ade8  br 0x0005adfa
ram:0005adea  LAB_ram_0005adea: ld.b 0x0[r7],r11
ram:0005adee  add 0x1,r7
ram:0005adf0  st.b r11,0x0[r10]
ram:0005adf4  add 0x1,r10
ram:0005adf6  add -0x1,r8
ram:0005adf8  bne 0x0005adea
ram:0005adfa  LAB_ram_0005adfa: mov r6,r10
ram:0005adfc  jmp [lp]
*/
