// FUN_ram_00053ad6 @ ram:00053ad6  (68 bytes)

undefined1 * FUN_ram_00053ad6(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00053ad6  cmp r0,r8
ram:00053ad8  be 0x00053b16
ram:00053ada  mov r6,r10
ram:00053adc  mov r10,r17
ram:00053ade  sub r7,r17
ram:00053ae0  cmp r8,r17
ram:00053ae2  bh 0x00053b06
ram:00053ae4  mov r8,r14
ram:00053ae6  add r10,r14
ram:00053ae8  addi -0x1,r14,r10
ram:00053aec  mov r8,r13
ram:00053aee  add r7,r13
ram:00053af0  addi -0x1,r13,r7
ram:00053af4  LAB_ram_00053af4: ld.b 0x0[r7],r12
ram:00053af8  add -0x1,r7
ram:00053afa  st.b r12,0x0[r10]
ram:00053afe  add -0x1,r10
ram:00053b00  add -0x1,r8
ram:00053b02  bne 0x00053af4
ram:00053b04  br 0x00053b16
ram:00053b06  LAB_ram_00053b06: ld.b 0x0[r7],r11
ram:00053b0a  add 0x1,r7
ram:00053b0c  st.b r11,0x0[r10]
ram:00053b10  add 0x1,r10
ram:00053b12  add -0x1,r8
ram:00053b14  bne 0x00053b06
ram:00053b16  LAB_ram_00053b16: mov r6,r10
ram:00053b18  jmp [lp]
*/
