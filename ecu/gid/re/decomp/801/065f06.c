// FUN_ram_00065f06 @ ram:00065f06  (68 bytes)

undefined1 * FUN_ram_00065f06(undefined1 *param_1,undefined1 *param_2,uint param_3)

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
ram:00065f06  cmp r0,r8
ram:00065f08  be 0x00065f46
ram:00065f0a  mov r6,r10
ram:00065f0c  mov r10,r17
ram:00065f0e  sub r7,r17
ram:00065f10  cmp r8,r17
ram:00065f12  bh 0x00065f36
ram:00065f14  mov r8,r14
ram:00065f16  add r10,r14
ram:00065f18  addi -0x1,r14,r10
ram:00065f1c  mov r8,r13
ram:00065f1e  add r7,r13
ram:00065f20  addi -0x1,r13,r7
ram:00065f24  LAB_ram_00065f24: ld.b 0x0[r7],r12
ram:00065f28  add -0x1,r7
ram:00065f2a  st.b r12,0x0[r10]
ram:00065f2e  add -0x1,r10
ram:00065f30  add -0x1,r8
ram:00065f32  bne 0x00065f24
ram:00065f34  br 0x00065f46
ram:00065f36  LAB_ram_00065f36: ld.b 0x0[r7],r11
ram:00065f3a  add 0x1,r7
ram:00065f3c  st.b r11,0x0[r10]
ram:00065f40  add 0x1,r10
ram:00065f42  add -0x1,r8
ram:00065f44  bne 0x00065f36
ram:00065f46  LAB_ram_00065f46: mov r6,r10
ram:00065f48  jmp [lp]
*/
