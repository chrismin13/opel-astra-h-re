// CNaviPictogram_ctorBase @ ram:000571c8  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CNaviPictogram_ctorBase(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c96a8;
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
ram:000571c8  add -0x8,sp
ram:000571ca  st.w lp,0x4[sp]
ram:000571ce  st.w r29,0x0[sp]
ram:000571d2  mov r6,r29
ram:000571d4  cmp r0,r29
ram:000571d6  bne 0x000571e6
ram:000571d8  movea 0x68,r0,r6
ram:000571dc  jarl 0x000b0a9c,lp
ram:000571e0  mov r10,r29
ram:000571e2  cmp r0,r29
ram:000571e4  be 0x0005720e
ram:000571e6  LAB_ram_000571e6: mov r29,r6
ram:000571e8  jarl 0x00067b36,lp
ram:000571ec  mov 0xc96a8,r17
ram:000571f2  st.w r17,0x2c[r29]
ram:000571f6  mov 0x0,r10
ram:000571f8  LAB_ram_000571f8: mov r10,r16
ram:000571fa  shl 0x2,r16
ram:000571fc  add r29,r16
ram:000571fe  st.w r0,0x30[r16]
ram:00057202  add 0x1,r10
ram:00057204  zxb r10
ram:00057206  cmp 0xd,r10
ram:00057208  bc 0x000571f8
ram:0005720a  st.h r0,0x64[r29]
ram:0005720e  LAB_ram_0005720e: mov r29,r10
ram:00057210  ld.w 0x0[sp],r29
ram:00057214  ld.w 0x4[sp],lp
ram:00057218  add 0x8,sp
ram:0005721a  jmp [lp]
*/
