// CWodTextItem_AppendUtf16 @ ram:0008aaa0  (102 bytes)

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
ram:0008aaa0  add -0xc,sp
ram:0008aaa2  st.w lp,0x8[sp]
ram:0008aaa6  st.w r28,0x4[sp]
ram:0008aaaa  st.w r29,0x0[sp]
ram:0008aaae  mov r6,r29
ram:0008aab0  mov r7,r11
ram:0008aab2  mov r8,r28
ram:0008aab4  zxb r28
ram:0008aab6  ld.bu 0x5[r29],r15
ram:0008aaba  mov r15,r16
ram:0008aabc  shl 0x1,r16
ram:0008aabe  mov r16,r17
ram:0008aac0  movea 0xc,r29,r14
ram:0008aac4  mov r17,r10
ram:0008aac6  add r14,r10
ram:0008aac8  cmp r0,r11
ram:0008aaca  be 0x0008aaf6
ram:0008aacc  mov r28,r13
ram:0008aace  cmp r0,r13
ram:0008aad0  bnh 0x0008aaf6
ram:0008aad2  mov r10,r6
ram:0008aad4  mov r11,r7
ram:0008aad6  mov r28,r11
ram:0008aad8  shl 0x1,r11
ram:0008aada  mov r11,r12
ram:0008aadc  mov r12,r8
ram:0008aade  jarl 0x000aacf8,lp
ram:0008aae2  mov r28,r10
ram:0008aae4  mov r10,r17
ram:0008aae6  ld.bu 0x5[r29],r16
ram:0008aaea  add r17,r16
ram:0008aaec  st.b r16,0x5[r29]
ram:0008aaf0  mov 0x1,r15
ram:0008aaf2  st.b r15,0x8[r29]
ram:0008aaf6  LAB_ram_0008aaf6: ld.w 0x8[sp],lp
ram:0008aafa  ld.w 0x0[sp],r29
ram:0008aafe  ld.w 0x4[sp],r28
ram:0008ab02  add 0xc,sp
ram:0008ab04  jmp [lp]
*/
