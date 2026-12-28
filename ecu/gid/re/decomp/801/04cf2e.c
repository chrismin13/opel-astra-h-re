// FUN_ram_0004cf2e @ ram:0004cf2e  (68 bytes)

undefined1 * FUN_ram_0004cf2e(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0004cf2e  cmp r0,r8
ram:0004cf30  be 0x0004cf6e
ram:0004cf32  mov r6,r10
ram:0004cf34  mov r10,r17
ram:0004cf36  sub r7,r17
ram:0004cf38  cmp r8,r17
ram:0004cf3a  bh 0x0004cf5e
ram:0004cf3c  mov r8,r14
ram:0004cf3e  add r10,r14
ram:0004cf40  addi -0x1,r14,r10
ram:0004cf44  mov r8,r13
ram:0004cf46  add r7,r13
ram:0004cf48  addi -0x1,r13,r7
ram:0004cf4c  LAB_ram_0004cf4c: ld.b 0x0[r7],r12
ram:0004cf50  add -0x1,r7
ram:0004cf52  st.b r12,0x0[r10]
ram:0004cf56  add -0x1,r10
ram:0004cf58  add -0x1,r8
ram:0004cf5a  bne 0x0004cf4c
ram:0004cf5c  br 0x0004cf6e
ram:0004cf5e  LAB_ram_0004cf5e: ld.b 0x0[r7],r11
ram:0004cf62  add 0x1,r7
ram:0004cf64  st.b r11,0x0[r10]
ram:0004cf68  add 0x1,r10
ram:0004cf6a  add -0x1,r8
ram:0004cf6c  bne 0x0004cf5e
ram:0004cf6e  LAB_ram_0004cf6e: mov r6,r10
ram:0004cf70  jmp [lp]
*/
