// mem_swap @ ram:000aa314  (60 bytes)

/* Swaps two areas */

void mem_swap(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 *puVar2;
  
  puVar2 = param_2;
  if (param_1 < param_2) {
    puVar2 = param_1;
    param_1 = param_2;
  }
  if (puVar2 + param_3 <= param_1) {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      uVar1 = *puVar2;
      *puVar2 = *param_1;
      *param_1 = uVar1;
      puVar2 = puVar2 + 1;
      param_1 = param_1 + 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000aa314  cmp r7,r6
ram:000aa316  bnc 0x000aa31e
ram:000aa318  mov r6,r10
ram:000aa31a  mov r7,r11
ram:000aa31c  br 0x000aa322
ram:000aa31e  LAB_ram_000aa31e: mov r7,r10
ram:000aa320  mov r6,r11
ram:000aa322  LAB_ram_000aa322: mov r8,r17
ram:000aa324  add r10,r17
ram:000aa326  cmp r11,r17
ram:000aa328  bh 0x000aa34e
ram:000aa32a  br 0x000aa34a
ram:000aa32c  LAB_ram_000aa32c: ld.b 0x0[r10],r12
ram:000aa330  add 0x1,r10
ram:000aa332  addi -0x1,r10,r16
ram:000aa336  ld.b 0x0[r11],r15
ram:000aa33a  st.b r15,0x0[r16]
ram:000aa33e  add 0x1,r11
ram:000aa340  addi -0x1,r11,r14
ram:000aa344  st.b r12,0x0[r14]
ram:000aa348  add -0x1,r8
ram:000aa34a  LAB_ram_000aa34a: cmp r0,r8
ram:000aa34c  bne 0x000aa32c
ram:000aa34e  LAB_ram_000aa34e: jmp [lp]
*/
