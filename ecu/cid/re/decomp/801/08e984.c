// CFuBase_dtor @ ram:0008e984  (52 bytes)

/* Destructor */

void CFuBase_dtor(int param_1,uint param_2)

{
  if (param_1 != 0) {
    *(undefined **)(param_1 + 0x70) = &CFuBase_vt;
    *(undefined4 *)(param_1 + 0x60) = 0;
    *(undefined4 *)(param_1 + 100) = 0;
    if ((param_2 & 1) != 0) {
      operator_delete(param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008e984  add -0x4,sp
ram:0008e986  st.w lp,0x0[sp]
ram:0008e98a  mov r6,r10
ram:0008e98c  cmp r0,r10
ram:0008e98e  be 0x0008e9b0
ram:0008e990  mov 0xd5944,r17
ram:0008e996  st.w r17,0x70[r10]
ram:0008e99a  st.w r0,0x60[r10]
ram:0008e99e  st.w r0,0x64[r10]
ram:0008e9a2  andi 0x1,r7,r16
ram:0008e9a6  cmp r0,r16
ram:0008e9a8  be 0x0008e9b0
ram:0008e9aa  mov r10,r6
ram:0008e9ac  jarl 0x000b0c1e,lp
ram:0008e9b0  LAB_ram_0008e9b0: ld.w 0x0[sp],lp
ram:0008e9b4  add 0x4,sp
ram:0008e9b6  jmp [lp]
*/
