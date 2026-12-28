// Mem_Move_r @ ram:00061fd2  (68 bytes)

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
ram:00061fd2  cmp r0,r8
ram:00061fd4  be 0x00062012
ram:00061fd6  mov r6,r10
ram:00061fd8  mov r10,r17
ram:00061fda  sub r7,r17
ram:00061fdc  cmp r8,r17
ram:00061fde  bh 0x00062002
ram:00061fe0  mov r8,r14
ram:00061fe2  add r10,r14
ram:00061fe4  addi -0x1,r14,r10
ram:00061fe8  mov r8,r13
ram:00061fea  add r7,r13
ram:00061fec  addi -0x1,r13,r7
ram:00061ff0  LAB_ram_00061ff0: ld.b 0x0[r7],r12
ram:00061ff4  add -0x1,r7
ram:00061ff6  st.b r12,0x0[r10]
ram:00061ffa  add -0x1,r10
ram:00061ffc  add -0x1,r8
ram:00061ffe  bne 0x00061ff0
ram:00062000  br 0x00062012
ram:00062002  LAB_ram_00062002: ld.b 0x0[r7],r11
ram:00062006  add 0x1,r7
ram:00062008  st.b r11,0x0[r10]
ram:0006200c  add 0x1,r10
ram:0006200e  add -0x1,r8
ram:00062010  bne 0x00062002
ram:00062012  LAB_ram_00062012: mov r6,r10
ram:00062014  jmp [lp]
*/
