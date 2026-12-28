// Mem_Move_e @ ram:00052ed6  (68 bytes)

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
ram:00052ed6  cmp r0,r8
ram:00052ed8  be 0x00052f16
ram:00052eda  mov r6,r10
ram:00052edc  mov r10,r17
ram:00052ede  sub r7,r17
ram:00052ee0  cmp r8,r17
ram:00052ee2  bh 0x00052f06
ram:00052ee4  mov r8,r14
ram:00052ee6  add r10,r14
ram:00052ee8  addi -0x1,r14,r10
ram:00052eec  mov r8,r13
ram:00052eee  add r7,r13
ram:00052ef0  addi -0x1,r13,r7
ram:00052ef4  LAB_ram_00052ef4: ld.b 0x0[r7],r12
ram:00052ef8  add -0x1,r7
ram:00052efa  st.b r12,0x0[r10]
ram:00052efe  add -0x1,r10
ram:00052f00  add -0x1,r8
ram:00052f02  bne 0x00052ef4
ram:00052f04  br 0x00052f16
ram:00052f06  LAB_ram_00052f06: ld.b 0x0[r7],r11
ram:00052f0a  add 0x1,r7
ram:00052f0c  st.b r11,0x0[r10]
ram:00052f10  add 0x1,r10
ram:00052f12  add -0x1,r8
ram:00052f14  bne 0x00052f06
ram:00052f16  LAB_ram_00052f16: mov r6,r10
ram:00052f18  jmp [lp]
*/
