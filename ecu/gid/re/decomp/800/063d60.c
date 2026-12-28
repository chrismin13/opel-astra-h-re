// FUN_ram_00063d60 @ ram:00063d60  (66 bytes)

undefined1 * FUN_ram_00063d60(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)FUN_ram_000b52a6(0x14), param_1 != (undefined1 *)0x0)) {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 4) = 0xe;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
    param_1[0xe] = 1;
    *(undefined2 *)(param_1 + 0x10) = 0;
    *(undefined2 *)(param_1 + 0x12) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00063d60  add -0x4,sp
ram:00063d62  st.w lp,0x0[sp]
ram:00063d66  cmp r0,r6
ram:00063d68  bne 0x00063d78
ram:00063d6a  movea 0x14,r0,r6
ram:00063d6e  jarl 0x000b52a6,lp
ram:00063d72  mov r10,r6
ram:00063d74  cmp r0,r6
ram:00063d76  be 0x00063d98
ram:00063d78  LAB_ram_00063d78: st.b r0,0x0[r6]
ram:00063d7c  mov 0xe,r17
ram:00063d7e  st.w r17,0x4[r6]
ram:00063d82  st.w r0,0x8[r6]
ram:00063d86  st.h r0,0xc[r6]
ram:00063d8a  mov 0x1,r16
ram:00063d8c  st.b r16,0xe[r6]
ram:00063d90  st.h r0,0x10[r6]
ram:00063d94  st.h r0,0x12[r6]
ram:00063d98  LAB_ram_00063d98: ld.w 0x0[sp],lp
ram:00063d9c  mov r6,r10
ram:00063d9e  add 0x4,sp
ram:00063da0  jmp [lp]
*/
