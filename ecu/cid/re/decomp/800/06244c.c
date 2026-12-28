// CPanel_ctor_copy_d @ ram:0006244c  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CPanel_ctor_copy_d(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca828;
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
ram:0006244c  add -0x8,sp
ram:0006244e  st.w lp,0x4[sp]
ram:00062452  st.w r29,0x0[sp]
ram:00062456  mov r6,r29
ram:00062458  cmp r0,r29
ram:0006245a  bne 0x0006246a
ram:0006245c  movea 0x68,r0,r6
ram:00062460  jarl 0x000afbec,lp
ram:00062464  mov r10,r29
ram:00062466  cmp r0,r29
ram:00062468  be 0x00062492
ram:0006246a  LAB_ram_0006246a: mov r29,r6
ram:0006246c  jarl 0x00067a14,lp
ram:00062470  mov 0xca828,r17
ram:00062476  st.w r17,0x2c[r29]
ram:0006247a  mov 0x0,r10
ram:0006247c  LAB_ram_0006247c: mov r10,r16
ram:0006247e  shl 0x2,r16
ram:00062480  add r29,r16
ram:00062482  st.w r0,0x30[r16]
ram:00062486  add 0x1,r10
ram:00062488  zxb r10
ram:0006248a  cmp 0xd,r10
ram:0006248c  bc 0x0006247c
ram:0006248e  st.h r0,0x64[r29]
ram:00062492  LAB_ram_00062492: mov r29,r10
ram:00062494  ld.w 0x0[sp],r29
ram:00062498  ld.w 0x4[sp],lp
ram:0006249c  add 0x8,sp
ram:0006249e  jmp [lp]
*/
