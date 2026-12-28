// CTypewriter_dtor @ ram:0006475e  (126 bytes)

/* takes the object apart */

void CTypewriter_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000cbeb8;
    *(undefined4 *)(param_1 + 0x488) = 0;
    CLensItem_dtor(param_1 + 0xca4,2);
    cxx_vec_delete_default(param_1 + 0x188,3,0xd4,Pool_Dtor1_copy,0,0);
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
ram:0006475e  addi -0x14,sp,sp
ram:00064762  st.w lp,0x10[sp]
ram:00064766  st.w r28,0xc[sp]
ram:0006476a  st.w r29,0x8[sp]
ram:0006476e  mov r6,r29
ram:00064770  mov r7,r28
ram:00064772  cmp r0,r29
ram:00064774  be 0x000647ca
ram:00064776  mov 0xcbeb8,r17
ram:0006477c  st.w r17,0x2c[r29]
ram:00064780  st.w r0,0x488[r29]
ram:00064784  movea 0xca4,r29,r6
ram:00064788  mov 0x2,r7
ram:0006478a  jarl 0x0004a2ac,lp
ram:0006478e  movea 0x188,r29,r6
ram:00064792  mov 0x62958,r9
ram:00064798  st.w r0,0x0[sp]
ram:0006479c  st.w r0,0x4[sp]
ram:000647a0  mov 0x3,r7
ram:000647a2  movea 0xd4,r0,r8
ram:000647a6  jarl 0x000b04c2,lp
ram:000647aa  mov 0xc7f18,r16
ram:000647b0  st.w r16,0x2c[r29]
ram:000647b4  st.w r0,0x78[r29]
ram:000647b8  mov r29,r6
ram:000647ba  mov 0x0,r7
ram:000647bc  jarl 0x00067af8,lp
ram:000647c0  shr 0x1,r28
ram:000647c2  bnc 0x000647ca
ram:000647c4  mov r29,r6
ram:000647c6  jarl 0x000b0c1e,lp
ram:000647ca  LAB_ram_000647ca: ld.w 0xc[sp],r28
ram:000647ce  ld.w 0x8[sp],r29
ram:000647d2  ld.w 0x10[sp],lp
ram:000647d6  addi 0x14,sp,sp
ram:000647da  jmp [lp]
*/
