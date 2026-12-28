// FUN_ram_0004c782 @ ram:0004c782  (68 bytes)

undefined1 * FUN_ram_0004c782(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0004c782  cmp r0,r8
ram:0004c784  be 0x0004c7c2
ram:0004c786  mov r6,r10
ram:0004c788  mov r10,r17
ram:0004c78a  sub r7,r17
ram:0004c78c  cmp r8,r17
ram:0004c78e  bh 0x0004c7b2
ram:0004c790  mov r8,r14
ram:0004c792  add r10,r14
ram:0004c794  addi -0x1,r14,r10
ram:0004c798  mov r8,r13
ram:0004c79a  add r7,r13
ram:0004c79c  addi -0x1,r13,r7
ram:0004c7a0  LAB_ram_0004c7a0: ld.b 0x0[r7],r12
ram:0004c7a4  add -0x1,r7
ram:0004c7a6  st.b r12,0x0[r10]
ram:0004c7aa  add -0x1,r10
ram:0004c7ac  add -0x1,r8
ram:0004c7ae  bne 0x0004c7a0
ram:0004c7b0  br 0x0004c7c2
ram:0004c7b2  LAB_ram_0004c7b2: ld.b 0x0[r7],r11
ram:0004c7b6  add 0x1,r7
ram:0004c7b8  st.b r11,0x0[r10]
ram:0004c7bc  add 0x1,r10
ram:0004c7be  add -0x1,r8
ram:0004c7c0  bne 0x0004c7b2
ram:0004c7c2  LAB_ram_0004c7c2: mov r6,r10
ram:0004c7c4  jmp [lp]
*/
