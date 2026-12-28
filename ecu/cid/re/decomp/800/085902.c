// CCcMessage_GetTestBitPlace @ ram:00085902  (84 bytes)

/* Byte and mask of message 1-46 in the 7-byte fields */

undefined4 CCcMessage_GetTestBitPlace(uint param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  
  param_1 = param_1 & 0xff;
  uVar1 = 0;
  if ((param_1 != 0) && (param_1 < 0x2f)) {
    uVar1 = 1;
    *param_2 = (&DAT_ram_000d3ec6)[param_1 * 2];
    param_2[1] = (&DAT_ram_000d3ec7)[param_1 * 2];
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00085902  zxb r6
ram:00085904  mov 0x0,r9
ram:00085906  mov r6,r17
ram:00085908  cmp 0x1,r17
ram:0008590a  bc 0x0008594e
ram:0008590c  mov r6,r16
ram:0008590e  addi -0x2f,r16,r0
ram:00085912  bc 0x0008594e
ram:00085914  mov 0x1,r9
ram:00085916  mov 0xd3ec8,r14
ram:0008591c  addi -0x2,r14,r15
ram:00085920  mov r6,r12
ram:00085922  shl 0x1,r12
ram:00085924  mov r12,r13
ram:00085926  mov r13,r11
ram:00085928  add r15,r11
ram:0008592a  ld.bu 0x0[r11],r10
ram:0008592e  st.b r10,0x0[r7]
ram:00085932  mov 0xd3ec8,r16
ram:00085938  addi -0x1,r16,r17
ram:0008593c  mov r6,r14
ram:0008593e  shl 0x1,r14
ram:00085940  mov r14,r15
ram:00085942  mov r15,r13
ram:00085944  add r17,r13
ram:00085946  ld.bu 0x0[r13],r12
ram:0008594a  st.b r12,0x1[r7]
ram:0008594e  LAB_ram_0008594e: mov r9,r11
ram:00085950  zxb r11
ram:00085952  mov r11,r10
ram:00085954  jmp [lp]
*/
