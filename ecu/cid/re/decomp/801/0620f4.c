// Mem_Move_r @ ram:000620f4  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_r(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:000620f4  cmp r0,r8
ram:000620f6  be 0x00062134
ram:000620f8  mov r6,r10
ram:000620fa  mov r10,r17
ram:000620fc  sub r7,r17
ram:000620fe  cmp r8,r17
ram:00062100  bh 0x00062124
ram:00062102  mov r8,r14
ram:00062104  add r10,r14
ram:00062106  addi -0x1,r14,r10
ram:0006210a  mov r8,r13
ram:0006210c  add r7,r13
ram:0006210e  addi -0x1,r13,r7
ram:00062112  LAB_ram_00062112: ld.b 0x0[r7],r12
ram:00062116  add -0x1,r7
ram:00062118  st.b r12,0x0[r10]
ram:0006211c  add -0x1,r10
ram:0006211e  add -0x1,r8
ram:00062120  bne 0x00062112
ram:00062122  br 0x00062134
ram:00062124  LAB_ram_00062124: ld.b 0x0[r7],r11
ram:00062128  add 0x1,r7
ram:0006212a  st.b r11,0x0[r10]
ram:0006212e  add 0x1,r10
ram:00062130  add -0x1,r8
ram:00062132  bne 0x00062124
ram:00062134  LAB_ram_00062134: mov r6,r10
ram:00062136  jmp [lp]
*/
