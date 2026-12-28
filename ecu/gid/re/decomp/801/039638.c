// FUN_ram_00039638 @ ram:00039638  (124 bytes)

void FUN_ram_00039638(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  
  for (uVar1 = 0; uVar1 < *(ushort *)(param_1 + 0x14); uVar1 = uVar1 + 1 & 0xffff) {
    puVar2 = *(undefined4 **)(uVar1 * 4 + param_1);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = DAT_ram_010579b0;
      DAT_ram_010579b4 = DAT_ram_010579b4 + -1;
      DAT_ram_010579b0 = puVar2;
    }
    *(undefined4 *)(uVar1 * 4 + param_1) = 0;
  }
  for (; uVar1 < 5; uVar1 = uVar1 + 1 & 0xffff) {
    *(undefined4 *)(uVar1 * 4 + param_1) = 0;
  }
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x16) = 0;
  return;
}


/* ---- disassembly ----
ram:00039638  mov 0x0,r9
ram:0003963a  mov 0x0,r9
ram:0003963c  br 0x00039686
ram:0003963e  LAB_ram_0003963e: mov r9,r16
ram:00039640  shl 0x2,r16
ram:00039642  mov r16,r17
ram:00039644  mov r17,r15
ram:00039646  add r6,r15
ram:00039648  ld.w 0x0[r15],r10
ram:0003964c  cmp r0,r10
ram:0003964e  be 0x00039674
ram:00039650  movhi 0x105,r0,r14
ram:00039654  ld.w 0x79b0[r14],r14
ram:00039658  st.w r14,0x0[r10]
ram:0003965c  movhi 0x105,r0,r1
ram:00039660  st.w r10,0x79b0[r1]
ram:00039664  mov 0x1052870,r10
ram:0003966a  ld.hu 0x5144[r10],r13
ram:0003966e  add -0x1,r13
ram:00039670  st.h r13,0x5144[r10]
ram:00039674  LAB_ram_00039674: mov r9,r11
ram:00039676  shl 0x2,r11
ram:00039678  mov r11,r12
ram:0003967a  mov r12,r10
ram:0003967c  add r6,r10
ram:0003967e  st.w r0,0x0[r10]
ram:00039682  add 0x1,r9
ram:00039684  zxh r9
ram:00039686  LAB_ram_00039686: mov r9,r17
ram:00039688  ld.hu 0x14[r6],r16
ram:0003968c  cmp r16,r17
ram:0003968e  bc 0x0003963e
ram:00039690  br 0x000396a4
ram:00039692  LAB_ram_00039692: mov r9,r14
ram:00039694  shl 0x2,r14
ram:00039696  mov r14,r15
ram:00039698  mov r15,r13
ram:0003969a  add r6,r13
ram:0003969c  st.w r0,0x0[r13]
ram:000396a0  add 0x1,r9
ram:000396a2  zxh r9
ram:000396a4  LAB_ram_000396a4: mov r9,r12
ram:000396a6  cmp 0x5,r12
ram:000396a8  bc 0x00039692
ram:000396aa  st.h r0,0x14[r6]
ram:000396ae  st.h r0,0x16[r6]
ram:000396b2  jmp [lp]
*/
