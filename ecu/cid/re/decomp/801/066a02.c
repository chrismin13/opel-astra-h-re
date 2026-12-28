// Mem_Move_u @ ram:00066a02  (68 bytes)

/* memory copy, works with overlapping areas */

undefined1 * Mem_Move_u(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00066a02  cmp r0,r8
ram:00066a04  be 0x00066a42
ram:00066a06  mov r6,r10
ram:00066a08  mov r10,r17
ram:00066a0a  sub r7,r17
ram:00066a0c  cmp r8,r17
ram:00066a0e  bh 0x00066a32
ram:00066a10  mov r8,r14
ram:00066a12  add r10,r14
ram:00066a14  addi -0x1,r14,r10
ram:00066a18  mov r8,r13
ram:00066a1a  add r7,r13
ram:00066a1c  addi -0x1,r13,r7
ram:00066a20  LAB_ram_00066a20: ld.b 0x0[r7],r12
ram:00066a24  add -0x1,r7
ram:00066a26  st.b r12,0x0[r10]
ram:00066a2a  add -0x1,r10
ram:00066a2c  add -0x1,r8
ram:00066a2e  bne 0x00066a20
ram:00066a30  br 0x00066a42
ram:00066a32  LAB_ram_00066a32: ld.b 0x0[r7],r11
ram:00066a36  add 0x1,r7
ram:00066a38  st.b r11,0x0[r10]
ram:00066a3c  add 0x1,r10
ram:00066a3e  add -0x1,r8
ram:00066a40  bne 0x00066a32
ram:00066a42  LAB_ram_00066a42: mov r6,r10
ram:00066a44  jmp [lp]
*/
