// CPanel_ctor_copy_b @ ram:000609e2  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CPanel_ctor_copy_b(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cb2cc;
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
ram:000609e2  add -0x8,sp
ram:000609e4  st.w lp,0x4[sp]
ram:000609e8  st.w r29,0x0[sp]
ram:000609ec  mov r6,r29
ram:000609ee  cmp r0,r29
ram:000609f0  bne 0x00060a00
ram:000609f2  movea 0x68,r0,r6
ram:000609f6  jarl 0x000b0a9c,lp
ram:000609fa  mov r10,r29
ram:000609fc  cmp r0,r29
ram:000609fe  be 0x00060a28
ram:00060a00  LAB_ram_00060a00: mov r29,r6
ram:00060a02  jarl 0x00067b36,lp
ram:00060a06  mov 0xcb2cc,r17
ram:00060a0c  st.w r17,0x2c[r29]
ram:00060a10  mov 0x0,r10
ram:00060a12  LAB_ram_00060a12: mov r10,r16
ram:00060a14  shl 0x2,r16
ram:00060a16  add r29,r16
ram:00060a18  st.w r0,0x30[r16]
ram:00060a1c  add 0x1,r10
ram:00060a1e  zxb r10
ram:00060a20  cmp 0xd,r10
ram:00060a22  bc 0x00060a12
ram:00060a24  st.h r0,0x64[r29]
ram:00060a28  LAB_ram_00060a28: mov r29,r10
ram:00060a2a  ld.w 0x0[sp],r29
ram:00060a2e  ld.w 0x4[sp],lp
ram:00060a32  add 0x8,sp
ram:00060a34  jmp [lp]
*/
