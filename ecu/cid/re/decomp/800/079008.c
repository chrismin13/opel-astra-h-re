// CBcResetAllItem_ctor @ ram:00079008  (110 bytes)

/* "All values" item with its trip computer */

undefined4 * CBcResetAllItem_ctor(undefined4 *param_1,undefined4 param_2)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x114), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CTextItem256_vt;
    *param_1 = &CWodItem_vt;
    *(undefined1 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 5) = 0;
    *(undefined2 *)((int)param_1 + 6) = 0;
    *(undefined1 *)(param_1 + 2) = 1;
    *param_1 = &CWodTextItem_vt;
    *param_1 = &CBcFunctionNameItem_vt;
    param_1[0x44] = param_2;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00079008  add -0x8,sp
ram:0007900a  st.w lp,0x4[sp]
ram:0007900e  st.w r29,0x0[sp]
ram:00079012  mov r7,r29
ram:00079014  cmp r0,r6
ram:00079016  bne 0x00079028
ram:00079018  movea 0x114,r0,r6
ram:0007901c  jarl 0x000afbec,lp
ram:00079020  mov r10,r11
ram:00079022  mov r11,r6
ram:00079024  cmp r0,r6
ram:00079026  be 0x00079066
ram:00079028  LAB_ram_00079028: mov 0xd0764,r17
ram:0007902e  st.w r17,0x0[r6]
ram:00079032  mov 0xd42b0,r16
ram:00079038  st.w r16,0x0[r6]
ram:0007903c  st.b r0,0x4[r6]
ram:00079040  st.b r0,0x5[r6]
ram:00079044  st.h r0,0x6[r6]
ram:00079048  mov 0x1,r15
ram:0007904a  st.b r15,0x8[r6]
ram:0007904e  mov 0xd43b0,r14
ram:00079054  st.w r14,0x0[r6]
ram:00079058  mov 0xd0788,r13
ram:0007905e  st.w r13,0x0[r6]
ram:00079062  st.w r29,0x110[r6]
ram:00079066  LAB_ram_00079066: mov r6,r11
ram:00079068  mov r11,r10
ram:0007906a  ld.w 0x4[sp],lp
ram:0007906e  ld.w 0x0[sp],r29
ram:00079072  add 0x8,sp
ram:00079074  jmp [lp]
*/
