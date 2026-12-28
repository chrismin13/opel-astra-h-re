// Mem_Move_q @ ram:00060b04  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_q(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00060b04  cmp r0,r8
ram:00060b06  be 0x00060b44
ram:00060b08  mov r6,r10
ram:00060b0a  mov r10,r17
ram:00060b0c  sub r7,r17
ram:00060b0e  cmp r8,r17
ram:00060b10  bh 0x00060b34
ram:00060b12  mov r8,r14
ram:00060b14  add r10,r14
ram:00060b16  addi -0x1,r14,r10
ram:00060b1a  mov r8,r13
ram:00060b1c  add r7,r13
ram:00060b1e  addi -0x1,r13,r7
ram:00060b22  LAB_ram_00060b22: ld.b 0x0[r7],r12
ram:00060b26  add -0x1,r7
ram:00060b28  st.b r12,0x0[r10]
ram:00060b2c  add -0x1,r10
ram:00060b2e  add -0x1,r8
ram:00060b30  bne 0x00060b22
ram:00060b32  br 0x00060b44
ram:00060b34  LAB_ram_00060b34: ld.b 0x0[r7],r11
ram:00060b38  add 0x1,r7
ram:00060b3a  st.b r11,0x0[r10]
ram:00060b3e  add 0x1,r10
ram:00060b40  add -0x1,r8
ram:00060b42  bne 0x00060b34
ram:00060b44  LAB_ram_00060b44: mov r6,r10
ram:00060b46  jmp [lp]
*/
