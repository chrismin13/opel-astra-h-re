// CTimerOptItem_ctor @ ram:00082836  (86 bytes)

/* Constructor */

undefined4 * CTimerOptItem_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x110), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d3780;
    *param_1 = &CWodItem_vt;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &CWodTextItem_vt;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00082836  add -0x4,sp
ram:00082838  st.w lp,0x0[sp]
ram:0008283c  cmp r0,r6
ram:0008283e  bne 0x00082850
ram:00082840  movea 0x110,r0,r6
ram:00082844  jarl 0x000b0a9c,lp
ram:00082848  mov r10,r11
ram:0008284a  mov r11,r6
ram:0008284c  cmp r0,r6
ram:0008284e  be 0x00082880
ram:00082850  LAB_ram_00082850: mov 0xd3780,r17
ram:00082856  st.w r17,0x0[r6]
ram:0008285a  mov 0xd5440,r16
ram:00082860  st.w r16,0x0[r6]
ram:00082864  st.b r0,0x4[r6]
ram:00082868  st.b r0,0x5[r6]
ram:0008286c  st.h r0,0x6[r6]
ram:00082870  mov 0x1,r15
ram:00082872  st.b r15,0x8[r6]
ram:00082876  mov 0xd5540,r14
ram:0008287c  st.w r14,0x0[r6]
ram:00082880  LAB_ram_00082880: mov r6,r11
ram:00082882  mov r11,r10
ram:00082884  ld.w 0x0[sp],lp
ram:00082888  add 0x4,sp
ram:0008288a  jmp [lp]
*/
