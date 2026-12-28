// FUN_ram_0004f17c @ ram:0004f17c  (68 bytes)

undefined1 * FUN_ram_0004f17c(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0004f17c  cmp r0,r8
ram:0004f17e  be 0x0004f1bc
ram:0004f180  mov r6,r10
ram:0004f182  mov r10,r17
ram:0004f184  sub r7,r17
ram:0004f186  cmp r8,r17
ram:0004f188  bh 0x0004f1ac
ram:0004f18a  mov r8,r14
ram:0004f18c  add r10,r14
ram:0004f18e  addi -0x1,r14,r10
ram:0004f192  mov r8,r13
ram:0004f194  add r7,r13
ram:0004f196  addi -0x1,r13,r7
ram:0004f19a  LAB_ram_0004f19a: ld.b 0x0[r7],r12
ram:0004f19e  add -0x1,r7
ram:0004f1a0  st.b r12,0x0[r10]
ram:0004f1a4  add -0x1,r10
ram:0004f1a6  add -0x1,r8
ram:0004f1a8  bne 0x0004f19a
ram:0004f1aa  br 0x0004f1bc
ram:0004f1ac  LAB_ram_0004f1ac: ld.b 0x0[r7],r11
ram:0004f1b0  add 0x1,r7
ram:0004f1b2  st.b r11,0x0[r10]
ram:0004f1b6  add 0x1,r10
ram:0004f1b8  add -0x1,r8
ram:0004f1ba  bne 0x0004f1ac
ram:0004f1bc  LAB_ram_0004f1bc: mov r6,r10
ram:0004f1be  jmp [lp]
*/
