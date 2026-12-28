// Mem_Move_d @ ram:00051728  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_d(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00051728  cmp r0,r8
ram:0005172a  be 0x00051768
ram:0005172c  mov r6,r10
ram:0005172e  mov r10,r17
ram:00051730  sub r7,r17
ram:00051732  cmp r8,r17
ram:00051734  bh 0x00051758
ram:00051736  mov r8,r14
ram:00051738  add r10,r14
ram:0005173a  addi -0x1,r14,r10
ram:0005173e  mov r8,r13
ram:00051740  add r7,r13
ram:00051742  addi -0x1,r13,r7
ram:00051746  LAB_ram_00051746: ld.b 0x0[r7],r12
ram:0005174a  add -0x1,r7
ram:0005174c  st.b r12,0x0[r10]
ram:00051750  add -0x1,r10
ram:00051752  add -0x1,r8
ram:00051754  bne 0x00051746
ram:00051756  br 0x00051768
ram:00051758  LAB_ram_00051758: ld.b 0x0[r7],r11
ram:0005175c  add 0x1,r7
ram:0005175e  st.b r11,0x0[r10]
ram:00051762  add 0x1,r10
ram:00051764  add -0x1,r8
ram:00051766  bne 0x00051758
ram:00051768  LAB_ram_00051768: mov r6,r10
ram:0005176a  jmp [lp]
*/
