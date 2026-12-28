// CCcMessage_SetWheelData @ ram:000848f8  (106 bytes)

/* Keeps pressure text digits and unit of one wheel */

void CCcMessage_SetWheelData(int param_1,short param_2)

{
  (&DAT_ram_010b4e3b)[param_2 * 0xc] = *(undefined1 *)(param_1 + 3);
  (&DAT_ram_010b4e3a)[param_2 * 0xc] = *(undefined1 *)(param_1 + 2);
  *(undefined4 *)(&DAT_ram_010b4e3c + param_2 * 0xc) = *(undefined4 *)(param_1 + 4);
  (&DAT_ram_010b4e40)[param_2 * 0xc] = *(undefined1 *)(param_1 + 8);
  return;
}


/* ---- disassembly ----
ram:000848f8  mov r7,r17
ram:000848fa  sxh r17
ram:000848fc  mulhi 0xc,r17,r16
ram:00084900  mov 0x10b4e38,r14
ram:00084906  mov r16,r15
ram:00084908  add r14,r15
ram:0008490a  ld.bu 0x3[r6],r13
ram:0008490e  st.b r13,0x3[r15]
ram:00084912  mov r7,r12
ram:00084914  sxh r12
ram:00084916  mulhi 0xc,r12,r11
ram:0008491a  mov 0x10b4e38,r17
ram:00084920  mov r11,r10
ram:00084922  add r17,r10
ram:00084924  ld.bu 0x2[r6],r16
ram:00084928  st.b r16,0x2[r10]
ram:0008492c  mov r7,r15
ram:0008492e  sxh r15
ram:00084930  mulhi 0xc,r15,r14
ram:00084934  mov 0x10b4e38,r12
ram:0008493a  mov r14,r13
ram:0008493c  add r12,r13
ram:0008493e  ld.w 0x4[r6],r11
ram:00084942  st.w r11,0x4[r13]
ram:00084946  mov r7,r10
ram:00084948  sxh r10
ram:0008494a  mulhi 0xc,r10,r17
ram:0008494e  mov 0x10b4e38,r15
ram:00084954  mov r17,r16
ram:00084956  add r15,r16
ram:00084958  ld.bu 0x8[r6],r14
ram:0008495c  st.b r14,0x8[r16]
ram:00084960  jmp [lp]
*/
