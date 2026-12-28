// FUN_ram_0005a506 @ ram:0005a506  (68 bytes)

undefined1 * FUN_ram_0005a506(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005a506  cmp r0,r8
ram:0005a508  be 0x0005a546
ram:0005a50a  mov r6,r10
ram:0005a50c  mov r10,r17
ram:0005a50e  sub r7,r17
ram:0005a510  cmp r8,r17
ram:0005a512  bh 0x0005a536
ram:0005a514  mov r8,r14
ram:0005a516  add r10,r14
ram:0005a518  addi -0x1,r14,r10
ram:0005a51c  mov r8,r13
ram:0005a51e  add r7,r13
ram:0005a520  addi -0x1,r13,r7
ram:0005a524  LAB_ram_0005a524: ld.b 0x0[r7],r12
ram:0005a528  add -0x1,r7
ram:0005a52a  st.b r12,0x0[r10]
ram:0005a52e  add -0x1,r10
ram:0005a530  add -0x1,r8
ram:0005a532  bne 0x0005a524
ram:0005a534  br 0x0005a546
ram:0005a536  LAB_ram_0005a536: ld.b 0x0[r7],r11
ram:0005a53a  add 0x1,r7
ram:0005a53c  st.b r11,0x0[r10]
ram:0005a540  add 0x1,r10
ram:0005a542  add -0x1,r8
ram:0005a544  bne 0x0005a536
ram:0005a546  LAB_ram_0005a546: mov r6,r10
ram:0005a548  jmp [lp]
*/
