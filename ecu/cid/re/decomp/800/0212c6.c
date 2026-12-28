// theft_02121e @ ram:000212c6  (50 bytes)

/* Theft protection, not analysed */

void theft_02121e(undefined4 param_1,undefined2 *param_2,undefined1 *param_3,int param_4)

{
  uint uVar1;
  
  *param_2 = 0x4c6;
  *param_3 = 8;
  uVar1 = 0;
  do {
    *(undefined1 *)(uVar1 + param_4) = (&DAT_ram_01083c84)[uVar1];
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 8);
  return;
}


/* ---- disassembly ----
ram:000212c6  movea 0x4c6,r0,r17
ram:000212ca  st.h r17,0x0[r7]
ram:000212ce  mov 0x8,r16
ram:000212d0  st.b r16,0x0[r8]
ram:000212d4  mov 0x0,r10
ram:000212d6  LAB_ram_000212d6: mov r10,r15
ram:000212d8  add r9,r15
ram:000212da  mov 0x1083c84,r13
ram:000212e0  mov r10,r14
ram:000212e2  add r13,r14
ram:000212e4  ld.bu 0x0[r14],r12
ram:000212e8  st.b r12,0x0[r15]
ram:000212ec  add 0x1,r10
ram:000212ee  zxb r10
ram:000212f0  mov r10,r11
ram:000212f2  cmp 0x8,r11
ram:000212f4  bc 0x000212d6
ram:000212f6  jmp [lp]
*/
