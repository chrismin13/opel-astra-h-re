// CWodTextItem_AppendUtf16 @ ram:00089ff2  (102 bytes)

/* Appends UTF-16 */

void CWodTextItem_AppendUtf16(int param_1,int param_2,byte param_3)

{
  if ((param_2 != 0) && (param_3 != 0)) {
    memcpy((uint)*(byte *)(param_1 + 5) * 2 + param_1 + 0xc,param_2,(uint)param_3 << 1);
    *(byte *)(param_1 + 5) = *(char *)(param_1 + 5) + param_3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00089ff2  add -0xc,sp
ram:00089ff4  st.w lp,0x8[sp]
ram:00089ff8  st.w r28,0x4[sp]
ram:00089ffc  st.w r29,0x0[sp]
ram:0008a000  mov r6,r29
ram:0008a002  mov r7,r11
ram:0008a004  mov r8,r28
ram:0008a006  zxb r28
ram:0008a008  ld.bu 0x5[r29],r15
ram:0008a00c  mov r15,r16
ram:0008a00e  shl 0x1,r16
ram:0008a010  mov r16,r17
ram:0008a012  movea 0xc,r29,r14
ram:0008a016  mov r17,r10
ram:0008a018  add r14,r10
ram:0008a01a  cmp r0,r11
ram:0008a01c  be 0x0008a048
ram:0008a01e  mov r28,r13
ram:0008a020  cmp r0,r13
ram:0008a022  bnh 0x0008a048
ram:0008a024  mov r10,r6
ram:0008a026  mov r11,r7
ram:0008a028  mov r28,r11
ram:0008a02a  shl 0x1,r11
ram:0008a02c  mov r11,r12
ram:0008a02e  mov r12,r8
ram:0008a030  jarl 0x000a9e48,lp
ram:0008a034  mov r28,r10
ram:0008a036  mov r10,r17
ram:0008a038  ld.bu 0x5[r29],r16
ram:0008a03c  add r17,r16
ram:0008a03e  st.b r16,0x5[r29]
ram:0008a042  mov 0x1,r15
ram:0008a044  st.b r15,0x8[r29]
ram:0008a048  LAB_ram_0008a048: ld.w 0x8[sp],lp
ram:0008a04c  ld.w 0x0[sp],r29
ram:0008a050  ld.w 0x4[sp],r28
ram:0008a054  add 0xc,sp
ram:0008a056  jmp [lp]
*/
