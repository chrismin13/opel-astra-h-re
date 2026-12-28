// CPanel_ctor_copy_c @ ram:00061e98  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CPanel_ctor_copy_c(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca5a8;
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
ram:00061e98  add -0x8,sp
ram:00061e9a  st.w lp,0x4[sp]
ram:00061e9e  st.w r29,0x0[sp]
ram:00061ea2  mov r6,r29
ram:00061ea4  cmp r0,r29
ram:00061ea6  bne 0x00061eb6
ram:00061ea8  movea 0x68,r0,r6
ram:00061eac  jarl 0x000afbec,lp
ram:00061eb0  mov r10,r29
ram:00061eb2  cmp r0,r29
ram:00061eb4  be 0x00061ede
ram:00061eb6  LAB_ram_00061eb6: mov r29,r6
ram:00061eb8  jarl 0x00067a14,lp
ram:00061ebc  mov 0xca5a8,r17
ram:00061ec2  st.w r17,0x2c[r29]
ram:00061ec6  mov 0x0,r10
ram:00061ec8  LAB_ram_00061ec8: mov r10,r16
ram:00061eca  shl 0x2,r16
ram:00061ecc  add r29,r16
ram:00061ece  st.w r0,0x30[r16]
ram:00061ed2  add 0x1,r10
ram:00061ed4  zxb r10
ram:00061ed6  cmp 0xd,r10
ram:00061ed8  bc 0x00061ec8
ram:00061eda  st.h r0,0x64[r29]
ram:00061ede  LAB_ram_00061ede: mov r29,r10
ram:00061ee0  ld.w 0x0[sp],r29
ram:00061ee4  ld.w 0x4[sp],lp
ram:00061ee8  add 0x8,sp
ram:00061eea  jmp [lp]
*/
