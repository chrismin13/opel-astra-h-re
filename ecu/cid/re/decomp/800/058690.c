// CPopupCtrlPanel_ctor @ ram:00058690  (82 bytes)

/* builds the object, start values */

int CPopupCtrlPanel_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(400), param_1 != 0)) {
    CCtrlPanel_ctor(param_1);
    *(undefined **)(param_1 + 0x2c) = &DAT_ram_000c8ff0;
    *(undefined4 *)(param_1 + 0x184) = 0;
    *(undefined1 *)(param_1 + 0x188) = 0;
    *(undefined4 *)(param_1 + 0x18c) = 0;
    *(undefined1 *)(param_1 + 0x180) = 1;
    *(undefined1 *)(param_1 + 0x181) = 1;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00058690  add -0x8,sp
ram:00058692  st.w lp,0x4[sp]
ram:00058696  st.w r29,0x0[sp]
ram:0005869a  mov r6,r29
ram:0005869c  cmp r0,r29
ram:0005869e  bne 0x000586ae
ram:000586a0  movea 0x190,r0,r6
ram:000586a4  jarl 0x000afbec,lp
ram:000586a8  mov r10,r29
ram:000586aa  cmp r0,r29
ram:000586ac  be 0x000586d4
ram:000586ae  LAB_ram_000586ae: mov r29,r6
ram:000586b0  jarl 0x0004cb0c,lp
ram:000586b4  mov 0xc8ff0,r17
ram:000586ba  st.w r17,0x2c[r29]
ram:000586be  st.w r0,0x184[r29]
ram:000586c2  st.b r0,0x188[r29]
ram:000586c6  st.w r0,0x18c[r29]
ram:000586ca  mov 0x1,r16
ram:000586cc  st.b r16,0x180[r29]
ram:000586d0  st.b r16,0x181[r29]
ram:000586d4  LAB_ram_000586d4: mov r29,r10
ram:000586d6  ld.w 0x0[sp],r29
ram:000586da  ld.w 0x4[sp],lp
ram:000586de  add 0x8,sp
ram:000586e0  jmp [lp]
*/
