// FUN_ram_0005bcbc @ ram:0005bcbc  (68 bytes)

undefined1 * FUN_ram_0005bcbc(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005bcbc  cmp r0,r8
ram:0005bcbe  be 0x0005bcfc
ram:0005bcc0  mov r6,r10
ram:0005bcc2  mov r10,r17
ram:0005bcc4  sub r7,r17
ram:0005bcc6  cmp r8,r17
ram:0005bcc8  bh 0x0005bcec
ram:0005bcca  mov r8,r14
ram:0005bccc  add r10,r14
ram:0005bcce  addi -0x1,r14,r10
ram:0005bcd2  mov r8,r13
ram:0005bcd4  add r7,r13
ram:0005bcd6  addi -0x1,r13,r7
ram:0005bcda  LAB_ram_0005bcda: ld.b 0x0[r7],r12
ram:0005bcde  add -0x1,r7
ram:0005bce0  st.b r12,0x0[r10]
ram:0005bce4  add -0x1,r10
ram:0005bce6  add -0x1,r8
ram:0005bce8  bne 0x0005bcda
ram:0005bcea  br 0x0005bcfc
ram:0005bcec  LAB_ram_0005bcec: ld.b 0x0[r7],r11
ram:0005bcf0  add 0x1,r7
ram:0005bcf2  st.b r11,0x0[r10]
ram:0005bcf6  add 0x1,r10
ram:0005bcf8  add -0x1,r8
ram:0005bcfa  bne 0x0005bcec
ram:0005bcfc  LAB_ram_0005bcfc: mov r6,r10
ram:0005bcfe  jmp [lp]
*/
