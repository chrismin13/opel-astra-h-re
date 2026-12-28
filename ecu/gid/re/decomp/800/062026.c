// FUN_ram_00062026 @ ram:00062026  (68 bytes)

undefined1 * FUN_ram_00062026(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00062026  cmp r0,r8
ram:00062028  be 0x00062066
ram:0006202a  mov r6,r10
ram:0006202c  mov r10,r17
ram:0006202e  sub r7,r17
ram:00062030  cmp r8,r17
ram:00062032  bh 0x00062056
ram:00062034  mov r8,r14
ram:00062036  add r10,r14
ram:00062038  addi -0x1,r14,r10
ram:0006203c  mov r8,r13
ram:0006203e  add r7,r13
ram:00062040  addi -0x1,r13,r7
ram:00062044  LAB_ram_00062044: ld.b 0x0[r7],r12
ram:00062048  add -0x1,r7
ram:0006204a  st.b r12,0x0[r10]
ram:0006204e  add -0x1,r10
ram:00062050  add -0x1,r8
ram:00062052  bne 0x00062044
ram:00062054  br 0x00062066
ram:00062056  LAB_ram_00062056: ld.b 0x0[r7],r11
ram:0006205a  add 0x1,r7
ram:0006205c  st.b r11,0x0[r10]
ram:00062060  add 0x1,r10
ram:00062062  add -0x1,r8
ram:00062064  bne 0x00062056
ram:00062066  LAB_ram_00062066: mov r6,r10
ram:00062068  jmp [lp]
*/
