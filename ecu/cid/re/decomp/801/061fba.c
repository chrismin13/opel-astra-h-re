// CPanel_ctor_copy_c @ ram:00061fba  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CPanel_ctor_copy_c(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cb4e4;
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
ram:00061fba  add -0x8,sp
ram:00061fbc  st.w lp,0x4[sp]
ram:00061fc0  st.w r29,0x0[sp]
ram:00061fc4  mov r6,r29
ram:00061fc6  cmp r0,r29
ram:00061fc8  bne 0x00061fd8
ram:00061fca  movea 0x68,r0,r6
ram:00061fce  jarl 0x000b0a9c,lp
ram:00061fd2  mov r10,r29
ram:00061fd4  cmp r0,r29
ram:00061fd6  be 0x00062000
ram:00061fd8  LAB_ram_00061fd8: mov r29,r6
ram:00061fda  jarl 0x00067b36,lp
ram:00061fde  mov 0xcb4e4,r17
ram:00061fe4  st.w r17,0x2c[r29]
ram:00061fe8  mov 0x0,r10
ram:00061fea  LAB_ram_00061fea: mov r10,r16
ram:00061fec  shl 0x2,r16
ram:00061fee  add r29,r16
ram:00061ff0  st.w r0,0x30[r16]
ram:00061ff4  add 0x1,r10
ram:00061ff6  zxb r10
ram:00061ff8  cmp 0xd,r10
ram:00061ffa  bc 0x00061fea
ram:00061ffc  st.h r0,0x64[r29]
ram:00062000  LAB_ram_00062000: mov r29,r10
ram:00062002  ld.w 0x0[sp],r29
ram:00062006  ld.w 0x4[sp],lp
ram:0006200a  add 0x8,sp
ram:0006200c  jmp [lp]
*/
