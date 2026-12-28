// mem_swap @ ram:000a9462  (60 bytes)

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
ram:000a9462  cmp r7,r6
ram:000a9464  bnc 0x000a946c
ram:000a9466  mov r6,r10
ram:000a9468  mov r7,r11
ram:000a946a  br 0x000a9470
ram:000a946c  LAB_ram_000a946c: mov r7,r10
ram:000a946e  mov r6,r11
ram:000a9470  LAB_ram_000a9470: mov r8,r17
ram:000a9472  add r10,r17
ram:000a9474  cmp r11,r17
ram:000a9476  bh 0x000a949c
ram:000a9478  br 0x000a9498
ram:000a947a  LAB_ram_000a947a: ld.b 0x0[r10],r12
ram:000a947e  add 0x1,r10
ram:000a9480  addi -0x1,r10,r16
ram:000a9484  ld.b 0x0[r11],r15
ram:000a9488  st.b r15,0x0[r16]
ram:000a948c  add 0x1,r11
ram:000a948e  addi -0x1,r11,r14
ram:000a9492  st.b r12,0x0[r14]
ram:000a9496  add -0x1,r8
ram:000a9498  LAB_ram_000a9498: cmp r0,r8
ram:000a949a  bne 0x000a947a
ram:000a949c  LAB_ram_000a949c: jmp [lp]
*/
