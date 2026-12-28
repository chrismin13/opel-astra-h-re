// Mem_Move_c @ ram:0004cc08  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_c(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:0004cc08  cmp r0,r8
ram:0004cc0a  be 0x0004cc48
ram:0004cc0c  mov r6,r10
ram:0004cc0e  mov r10,r17
ram:0004cc10  sub r7,r17
ram:0004cc12  cmp r8,r17
ram:0004cc14  bh 0x0004cc38
ram:0004cc16  mov r8,r14
ram:0004cc18  add r10,r14
ram:0004cc1a  addi -0x1,r14,r10
ram:0004cc1e  mov r8,r13
ram:0004cc20  add r7,r13
ram:0004cc22  addi -0x1,r13,r7
ram:0004cc26  LAB_ram_0004cc26: ld.b 0x0[r7],r12
ram:0004cc2a  add -0x1,r7
ram:0004cc2c  st.b r12,0x0[r10]
ram:0004cc30  add -0x1,r10
ram:0004cc32  add -0x1,r8
ram:0004cc34  bne 0x0004cc26
ram:0004cc36  br 0x0004cc48
ram:0004cc38  LAB_ram_0004cc38: ld.b 0x0[r7],r11
ram:0004cc3c  add 0x1,r7
ram:0004cc3e  st.b r11,0x0[r10]
ram:0004cc42  add 0x1,r10
ram:0004cc44  add -0x1,r8
ram:0004cc46  bne 0x0004cc38
ram:0004cc48  LAB_ram_0004cc48: mov r6,r10
ram:0004cc4a  jmp [lp]
*/
