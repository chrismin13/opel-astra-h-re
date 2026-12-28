// FUN_ram_00074a24 @ ram:00074a24  (68 bytes)

void FUN_ram_00074a24(int param_1,int param_2)

{
  if ((*(int *)(param_2 + 4) == 0x81) && (*(int *)(param_1 + 0x8ddc) == 0)) {
    fu_request_display(param_1,200,8,0);
    *(undefined1 *)(param_1 + 0x52) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00074a24  add -0x8,sp
ram:00074a26  st.w lp,0x4[sp]
ram:00074a2a  st.w r29,0x0[sp]
ram:00074a2e  mov r6,r29
ram:00074a30  ld.w 0x4[r7],r17
ram:00074a34  addi -0x81,r17,r0
ram:00074a38  bne 0x00074a5c
ram:00074a3a  movhi 0x1,r29,r18
ram:00074a3e  movea -0x7224,r18,r18
ram:00074a42  ld.w 0x0[r18],r16
ram:00074a46  cmp r0,r16
ram:00074a48  bne 0x00074a5c
ram:00074a4a  mov r29,r6
ram:00074a4c  movea 0xc8,r0,r7
ram:00074a50  mov 0x8,r8
ram:00074a52  mov 0x0,r9
ram:00074a54  jarl 0x00090210,lp
ram:00074a58  st.b r0,0x52[r29]
ram:00074a5c  LAB_ram_00074a5c: ld.w 0x4[sp],lp
ram:00074a60  ld.w 0x0[sp],r29
ram:00074a64  add 0x8,sp
ram:00074a66  jmp [lp]
*/
