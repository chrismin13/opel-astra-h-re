// CPanel_ctor_copy @ ram:000595b2  (84 bytes)

/* copy of CPanel_ctor (4f008), same code */

int CPanel_ctor_copy(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = operator_new(0x68), param_1 != 0)) {
    CWnd_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ca18c;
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
ram:000595b2  add -0x8,sp
ram:000595b4  st.w lp,0x4[sp]
ram:000595b8  st.w r29,0x0[sp]
ram:000595bc  mov r6,r29
ram:000595be  cmp r0,r29
ram:000595c0  bne 0x000595d0
ram:000595c2  movea 0x68,r0,r6
ram:000595c6  jarl 0x000b0a9c,lp
ram:000595ca  mov r10,r29
ram:000595cc  cmp r0,r29
ram:000595ce  be 0x000595f8
ram:000595d0  LAB_ram_000595d0: mov r29,r6
ram:000595d2  jarl 0x00067b36,lp
ram:000595d6  mov 0xca18c,r17
ram:000595dc  st.w r17,0x2c[r29]
ram:000595e0  mov 0x0,r10
ram:000595e2  LAB_ram_000595e2: mov r10,r16
ram:000595e4  shl 0x2,r16
ram:000595e6  add r29,r16
ram:000595e8  st.w r0,0x30[r16]
ram:000595ec  add 0x1,r10
ram:000595ee  zxb r10
ram:000595f0  cmp 0xd,r10
ram:000595f2  bc 0x000595e2
ram:000595f4  st.h r0,0x64[r29]
ram:000595f8  LAB_ram_000595f8: mov r29,r10
ram:000595fa  ld.w 0x0[sp],r29
ram:000595fe  ld.w 0x4[sp],lp
ram:00059602  add 0x8,sp
ram:00059604  jmp [lp]
*/
