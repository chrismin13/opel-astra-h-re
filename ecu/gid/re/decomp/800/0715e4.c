// FUN_ram_000715e4 @ ram:000715e4  (120 bytes)

void FUN_ram_000715e4(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    if (*(int *)(uVar2 * 4 + param_1) != 0) {
      iVar1 = *(int *)(*(int *)(uVar2 * 4 + param_1) + 100);
      (**(code **)(iVar1 + 0x1c))((int)*(short *)(iVar1 + 0x18) + *(int *)(uVar2 * 4 + param_1));
    }
    uVar2 = uVar2 + 1 & 0xff;
  } while (uVar2 < 7);
  return;
}


/* ---- disassembly ----
ram:000715e4  add -0xc,sp
ram:000715e6  st.w lp,0x8[sp]
ram:000715ea  st.w r28,0x4[sp]
ram:000715ee  st.w r29,0x0[sp]
ram:000715f2  mov r6,r28
ram:000715f4  mov 0x0,r29
ram:000715f6  LAB_ram_000715f6: mov r29,r16
ram:000715f8  shl 0x2,r16
ram:000715fa  mov r16,r17
ram:000715fc  mov r17,r15
ram:000715fe  add r28,r15
ram:00071600  ld.w 0x0[r15],r14
ram:00071604  cmp r0,r14
ram:00071606  be 0x00071642
ram:00071608  mov r29,r12
ram:0007160a  shl 0x2,r12
ram:0007160c  mov r12,r13
ram:0007160e  mov r13,r11
ram:00071610  add r28,r11
ram:00071612  ld.w 0x0[r11],r10
ram:00071616  ld.w 0x64[r10],r10
ram:0007161a  addi 0x18,r10,r10
ram:0007161e  mov r29,r16
ram:00071620  shl 0x2,r16
ram:00071622  mov r16,r17
ram:00071624  mov r17,r15
ram:00071626  add r28,r15
ram:00071628  ld.h 0x0[r10],r13
ram:0007162c  ld.w 0x0[r15],r12
ram:00071630  mov r13,r14
ram:00071632  add r12,r14
ram:00071634  mov r14,r6
ram:00071636  ld.w 0x4[r10],r11
ram:0007163a  mov 0x71642,lp
ram:00071640  jmp [r11]
ram:00071642  LAB_ram_00071642: add 0x1,r29
ram:00071644  zxb r29
ram:00071646  mov r29,r10
ram:00071648  cmp 0x7,r10
ram:0007164a  bc 0x000715f6
ram:0007164c  ld.w 0x8[sp],lp
ram:00071650  ld.w 0x0[sp],r29
ram:00071654  ld.w 0x4[sp],r28
ram:00071658  add 0xc,sp
ram:0007165a  jmp [lp]
*/
