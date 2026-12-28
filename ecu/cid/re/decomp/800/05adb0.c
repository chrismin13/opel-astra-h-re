// CScaleV_OnActivate @ ram:0005adb0  (46 bytes)

/* copy of CGraphicalScale_OnActivate (5cc58), same code */

undefined4 CScaleV_OnActivate(int param_1)

{
  if (*(int *)(param_1 + 0x78) != 0) {
    CScale_SendDisplayResponse
              (param_1 + 0x7c,*(undefined1 *)(param_1 + 0x73),0x93,
               *(undefined1 *)(*(int *)(param_1 + 0x78) + 0x17c));
  }
  return 1;
}


/* ---- disassembly ----
ram:0005adb0  add -0x4,sp
ram:0005adb2  st.w lp,0x0[sp]
ram:0005adb6  mov r6,r10
ram:0005adb8  ld.w 0x78[r10],r11
ram:0005adbc  cmp r0,r11
ram:0005adbe  be 0x0005add4
ram:0005adc0  ld.bu 0x73[r10],r7
ram:0005adc4  ld.bu 0x17c[r11],r9
ram:0005adc8  movea 0x93,r0,r8
ram:0005adcc  movea 0x7c,r10,r6
ram:0005add0  jarl 0x0005a8b6,lp
ram:0005add4  LAB_ram_0005add4: ld.w 0x0[sp],lp
ram:0005add8  mov 0x1,r10
ram:0005adda  add 0x4,sp
ram:0005addc  jmp [lp]
*/
