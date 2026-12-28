// FUN_ram_0006860c @ ram:0006860c  (68 bytes)

undefined1 * FUN_ram_0006860c(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0006860c  cmp r0,r8
ram:0006860e  be 0x0006864c
ram:00068610  mov r6,r10
ram:00068612  mov r10,r17
ram:00068614  sub r7,r17
ram:00068616  cmp r8,r17
ram:00068618  bh 0x0006863c
ram:0006861a  mov r8,r14
ram:0006861c  add r10,r14
ram:0006861e  addi -0x1,r14,r10
ram:00068622  mov r8,r13
ram:00068624  add r7,r13
ram:00068626  addi -0x1,r13,r7
ram:0006862a  LAB_ram_0006862a: ld.b 0x0[r7],r12
ram:0006862e  add -0x1,r7
ram:00068630  st.b r12,0x0[r10]
ram:00068634  add -0x1,r10
ram:00068636  add -0x1,r8
ram:00068638  bne 0x0006862a
ram:0006863a  br 0x0006864c
ram:0006863c  LAB_ram_0006863c: ld.b 0x0[r7],r11
ram:00068640  add 0x1,r7
ram:00068642  st.b r11,0x0[r10]
ram:00068646  add 0x1,r10
ram:00068648  add -0x1,r8
ram:0006864a  bne 0x0006863c
ram:0006864c  LAB_ram_0006864c: mov r6,r10
ram:0006864e  jmp [lp]
*/
