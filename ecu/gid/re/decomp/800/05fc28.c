// FUN_ram_0005fc28 @ ram:0005fc28  (68 bytes)

undefined1 * FUN_ram_0005fc28(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005fc28  cmp r0,r8
ram:0005fc2a  be 0x0005fc68
ram:0005fc2c  mov r6,r10
ram:0005fc2e  mov r10,r17
ram:0005fc30  sub r7,r17
ram:0005fc32  cmp r8,r17
ram:0005fc34  bh 0x0005fc58
ram:0005fc36  mov r8,r14
ram:0005fc38  add r10,r14
ram:0005fc3a  addi -0x1,r14,r10
ram:0005fc3e  mov r8,r13
ram:0005fc40  add r7,r13
ram:0005fc42  addi -0x1,r13,r7
ram:0005fc46  LAB_ram_0005fc46: ld.b 0x0[r7],r12
ram:0005fc4a  add -0x1,r7
ram:0005fc4c  st.b r12,0x0[r10]
ram:0005fc50  add -0x1,r10
ram:0005fc52  add -0x1,r8
ram:0005fc54  bne 0x0005fc46
ram:0005fc56  br 0x0005fc68
ram:0005fc58  LAB_ram_0005fc58: ld.b 0x0[r7],r11
ram:0005fc5c  add 0x1,r7
ram:0005fc5e  st.b r11,0x0[r10]
ram:0005fc62  add 0x1,r10
ram:0005fc64  add -0x1,r8
ram:0005fc66  bne 0x0005fc58
ram:0005fc68  LAB_ram_0005fc68: mov r6,r10
ram:0005fc6a  jmp [lp]
*/
