// CPanel_ctor_copy_d @ ram:0006256e  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CPanel_ctor_copy_d(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cb764;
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
ram:0006256e  add -0x8,sp
ram:00062570  st.w lp,0x4[sp]
ram:00062574  st.w r29,0x0[sp]
ram:00062578  mov r6,r29
ram:0006257a  cmp r0,r29
ram:0006257c  bne 0x0006258c
ram:0006257e  movea 0x68,r0,r6
ram:00062582  jarl 0x000b0a9c,lp
ram:00062586  mov r10,r29
ram:00062588  cmp r0,r29
ram:0006258a  be 0x000625b4
ram:0006258c  LAB_ram_0006258c: mov r29,r6
ram:0006258e  jarl 0x00067b36,lp
ram:00062592  mov 0xcb764,r17
ram:00062598  st.w r17,0x2c[r29]
ram:0006259c  mov 0x0,r10
ram:0006259e  LAB_ram_0006259e: mov r10,r16
ram:000625a0  shl 0x2,r16
ram:000625a2  add r29,r16
ram:000625a4  st.w r0,0x30[r16]
ram:000625a8  add 0x1,r10
ram:000625aa  zxb r10
ram:000625ac  cmp 0xd,r10
ram:000625ae  bc 0x0006259e
ram:000625b0  st.h r0,0x64[r29]
ram:000625b4  LAB_ram_000625b4: mov r29,r10
ram:000625b6  ld.w 0x0[sp],r29
ram:000625ba  ld.w 0x4[sp],lp
ram:000625be  add 0x8,sp
ram:000625c0  jmp [lp]
*/
