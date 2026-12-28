// Mem_Move_o @ ram:0005f1d0  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_o(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0005f1d0  cmp r0,r8
ram:0005f1d2  be 0x0005f210
ram:0005f1d4  mov r6,r10
ram:0005f1d6  mov r10,r17
ram:0005f1d8  sub r7,r17
ram:0005f1da  cmp r8,r17
ram:0005f1dc  bh 0x0005f200
ram:0005f1de  mov r8,r14
ram:0005f1e0  add r10,r14
ram:0005f1e2  addi -0x1,r14,r10
ram:0005f1e6  mov r8,r13
ram:0005f1e8  add r7,r13
ram:0005f1ea  addi -0x1,r13,r7
ram:0005f1ee  LAB_ram_0005f1ee: ld.b 0x0[r7],r12
ram:0005f1f2  add -0x1,r7
ram:0005f1f4  st.b r12,0x0[r10]
ram:0005f1f8  add -0x1,r10
ram:0005f1fa  add -0x1,r8
ram:0005f1fc  bne 0x0005f1ee
ram:0005f1fe  br 0x0005f210
ram:0005f200  LAB_ram_0005f200: ld.b 0x0[r7],r11
ram:0005f204  add 0x1,r7
ram:0005f206  st.b r11,0x0[r10]
ram:0005f20a  add 0x1,r10
ram:0005f20c  add -0x1,r8
ram:0005f20e  bne 0x0005f200
ram:0005f210  LAB_ram_0005f210: mov r6,r10
ram:0005f212  jmp [lp]
*/
