// FUN_ram_00065ecc @ ram:00065ecc  (68 bytes)

undefined1 * FUN_ram_00065ecc(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00065ecc  cmp r0,r8
ram:00065ece  be 0x00065f0c
ram:00065ed0  mov r6,r10
ram:00065ed2  mov r10,r17
ram:00065ed4  sub r7,r17
ram:00065ed6  cmp r8,r17
ram:00065ed8  bh 0x00065efc
ram:00065eda  mov r8,r14
ram:00065edc  add r10,r14
ram:00065ede  addi -0x1,r14,r10
ram:00065ee2  mov r8,r13
ram:00065ee4  add r7,r13
ram:00065ee6  addi -0x1,r13,r7
ram:00065eea  LAB_ram_00065eea: ld.b 0x0[r7],r12
ram:00065eee  add -0x1,r7
ram:00065ef0  st.b r12,0x0[r10]
ram:00065ef4  add -0x1,r10
ram:00065ef6  add -0x1,r8
ram:00065ef8  bne 0x00065eea
ram:00065efa  br 0x00065f0c
ram:00065efc  LAB_ram_00065efc: ld.b 0x0[r7],r11
ram:00065f00  add 0x1,r7
ram:00065f02  st.b r11,0x0[r10]
ram:00065f06  add 0x1,r10
ram:00065f08  add -0x1,r8
ram:00065f0a  bne 0x00065efc
ram:00065f0c  LAB_ram_00065f0c: mov r6,r10
ram:00065f0e  jmp [lp]
*/
