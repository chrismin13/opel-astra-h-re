// CPanel_ctor_copy_b @ ram:000608c0  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CPanel_ctor_copy_b(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca390;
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
ram:000608c0  add -0x8,sp
ram:000608c2  st.w lp,0x4[sp]
ram:000608c6  st.w r29,0x0[sp]
ram:000608ca  mov r6,r29
ram:000608cc  cmp r0,r29
ram:000608ce  bne 0x000608de
ram:000608d0  movea 0x68,r0,r6
ram:000608d4  jarl 0x000afbec,lp
ram:000608d8  mov r10,r29
ram:000608da  cmp r0,r29
ram:000608dc  be 0x00060906
ram:000608de  LAB_ram_000608de: mov r29,r6
ram:000608e0  jarl 0x00067a14,lp
ram:000608e4  mov 0xca390,r17
ram:000608ea  st.w r17,0x2c[r29]
ram:000608ee  mov 0x0,r10
ram:000608f0  LAB_ram_000608f0: mov r10,r16
ram:000608f2  shl 0x2,r16
ram:000608f4  add r29,r16
ram:000608f6  st.w r0,0x30[r16]
ram:000608fa  add 0x1,r10
ram:000608fc  zxb r10
ram:000608fe  cmp 0xd,r10
ram:00060900  bc 0x000608f0
ram:00060902  st.h r0,0x64[r29]
ram:00060906  LAB_ram_00060906: mov r29,r10
ram:00060908  ld.w 0x0[sp],r29
ram:0006090c  ld.w 0x4[sp],lp
ram:00060910  add 0x8,sp
ram:00060912  jmp [lp]
*/
