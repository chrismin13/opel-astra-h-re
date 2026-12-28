// Mem_Move_g @ ram:0005750c  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_g(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005750c  cmp r0,r8
ram:0005750e  be 0x0005754c
ram:00057510  mov r6,r10
ram:00057512  mov r10,r17
ram:00057514  sub r7,r17
ram:00057516  cmp r8,r17
ram:00057518  bh 0x0005753c
ram:0005751a  mov r8,r14
ram:0005751c  add r10,r14
ram:0005751e  addi -0x1,r14,r10
ram:00057522  mov r8,r13
ram:00057524  add r7,r13
ram:00057526  addi -0x1,r13,r7
ram:0005752a  LAB_ram_0005752a: ld.b 0x0[r7],r12
ram:0005752e  add -0x1,r7
ram:00057530  st.b r12,0x0[r10]
ram:00057534  add -0x1,r10
ram:00057536  add -0x1,r8
ram:00057538  bne 0x0005752a
ram:0005753a  br 0x0005754c
ram:0005753c  LAB_ram_0005753c: ld.b 0x0[r7],r11
ram:00057540  add 0x1,r7
ram:00057542  st.b r11,0x0[r10]
ram:00057546  add 0x1,r10
ram:00057548  add -0x1,r8
ram:0005754a  bne 0x0005753c
ram:0005754c  LAB_ram_0005754c: mov r6,r10
ram:0005754e  jmp [lp]
*/
