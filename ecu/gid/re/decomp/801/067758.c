// FUN_ram_00067758 @ ram:00067758  (68 bytes)

undefined1 * FUN_ram_00067758(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00067758  cmp r0,r8
ram:0006775a  be 0x00067798
ram:0006775c  mov r6,r10
ram:0006775e  mov r10,r17
ram:00067760  sub r7,r17
ram:00067762  cmp r8,r17
ram:00067764  bh 0x00067788
ram:00067766  mov r8,r14
ram:00067768  add r10,r14
ram:0006776a  addi -0x1,r14,r10
ram:0006776e  mov r8,r13
ram:00067770  add r7,r13
ram:00067772  addi -0x1,r13,r7
ram:00067776  LAB_ram_00067776: ld.b 0x0[r7],r12
ram:0006777a  add -0x1,r7
ram:0006777c  st.b r12,0x0[r10]
ram:00067780  add -0x1,r10
ram:00067782  add -0x1,r8
ram:00067784  bne 0x00067776
ram:00067786  br 0x00067798
ram:00067788  LAB_ram_00067788: ld.b 0x0[r7],r11
ram:0006778c  add 0x1,r7
ram:0006778e  st.b r11,0x0[r10]
ram:00067792  add 0x1,r10
ram:00067794  add -0x1,r8
ram:00067796  bne 0x00067788
ram:00067798  LAB_ram_00067798: mov r6,r10
ram:0006779a  jmp [lp]
*/
