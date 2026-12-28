// CTestLineItem_ctor @ ram:0007b1e8  (86 bytes)

/* Text line item (one of five) */

undefined4 * CTestLineItem_ctor(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)operator_new(0x110), param_1 != (undefined4 *)0x0)) {
    *param_1 = &CTestTextItem_vt;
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
ram:0007b1e8  add -0x4,sp
ram:0007b1ea  st.w lp,0x0[sp]
ram:0007b1ee  cmp r0,r6
ram:0007b1f0  bne 0x0007b202
ram:0007b1f2  movea 0x110,r0,r6
ram:0007b1f6  jarl 0x000b0a9c,lp
ram:0007b1fa  mov r10,r11
ram:0007b1fc  mov r11,r6
ram:0007b1fe  cmp r0,r6
ram:0007b200  be 0x0007b232
ram:0007b202  LAB_ram_0007b202: mov 0xd1ca4,r17
ram:0007b208  st.w r17,0x0[r6]
ram:0007b20c  mov 0xd5440,r16
ram:0007b212  st.w r16,0x0[r6]
ram:0007b216  st.b r0,0x4[r6]
ram:0007b21a  st.b r0,0x5[r6]
ram:0007b21e  st.h r0,0x6[r6]
ram:0007b222  mov 0x1,r15
ram:0007b224  st.b r15,0x8[r6]
ram:0007b228  mov 0xd5540,r14
ram:0007b22e  st.w r14,0x0[r6]
ram:0007b232  LAB_ram_0007b232: mov r6,r11
ram:0007b234  mov r11,r10
ram:0007b236  ld.w 0x0[sp],lp
ram:0007b23a  add 0x4,sp
ram:0007b23c  jmp [lp]
*/
