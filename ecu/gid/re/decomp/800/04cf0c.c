// FUN_ram_0004cf0c @ ram:0004cf0c  (68 bytes)

undefined1 * FUN_ram_0004cf0c(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0004cf0c  cmp r0,r8
ram:0004cf0e  be 0x0004cf4c
ram:0004cf10  mov r6,r10
ram:0004cf12  mov r10,r17
ram:0004cf14  sub r7,r17
ram:0004cf16  cmp r8,r17
ram:0004cf18  bh 0x0004cf3c
ram:0004cf1a  mov r8,r14
ram:0004cf1c  add r10,r14
ram:0004cf1e  addi -0x1,r14,r10
ram:0004cf22  mov r8,r13
ram:0004cf24  add r7,r13
ram:0004cf26  addi -0x1,r13,r7
ram:0004cf2a  LAB_ram_0004cf2a: ld.b 0x0[r7],r12
ram:0004cf2e  add -0x1,r7
ram:0004cf30  st.b r12,0x0[r10]
ram:0004cf34  add -0x1,r10
ram:0004cf36  add -0x1,r8
ram:0004cf38  bne 0x0004cf2a
ram:0004cf3a  br 0x0004cf4c
ram:0004cf3c  LAB_ram_0004cf3c: ld.b 0x0[r7],r11
ram:0004cf40  add 0x1,r7
ram:0004cf42  st.b r11,0x0[r10]
ram:0004cf46  add 0x1,r10
ram:0004cf48  add -0x1,r8
ram:0004cf4a  bne 0x0004cf3c
ram:0004cf4c  LAB_ram_0004cf4c: mov r6,r10
ram:0004cf4e  jmp [lp]
*/
