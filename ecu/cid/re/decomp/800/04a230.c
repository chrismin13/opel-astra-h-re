// Mem_Move @ ram:0004a230  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0004a230  cmp r0,r8
ram:0004a232  be 0x0004a270
ram:0004a234  mov r6,r10
ram:0004a236  mov r10,r17
ram:0004a238  sub r7,r17
ram:0004a23a  cmp r8,r17
ram:0004a23c  bh 0x0004a260
ram:0004a23e  mov r8,r14
ram:0004a240  add r10,r14
ram:0004a242  addi -0x1,r14,r10
ram:0004a246  mov r8,r13
ram:0004a248  add r7,r13
ram:0004a24a  addi -0x1,r13,r7
ram:0004a24e  LAB_ram_0004a24e: ld.b 0x0[r7],r12
ram:0004a252  add -0x1,r7
ram:0004a254  st.b r12,0x0[r10]
ram:0004a258  add -0x1,r10
ram:0004a25a  add -0x1,r8
ram:0004a25c  bne 0x0004a24e
ram:0004a25e  br 0x0004a270
ram:0004a260  LAB_ram_0004a260: ld.b 0x0[r7],r11
ram:0004a264  add 0x1,r7
ram:0004a266  st.b r11,0x0[r10]
ram:0004a26a  add 0x1,r10
ram:0004a26c  add -0x1,r8
ram:0004a26e  bne 0x0004a260
ram:0004a270  LAB_ram_0004a270: mov r6,r10
ram:0004a272  jmp [lp]
*/
