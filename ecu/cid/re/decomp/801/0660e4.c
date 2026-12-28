// CStartPicture_ctor @ ram:000660e4  (118 bytes)

/* builds the object, start values */

int CStartPicture_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x9c), param_1 != 0)) {
    CPanel_ctor_copy_e(param_1);
    *(undefined4 *)(param_1 + 0x78) = 0;
    *(undefined1 *)(param_1 + 0x68) = 0;
    *(undefined1 *)(param_1 + 0x69) = 1;
    *(undefined1 *)(param_1 + 0x6a) = 0;
    *(undefined4 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 0xd) = 0;
    *(undefined1 *)(param_1 + 0x73) = 0;
    *(undefined1 *)(param_1 + 0x71) = 0;
    *(undefined1 *)(param_1 + 0x74) = 0;
    *(undefined1 *)(param_1 + 0x72) = 0xff;
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000ce9fc;
    TimerObj_ctor(param_1 + 0x7c);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000660e4  add -0x8,sp
ram:000660e6  st.w lp,0x4[sp]
ram:000660ea  st.w r29,0x0[sp]
ram:000660ee  mov r6,r29
ram:000660f0  cmp r0,r29
ram:000660f2  bne 0x00066102
ram:000660f4  movea 0x9c,r0,r6
ram:000660f8  jarl 0x000b0a9c,lp
ram:000660fc  mov r10,r29
ram:000660fe  cmp r0,r29
ram:00066100  be 0x0006614c
ram:00066102  LAB_ram_00066102: mov r29,r6
ram:00066104  jarl 0x00066090,lp
ram:00066108  st.w r0,0x78[r29]
ram:0006610c  st.b r0,0x68[r29]
ram:00066110  mov 0x1,r16
ram:00066112  st.b r16,0x69[r29]
ram:00066116  st.b r0,0x6a[r29]
ram:0006611a  st.w r0,0x6c[r29]
ram:0006611e  st.b r0,0x70[r29]
ram:00066122  st.b r0,0xd[r29]
ram:00066126  st.b r0,0x73[r29]
ram:0006612a  st.b r0,0x71[r29]
ram:0006612e  st.b r0,0x74[r29]
ram:00066132  movea 0xff,r0,r15
ram:00066136  st.b r15,0x72[r29]
ram:0006613a  mov 0xce9fc,r14
ram:00066140  st.w r14,0x2c[r29]
ram:00066144  movea 0x7c,r29,r6
ram:00066148  jarl 0x000384a6,lp
ram:0006614c  LAB_ram_0006614c: mov r29,r10
ram:0006614e  ld.w 0x0[sp],r29
ram:00066152  ld.w 0x4[sp],lp
ram:00066156  add 0x8,sp
ram:00066158  jmp [lp]
*/
