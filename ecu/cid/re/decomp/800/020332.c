// diag_ls_send_response @ ram:00020332  (116 bytes)

/* LS-CAN: sends the answer */

void diag_ls_send_response(void)

{
  if (DAT_ram_01083b28 == 0) {
    if (DAT_ram_01083b67 != '\0') {
      DAT_ram_01083b08 = '\0';
      diag2_tp_send(&DAT_ram_01100550,&DAT_ram_01083b58);
      DAT_ram_01083b28 = 1;
    }
  }
  else if (DAT_ram_01083b28 == 1) {
    if (DAT_ram_01083b08 != '\0') {
      DAT_ram_01083b67 = '\0';
      DAT_ram_01083b28 = 0;
    }
  }
  else {
    DAT_ram_01083b28 = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00020332  add -0x4,sp
ram:00020334  st.w lp,0x0[sp]
ram:00020338  movhi 0x108,r0,r10
ram:0002033c  ld.w 0x3b28[r10],r10
ram:00020340  cmp 0x1,r10
ram:00020342  bc 0x00020348
ram:00020344  be 0x00020378
ram:00020346  br 0x00020396
ram:00020348  LAB_ram_00020348: movhi 0x108,r0,r17
ram:0002034c  ld.bu 0x3b67[r17],r17
ram:00020350  cmp r0,r17
ram:00020352  be 0x0002039e
ram:00020354  movhi 0x108,r0,r1
ram:00020358  st.b r0,0x3b08[r1]
ram:0002035c  mov 0x1100550,r6
ram:00020362  mov 0x1083b58,r7
ram:00020368  jarl 0x00041e94,lp
ram:0002036c  mov 0x1,r16
ram:0002036e  movhi 0x108,r0,r1
ram:00020372  st.w r16,0x3b28[r1]
ram:00020376  br 0x0002039e
ram:00020378  LAB_ram_00020378: movhi 0x108,r0,r15
ram:0002037c  ld.bu 0x3b08[r15],r15
ram:00020380  cmp r0,r15
ram:00020382  be 0x0002039e
ram:00020384  movhi 0x108,r0,r1
ram:00020388  st.b r0,0x3b67[r1]
ram:0002038c  movhi 0x108,r0,r1
ram:00020390  st.w r0,0x3b28[r1]
ram:00020394  br 0x0002039e
ram:00020396  LAB_ram_00020396: movhi 0x108,r0,r1
ram:0002039a  st.w r0,0x3b28[r1]
ram:0002039e  LAB_ram_0002039e: ld.w 0x0[sp],lp
ram:000203a2  add 0x4,sp
ram:000203a4  jmp [lp]
*/
