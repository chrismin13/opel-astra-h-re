// LongText_iter_all @ ram:00038a52  (46 bytes)

/* Goes through the text piece by piece */

undefined4 LongText_iter_all(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1a) = *(undefined2 *)(param_1 + 0x16);
  *(undefined2 *)(param_1 + 0x1c) = 0;
  uVar1 = LongText_iter_next(param_1,param_2);
  return uVar1;
}


/* ---- disassembly ----
ram:00038a52  add -0x4,sp
ram:00038a54  st.w lp,0x0[sp]
ram:00038a58  mov r6,r10
ram:00038a5a  mov r7,r11
ram:00038a5c  st.h r0,0x18[r10]
ram:00038a60  ld.hu 0x16[r10],r17
ram:00038a64  st.h r17,0x1a[r10]
ram:00038a68  st.h r0,0x1c[r10]
ram:00038a6c  mov r10,r6
ram:00038a6e  mov r11,r7
ram:00038a70  jarl 0x00038ae2,lp
ram:00038a74  mov r10,r11
ram:00038a76  mov r11,r10
ram:00038a78  ld.w 0x0[sp],lp
ram:00038a7c  add 0x4,sp
ram:00038a7e  jmp [lp]
*/
