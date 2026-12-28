// FUN_ram_0004f15a @ ram:0004f15a  (68 bytes)

undefined1 * FUN_ram_0004f15a(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0004f15a  cmp r0,r8
ram:0004f15c  be 0x0004f19a
ram:0004f15e  mov r6,r10
ram:0004f160  mov r10,r17
ram:0004f162  sub r7,r17
ram:0004f164  cmp r8,r17
ram:0004f166  bh 0x0004f18a
ram:0004f168  mov r8,r14
ram:0004f16a  add r10,r14
ram:0004f16c  addi -0x1,r14,r10
ram:0004f170  mov r8,r13
ram:0004f172  add r7,r13
ram:0004f174  addi -0x1,r13,r7
ram:0004f178  LAB_ram_0004f178: ld.b 0x0[r7],r12
ram:0004f17c  add -0x1,r7
ram:0004f17e  st.b r12,0x0[r10]
ram:0004f182  add -0x1,r10
ram:0004f184  add -0x1,r8
ram:0004f186  bne 0x0004f178
ram:0004f188  br 0x0004f19a
ram:0004f18a  LAB_ram_0004f18a: ld.b 0x0[r7],r11
ram:0004f18e  add 0x1,r7
ram:0004f190  st.b r11,0x0[r10]
ram:0004f194  add 0x1,r10
ram:0004f196  add -0x1,r8
ram:0004f198  bne 0x0004f18a
ram:0004f19a  LAB_ram_0004f19a: mov r6,r10
ram:0004f19c  jmp [lp]
*/
