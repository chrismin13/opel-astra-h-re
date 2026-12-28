// FUN_ram_0004688a @ ram:0004688a  (92 bytes)

void FUN_ram_0004688a(int param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  
  *(undefined4 *)(param_1 + 0x18) = *param_2;
  *(undefined1 *)(param_1 + 0x1c) = *(undefined1 *)(param_2 + 1);
  if (*(ushort *)((int)param_2 + 6) < 0x3ff) {
    uVar1 = *(undefined2 *)((int)param_2 + 6);
  }
  else {
    uVar1 = 0x3fe;
  }
  *(undefined2 *)(param_1 + 0x1e) = uVar1;
  if (*(ushort *)(param_2 + 2) < 0x400) {
    uVar1 = *(undefined2 *)(param_2 + 2);
  }
  else {
    uVar1 = 0x3ff;
  }
  *(undefined2 *)(param_1 + 0x20) = uVar1;
  *(undefined2 *)(param_1 + 0x22) = *(undefined2 *)((int)param_2 + 10);
  *(undefined2 *)(param_1 + 0x24) = *(undefined2 *)(param_2 + 3);
  return;
}


/* ---- disassembly ----
ram:0004688a  ld.w 0x0[r7],r17
ram:0004688e  st.w r17,0x18[r6]
ram:00046892  ld.b 0x4[r7],r16
ram:00046896  st.b r16,0x1c[r6]
ram:0004689a  ld.hu 0x6[r7],r15
ram:0004689e  addi -0x3ff,r15,r0
ram:000468a2  bnc 0x000468aa
ram:000468a4  movea 0x3fe,r0,r10
ram:000468a8  br 0x000468b4
ram:000468aa  LAB_ram_000468aa: ld.hu 0x6[r7],r14
ram:000468ae  mov r14,r13
ram:000468b0  zxh r13
ram:000468b2  mov r13,r10
ram:000468b4  LAB_ram_000468b4: st.h r10,0x1e[r6]
ram:000468b8  ld.hu 0x8[r7],r12
ram:000468bc  addi -0x400,r12,r0
ram:000468c0  bnc 0x000468c8
ram:000468c2  movea 0x3ff,r0,r10
ram:000468c6  br 0x000468d0
ram:000468c8  LAB_ram_000468c8: ld.hu 0x8[r7],r11
ram:000468cc  mov r11,r10
ram:000468ce  zxh r10
ram:000468d0  LAB_ram_000468d0: st.h r10,0x20[r6]
ram:000468d4  ld.hu 0xa[r7],r17
ram:000468d8  st.h r17,0x22[r6]
ram:000468dc  ld.hu 0xc[r7],r16
ram:000468e0  st.h r16,0x24[r6]
ram:000468e4  jmp [lp]
*/
