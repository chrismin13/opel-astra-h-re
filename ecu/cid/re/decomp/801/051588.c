// CIcon_dtor @ ram:00051588  (68 bytes)

/* takes the object apart */

void CIcon_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c7f18;
    *(undefined4 *)(param_1 + 0x78) = 0;
    CWnd_dtor(param_1,0);
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:00051588  add -0xc,sp
ram:0005158a  st.w lp,0x8[sp]
ram:0005158e  st.w r28,0x4[sp]
ram:00051592  st.w r29,0x0[sp]
ram:00051596  mov r6,r29
ram:00051598  mov r7,r28
ram:0005159a  cmp r0,r29
ram:0005159c  be 0x000515bc
ram:0005159e  mov 0xc7f18,r17
ram:000515a4  st.w r17,0x2c[r29]
ram:000515a8  st.w r0,0x78[r29]
ram:000515ac  mov 0x0,r7
ram:000515ae  jarl 0x00067af8,lp
ram:000515b2  shr 0x1,r28
ram:000515b4  bnc 0x000515bc
ram:000515b6  mov r29,r6
ram:000515b8  jarl 0x000b0c1e,lp
ram:000515bc  LAB_ram_000515bc: ld.w 0x4[sp],r28
ram:000515c0  ld.w 0x0[sp],r29
ram:000515c4  ld.w 0x8[sp],lp
ram:000515c8  add 0xc,sp
ram:000515ca  jmp [lp]
*/
