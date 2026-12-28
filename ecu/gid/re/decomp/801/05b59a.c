// FUN_ram_0005b59a @ ram:0005b59a  (68 bytes)

undefined1 * FUN_ram_0005b59a(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005b59a  cmp r0,r8
ram:0005b59c  be 0x0005b5da
ram:0005b59e  mov r6,r10
ram:0005b5a0  mov r10,r17
ram:0005b5a2  sub r7,r17
ram:0005b5a4  cmp r8,r17
ram:0005b5a6  bh 0x0005b5ca
ram:0005b5a8  mov r8,r14
ram:0005b5aa  add r10,r14
ram:0005b5ac  addi -0x1,r14,r10
ram:0005b5b0  mov r8,r13
ram:0005b5b2  add r7,r13
ram:0005b5b4  addi -0x1,r13,r7
ram:0005b5b8  LAB_ram_0005b5b8: ld.b 0x0[r7],r12
ram:0005b5bc  add -0x1,r7
ram:0005b5be  st.b r12,0x0[r10]
ram:0005b5c2  add -0x1,r10
ram:0005b5c4  add -0x1,r8
ram:0005b5c6  bne 0x0005b5b8
ram:0005b5c8  br 0x0005b5da
ram:0005b5ca  LAB_ram_0005b5ca: ld.b 0x0[r7],r11
ram:0005b5ce  add 0x1,r7
ram:0005b5d0  st.b r11,0x0[r10]
ram:0005b5d4  add 0x1,r10
ram:0005b5d6  add -0x1,r8
ram:0005b5d8  bne 0x0005b5ca
ram:0005b5da  LAB_ram_0005b5da: mov r6,r10
ram:0005b5dc  jmp [lp]
*/
