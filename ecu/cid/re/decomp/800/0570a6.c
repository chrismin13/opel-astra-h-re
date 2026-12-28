// CNaviPictogram_ctorBase @ ram:000570a6  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CNaviPictogram_ctorBase(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c876c;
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
ram:000570a6  add -0x8,sp
ram:000570a8  st.w lp,0x4[sp]
ram:000570ac  st.w r29,0x0[sp]
ram:000570b0  mov r6,r29
ram:000570b2  cmp r0,r29
ram:000570b4  bne 0x000570c4
ram:000570b6  movea 0x68,r0,r6
ram:000570ba  jarl 0x000afbec,lp
ram:000570be  mov r10,r29
ram:000570c0  cmp r0,r29
ram:000570c2  be 0x000570ec
ram:000570c4  LAB_ram_000570c4: mov r29,r6
ram:000570c6  jarl 0x00067a14,lp
ram:000570ca  mov 0xc876c,r17
ram:000570d0  st.w r17,0x2c[r29]
ram:000570d4  mov 0x0,r10
ram:000570d6  LAB_ram_000570d6: mov r10,r16
ram:000570d8  shl 0x2,r16
ram:000570da  add r29,r16
ram:000570dc  st.w r0,0x30[r16]
ram:000570e0  add 0x1,r10
ram:000570e2  zxb r10
ram:000570e4  cmp 0xd,r10
ram:000570e6  bc 0x000570d6
ram:000570e8  st.h r0,0x64[r29]
ram:000570ec  LAB_ram_000570ec: mov r29,r10
ram:000570ee  ld.w 0x0[sp],r29
ram:000570f2  ld.w 0x4[sp],lp
ram:000570f6  add 0x8,sp
ram:000570f8  jmp [lp]
*/
