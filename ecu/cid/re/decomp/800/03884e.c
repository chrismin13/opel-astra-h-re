// LongText_ctor @ ram:0003884e  (58 bytes)

/* Text in blocks of 51 characters */

int LongText_ctor(int param_1)

{
  if ((param_1 != 0) || (param_1 = operator_new(0x20), param_1 != 0)) {
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined2 *)(param_1 + 0x1a) = 0;
    *(undefined2 *)(param_1 + 0x1c) = 0;
    *(undefined2 *)(param_1 + 0x14) = 0;
    *(undefined2 *)(param_1 + 0x16) = 0;
  }
  return param_1;
}


/* ---- disassembly ----
ram:0003884e  add -0x4,sp
ram:00038850  st.w lp,0x0[sp]
ram:00038854  cmp r0,r6
ram:00038856  bne 0x00038868
ram:00038858  movea 0x20,r0,r6
ram:0003885c  jarl 0x000afbec,lp
ram:00038860  mov r10,r11
ram:00038862  mov r11,r6
ram:00038864  cmp r0,r6
ram:00038866  be 0x0003887c
ram:00038868  LAB_ram_00038868: st.h r0,0x18[r6]
ram:0003886c  st.h r0,0x1a[r6]
ram:00038870  st.h r0,0x1c[r6]
ram:00038874  st.h r0,0x14[r6]
ram:00038878  st.h r0,0x16[r6]
ram:0003887c  LAB_ram_0003887c: mov r6,r11
ram:0003887e  mov r11,r10
ram:00038880  ld.w 0x0[sp],lp
ram:00038884  add 0x4,sp
ram:00038886  jmp [lp]
*/
