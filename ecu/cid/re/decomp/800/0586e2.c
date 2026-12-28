// Mem_Move_i @ ram:000586e2  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_i(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:000586e2  cmp r0,r8
ram:000586e4  be 0x00058722
ram:000586e6  mov r6,r10
ram:000586e8  mov r10,r17
ram:000586ea  sub r7,r17
ram:000586ec  cmp r8,r17
ram:000586ee  bh 0x00058712
ram:000586f0  mov r8,r14
ram:000586f2  add r10,r14
ram:000586f4  addi -0x1,r14,r10
ram:000586f8  mov r8,r13
ram:000586fa  add r7,r13
ram:000586fc  addi -0x1,r13,r7
ram:00058700  LAB_ram_00058700: ld.b 0x0[r7],r12
ram:00058704  add -0x1,r7
ram:00058706  st.b r12,0x0[r10]
ram:0005870a  add -0x1,r10
ram:0005870c  add -0x1,r8
ram:0005870e  bne 0x00058700
ram:00058710  br 0x00058722
ram:00058712  LAB_ram_00058712: ld.b 0x0[r7],r11
ram:00058716  add 0x1,r7
ram:00058718  st.b r11,0x0[r10]
ram:0005871c  add 0x1,r10
ram:0005871e  add -0x1,r8
ram:00058720  bne 0x00058712
ram:00058722  LAB_ram_00058722: mov r6,r10
ram:00058724  jmp [lp]
*/
