// CPanel_ctor_copy_f @ ram:000668d8  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CPanel_ctor_copy_f(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ceb14;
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
ram:000668d8  add -0x8,sp
ram:000668da  st.w lp,0x4[sp]
ram:000668de  st.w r29,0x0[sp]
ram:000668e2  mov r6,r29
ram:000668e4  cmp r0,r29
ram:000668e6  bne 0x000668f6
ram:000668e8  movea 0x68,r0,r6
ram:000668ec  jarl 0x000b0a9c,lp
ram:000668f0  mov r10,r29
ram:000668f2  cmp r0,r29
ram:000668f4  be 0x0006691e
ram:000668f6  LAB_ram_000668f6: mov r29,r6
ram:000668f8  jarl 0x00067b36,lp
ram:000668fc  mov 0xceb14,r17
ram:00066902  st.w r17,0x2c[r29]
ram:00066906  mov 0x0,r10
ram:00066908  LAB_ram_00066908: mov r10,r16
ram:0006690a  shl 0x2,r16
ram:0006690c  add r29,r16
ram:0006690e  st.w r0,0x30[r16]
ram:00066912  add 0x1,r10
ram:00066914  zxb r10
ram:00066916  cmp 0xd,r10
ram:00066918  bc 0x00066908
ram:0006691a  st.h r0,0x64[r29]
ram:0006691e  LAB_ram_0006691e: mov r29,r10
ram:00066920  ld.w 0x0[sp],r29
ram:00066924  ld.w 0x4[sp],lp
ram:00066928  add 0x8,sp
ram:0006692a  jmp [lp]
*/
