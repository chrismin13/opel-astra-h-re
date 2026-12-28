// FUN_ram_00046982 @ ram:00046982  (92 bytes)

void FUN_ram_00046982(int param_1,undefined4 *param_2)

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
ram:00046982  ld.w 0x0[r7],r17
ram:00046986  st.w r17,0x18[r6]
ram:0004698a  ld.b 0x4[r7],r16
ram:0004698e  st.b r16,0x1c[r6]
ram:00046992  ld.hu 0x6[r7],r15
ram:00046996  addi -0x3ff,r15,r0
ram:0004699a  bnc 0x000469a2
ram:0004699c  movea 0x3fe,r0,r10
ram:000469a0  br 0x000469ac
ram:000469a2  LAB_ram_000469a2: ld.hu 0x6[r7],r14
ram:000469a6  mov r14,r13
ram:000469a8  zxh r13
ram:000469aa  mov r13,r10
ram:000469ac  LAB_ram_000469ac: st.h r10,0x1e[r6]
ram:000469b0  ld.hu 0x8[r7],r12
ram:000469b4  addi -0x400,r12,r0
ram:000469b8  bnc 0x000469c0
ram:000469ba  movea 0x3ff,r0,r10
ram:000469be  br 0x000469c8
ram:000469c0  LAB_ram_000469c0: ld.hu 0x8[r7],r11
ram:000469c4  mov r11,r10
ram:000469c6  zxh r10
ram:000469c8  LAB_ram_000469c8: st.h r10,0x20[r6]
ram:000469cc  ld.hu 0xa[r7],r17
ram:000469d0  st.h r17,0x22[r6]
ram:000469d4  ld.hu 0xc[r7],r16
ram:000469d8  st.h r16,0x24[r6]
ram:000469dc  jmp [lp]
*/
