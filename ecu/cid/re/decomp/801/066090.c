// CPanel_ctor_copy_e @ ram:00066090  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CPanel_ctor_copy_e(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cc92c;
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
ram:00066090  add -0x8,sp
ram:00066092  st.w lp,0x4[sp]
ram:00066096  st.w r29,0x0[sp]
ram:0006609a  mov r6,r29
ram:0006609c  cmp r0,r29
ram:0006609e  bne 0x000660ae
ram:000660a0  movea 0x68,r0,r6
ram:000660a4  jarl 0x000b0a9c,lp
ram:000660a8  mov r10,r29
ram:000660aa  cmp r0,r29
ram:000660ac  be 0x000660d6
ram:000660ae  LAB_ram_000660ae: mov r29,r6
ram:000660b0  jarl 0x00067b36,lp
ram:000660b4  mov 0xcc92c,r17
ram:000660ba  st.w r17,0x2c[r29]
ram:000660be  mov 0x0,r10
ram:000660c0  LAB_ram_000660c0: mov r10,r16
ram:000660c2  shl 0x2,r16
ram:000660c4  add r29,r16
ram:000660c6  st.w r0,0x30[r16]
ram:000660ca  add 0x1,r10
ram:000660cc  zxb r10
ram:000660ce  cmp 0xd,r10
ram:000660d0  bc 0x000660c0
ram:000660d2  st.h r0,0x64[r29]
ram:000660d6  LAB_ram_000660d6: mov r29,r10
ram:000660d8  ld.w 0x0[sp],r29
ram:000660dc  ld.w 0x4[sp],lp
ram:000660e0  add 0x8,sp
ram:000660e2  jmp [lp]
*/
