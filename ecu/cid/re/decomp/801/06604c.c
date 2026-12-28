// CStartPicture_dtor @ ram:0006604c  (68 bytes)

/* copy of CIcon_dtor (53936), same code */

void CStartPicture_dtor(int param_1,uint param_2)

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
ram:0006604c  add -0xc,sp
ram:0006604e  st.w lp,0x8[sp]
ram:00066052  st.w r28,0x4[sp]
ram:00066056  st.w r29,0x0[sp]
ram:0006605a  mov r6,r29
ram:0006605c  mov r7,r28
ram:0006605e  cmp r0,r29
ram:00066060  be 0x00066080
ram:00066062  mov 0xc7f18,r17
ram:00066068  st.w r17,0x2c[r29]
ram:0006606c  st.w r0,0x78[r29]
ram:00066070  mov 0x0,r7
ram:00066072  jarl 0x00067af8,lp
ram:00066076  shr 0x1,r28
ram:00066078  bnc 0x00066080
ram:0006607a  mov r29,r6
ram:0006607c  jarl 0x000b0c1e,lp
ram:00066080  LAB_ram_00066080: ld.w 0x4[sp],r28
ram:00066084  ld.w 0x0[sp],r29
ram:00066088  ld.w 0x8[sp],lp
ram:0006608c  add 0xc,sp
ram:0006608e  jmp [lp]
*/
