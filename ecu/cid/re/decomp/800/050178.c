// CInfoText40_ctor @ ram:00050178  (76 bytes)

/* text of up to 40 characters */

undefined1 * CInfoText40_ctor(undefined1 *param_1)

{
  if ((param_1 != (undefined1 *)0x0) ||
     (param_1 = (undefined1 *)operator_new(100), param_1 != (undefined1 *)0x0)) {
    param_1[1] = 0;
    *(undefined4 *)(param_1 + 4) = 0;
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    *(undefined **)(param_1 + 0xc) = &DAT_ram_000c7aac;
    *param_1 = 0x28;
    *(undefined2 *)(param_1 + 0x10) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00050178  add -0x4,sp
ram:0005017a  st.w lp,0x0[sp]
ram:0005017e  cmp r0,r6
ram:00050180  bne 0x00050190
ram:00050182  movea 0x64,r0,r6
ram:00050186  jarl 0x000afbec,lp
ram:0005018a  mov r10,r6
ram:0005018c  cmp r0,r6
ram:0005018e  be 0x000501ba
ram:00050190  LAB_ram_00050190: movea 0x28,r0,r16
ram:00050194  st.b r0,0x1[r6]
ram:00050198  st.w r0,0x4[r6]
ram:0005019c  st.b r0,0x8[r6]
ram:000501a0  st.b r0,0x9[r6]
ram:000501a4  st.b r0,0xa[r6]
ram:000501a8  mov 0xc7aac,r15
ram:000501ae  st.w r15,0xc[r6]
ram:000501b2  st.b r16,0x0[r6]
ram:000501b6  st.h r0,0x10[r6]
ram:000501ba  LAB_ram_000501ba: ld.w 0x0[sp],lp
ram:000501be  mov r6,r10
ram:000501c0  add 0x4,sp
ram:000501c2  jmp [lp]
*/
