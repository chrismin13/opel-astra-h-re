// FUN_ram_000ab474 @ ram:000ab474  (60 bytes)

void FUN_ram_000ab474(undefined1 *param_1,undefined1 *param_2,int param_3)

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
ram:000ab474  cmp r7,r6
ram:000ab476  bnc 0x000ab47e
ram:000ab478  mov r6,r10
ram:000ab47a  mov r7,r11
ram:000ab47c  br 0x000ab482
ram:000ab47e  LAB_ram_000ab47e: mov r7,r10
ram:000ab480  mov r6,r11
ram:000ab482  LAB_ram_000ab482: mov r8,r17
ram:000ab484  add r10,r17
ram:000ab486  cmp r11,r17
ram:000ab488  bh 0x000ab4ae
ram:000ab48a  br 0x000ab4aa
ram:000ab48c  LAB_ram_000ab48c: ld.b 0x0[r10],r12
ram:000ab490  add 0x1,r10
ram:000ab492  addi -0x1,r10,r16
ram:000ab496  ld.b 0x0[r11],r15
ram:000ab49a  st.b r15,0x0[r16]
ram:000ab49e  add 0x1,r11
ram:000ab4a0  addi -0x1,r11,r14
ram:000ab4a4  st.b r12,0x0[r14]
ram:000ab4a8  add -0x1,r8
ram:000ab4aa  LAB_ram_000ab4aa: cmp r0,r8
ram:000ab4ac  bne 0x000ab48c
ram:000ab4ae  LAB_ram_000ab4ae: jmp [lp]
*/
