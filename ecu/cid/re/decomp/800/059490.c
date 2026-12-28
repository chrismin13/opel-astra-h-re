// CPanel_ctor_copy @ ram:00059490  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CPanel_ctor_copy(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c9250;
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
ram:00059490  add -0x8,sp
ram:00059492  st.w lp,0x4[sp]
ram:00059496  st.w r29,0x0[sp]
ram:0005949a  mov r6,r29
ram:0005949c  cmp r0,r29
ram:0005949e  bne 0x000594ae
ram:000594a0  movea 0x68,r0,r6
ram:000594a4  jarl 0x000afbec,lp
ram:000594a8  mov r10,r29
ram:000594aa  cmp r0,r29
ram:000594ac  be 0x000594d6
ram:000594ae  LAB_ram_000594ae: mov r29,r6
ram:000594b0  jarl 0x00067a14,lp
ram:000594b4  mov 0xc9250,r17
ram:000594ba  st.w r17,0x2c[r29]
ram:000594be  mov 0x0,r10
ram:000594c0  LAB_ram_000594c0: mov r10,r16
ram:000594c2  shl 0x2,r16
ram:000594c4  add r29,r16
ram:000594c6  st.w r0,0x30[r16]
ram:000594ca  add 0x1,r10
ram:000594cc  zxb r10
ram:000594ce  cmp 0xd,r10
ram:000594d0  bc 0x000594c0
ram:000594d2  st.h r0,0x64[r29]
ram:000594d6  LAB_ram_000594d6: mov r29,r10
ram:000594d8  ld.w 0x0[sp],r29
ram:000594dc  ld.w 0x4[sp],lp
ram:000594e0  add 0x8,sp
ram:000594e2  jmp [lp]
*/
