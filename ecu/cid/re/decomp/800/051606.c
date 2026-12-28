// Mem_Move_d @ ram:00051606  (68 bytes)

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
ram:00051606  cmp r0,r8
ram:00051608  be 0x00051646
ram:0005160a  mov r6,r10
ram:0005160c  mov r10,r17
ram:0005160e  sub r7,r17
ram:00051610  cmp r8,r17
ram:00051612  bh 0x00051636
ram:00051614  mov r8,r14
ram:00051616  add r10,r14
ram:00051618  addi -0x1,r14,r10
ram:0005161c  mov r8,r13
ram:0005161e  add r7,r13
ram:00051620  addi -0x1,r13,r7
ram:00051624  LAB_ram_00051624: ld.b 0x0[r7],r12
ram:00051628  add -0x1,r7
ram:0005162a  st.b r12,0x0[r10]
ram:0005162e  add -0x1,r10
ram:00051630  add -0x1,r8
ram:00051632  bne 0x00051624
ram:00051634  br 0x00051646
ram:00051636  LAB_ram_00051636: ld.b 0x0[r7],r11
ram:0005163a  add 0x1,r7
ram:0005163c  st.b r11,0x0[r10]
ram:00051640  add 0x1,r10
ram:00051642  add -0x1,r8
ram:00051644  bne 0x00051636
ram:00051646  LAB_ram_00051646: mov r6,r10
ram:00051648  jmp [lp]
*/
