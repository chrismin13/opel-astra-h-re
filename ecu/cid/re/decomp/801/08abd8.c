// CWodTextItem_AppendUtf16Checked @ ram:0008abd8  (130 bytes)

/* Appends with room check, never called */

void CWodTextItem_AppendUtf16Checked(int param_1,undefined4 param_2,byte param_3)

{
  if ((uint)param_3 + (uint)*(byte *)(param_1 + 5) < 0x80) {
    memcpy((uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc,param_2,(uint)param_3 << 1);
    *(byte *)(param_1 + 5) = *(char *)(param_1 + 5) + param_3;
    *(undefined2 *)((uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008abd8  add -0xc,sp
ram:0008abda  st.w lp,0x8[sp]
ram:0008abde  st.w r28,0x4[sp]
ram:0008abe2  st.w r29,0x0[sp]
ram:0008abe6  mov r6,r29
ram:0008abe8  mov r7,r9
ram:0008abea  mov r8,r28
ram:0008abec  zxb r28
ram:0008abee  ld.bu 0x5[r29],r17
ram:0008abf2  mov r28,r16
ram:0008abf4  mov r16,r15
ram:0008abf6  add r17,r15
ram:0008abf8  addi -0x80,r15,r0
ram:0008abfc  bge 0x0008ac4a
ram:0008abfe  ld.bu 0x5[r29],r12
ram:0008ac02  mov r12,r13
ram:0008ac04  shl 0x1,r13
ram:0008ac06  mov r13,r14
ram:0008ac08  movea 0xc,r29,r10
ram:0008ac0c  mov r14,r11
ram:0008ac0e  add r10,r11
ram:0008ac10  mov r11,r6
ram:0008ac12  mov r9,r7
ram:0008ac14  mov r28,r16
ram:0008ac16  shl 0x1,r16
ram:0008ac18  mov r16,r17
ram:0008ac1a  mov r17,r8
ram:0008ac1c  jarl 0x000aacf8,lp
ram:0008ac20  mov r28,r15
ram:0008ac22  mov r15,r14
ram:0008ac24  ld.bu 0x5[r29],r13
ram:0008ac28  add r14,r13
ram:0008ac2a  st.b r13,0x5[r29]
ram:0008ac2e  ld.bu 0x5[r29],r10
ram:0008ac32  mov r10,r11
ram:0008ac34  shl 0x1,r11
ram:0008ac36  mov r11,r12
ram:0008ac38  movea 0xc,r29,r16
ram:0008ac3c  mov r12,r17
ram:0008ac3e  add r16,r17
ram:0008ac40  st.h r0,0x0[r17]
ram:0008ac44  mov 0x1,r15
ram:0008ac46  st.b r15,0x8[r29]
ram:0008ac4a  LAB_ram_0008ac4a: ld.w 0x8[sp],lp
ram:0008ac4e  ld.w 0x0[sp],r29
ram:0008ac52  ld.w 0x4[sp],r28
ram:0008ac56  add 0xc,sp
ram:0008ac58  jmp [lp]
*/
