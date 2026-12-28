// FUN_ram_0005fc62 @ ram:0005fc62  (68 bytes)

undefined1 * FUN_ram_0005fc62(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005fc62  cmp r0,r8
ram:0005fc64  be 0x0005fca2
ram:0005fc66  mov r6,r10
ram:0005fc68  mov r10,r17
ram:0005fc6a  sub r7,r17
ram:0005fc6c  cmp r8,r17
ram:0005fc6e  bh 0x0005fc92
ram:0005fc70  mov r8,r14
ram:0005fc72  add r10,r14
ram:0005fc74  addi -0x1,r14,r10
ram:0005fc78  mov r8,r13
ram:0005fc7a  add r7,r13
ram:0005fc7c  addi -0x1,r13,r7
ram:0005fc80  LAB_ram_0005fc80: ld.b 0x0[r7],r12
ram:0005fc84  add -0x1,r7
ram:0005fc86  st.b r12,0x0[r10]
ram:0005fc8a  add -0x1,r10
ram:0005fc8c  add -0x1,r8
ram:0005fc8e  bne 0x0005fc80
ram:0005fc90  br 0x0005fca2
ram:0005fc92  LAB_ram_0005fc92: ld.b 0x0[r7],r11
ram:0005fc96  add 0x1,r7
ram:0005fc98  st.b r11,0x0[r10]
ram:0005fc9c  add 0x1,r10
ram:0005fc9e  add -0x1,r8
ram:0005fca0  bne 0x0005fc92
ram:0005fca2  LAB_ram_0005fca2: mov r6,r10
ram:0005fca4  jmp [lp]
*/
