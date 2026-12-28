// Mem_Move_e @ ram:00052ff8  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_e(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00052ff8  cmp r0,r8
ram:00052ffa  be 0x00053038
ram:00052ffc  mov r6,r10
ram:00052ffe  mov r10,r17
ram:00053000  sub r7,r17
ram:00053002  cmp r8,r17
ram:00053004  bh 0x00053028
ram:00053006  mov r8,r14
ram:00053008  add r10,r14
ram:0005300a  addi -0x1,r14,r10
ram:0005300e  mov r8,r13
ram:00053010  add r7,r13
ram:00053012  addi -0x1,r13,r7
ram:00053016  LAB_ram_00053016: ld.b 0x0[r7],r12
ram:0005301a  add -0x1,r7
ram:0005301c  st.b r12,0x0[r10]
ram:00053020  add -0x1,r10
ram:00053022  add -0x1,r8
ram:00053024  bne 0x00053016
ram:00053026  br 0x00053038
ram:00053028  LAB_ram_00053028: ld.b 0x0[r7],r11
ram:0005302c  add 0x1,r7
ram:0005302e  st.b r11,0x0[r10]
ram:00053032  add 0x1,r10
ram:00053034  add -0x1,r8
ram:00053036  bne 0x00053028
ram:00053038  LAB_ram_00053038: mov r6,r10
ram:0005303a  jmp [lp]
*/
