// CPanel_ctor_copy_e @ ram:00065f6e  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CPanel_ctor_copy_e(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cb9f0;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1 + 0x30) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 0xd);
    *(undefined2 *)(param_1 + 100) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00065f6e  add -0x8,sp
ram:00065f70  st.w lp,0x4[sp]
ram:00065f74  st.w r29,0x0[sp]
ram:00065f78  mov r6,r29
ram:00065f7a  cmp r0,r29
ram:00065f7c  bne 0x00065f8c
ram:00065f7e  movea 0x68,r0,r6
ram:00065f82  jarl 0x000afbec,lp
ram:00065f86  mov r10,r29
ram:00065f88  cmp r0,r29
ram:00065f8a  be 0x00065fb4
ram:00065f8c  LAB_ram_00065f8c: mov r29,r6
ram:00065f8e  jarl 0x00067a14,lp
ram:00065f92  mov 0xcb9f0,r17
ram:00065f98  st.w r17,0x2c[r29]
ram:00065f9c  mov 0x0,r10
ram:00065f9e  LAB_ram_00065f9e: mov r10,r16
ram:00065fa0  shl 0x2,r16
ram:00065fa2  add r29,r16
ram:00065fa4  st.w r0,0x30[r16]
ram:00065fa8  add 0x1,r10
ram:00065faa  zxb r10
ram:00065fac  cmp 0xd,r10
ram:00065fae  bc 0x00065f9e
ram:00065fb0  st.h r0,0x64[r29]
ram:00065fb4  LAB_ram_00065fb4: mov r29,r10
ram:00065fb6  ld.w 0x0[sp],r29
ram:00065fba  ld.w 0x4[sp],lp
ram:00065fbe  add 0x8,sp
ram:00065fc0  jmp [lp]
*/
