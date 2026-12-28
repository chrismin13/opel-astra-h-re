// CWodList_AppendUtf16 @ ram:0008bfc2  (110 bytes)

/* Text in a cell */

void CWodList_AppendUtf16
               (int param_1,uint param_2,char param_3,undefined4 param_4,undefined1 param_5)

{
  param_2 = param_2 & 0xff;
  if (param_2 < 0x19) {
    if (param_3 == '\0') {
      CWodTextItem_AppendUtf16(param_2 * 0x110 + param_1 + 0x114,param_4,param_5);
      *(undefined1 *)(param_1 + 0x3661) = 1;
    }
    else {
      CWodTextItem_AppendUtf16(param_2 * 0x110 + param_1 + 0x1ba4,param_4,param_5);
      *(undefined1 *)(param_1 + 0x3663) = 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008bfc2  add -0x8,sp
ram:0008bfc4  st.w lp,0x4[sp]
ram:0008bfc8  st.w r29,0x0[sp]
ram:0008bfcc  mov r6,r29
ram:0008bfce  mov r7,r10
ram:0008bfd0  zxb r10
ram:0008bfd2  zxb r8
ram:0008bfd4  ld.bu 0x8[sp],r11
ram:0008bfd8  mov r10,r17
ram:0008bfda  addi -0x19,r17,r0
ram:0008bfde  bc 0x0008c024
ram:0008bfe0  mov r8,r16
ram:0008bfe2  cmp r0,r16
ram:0008bfe4  be 0x0008c006
ram:0008bfe6  mulhi 0x110,r10,r15
ram:0008bfea  movea 0x1ba4,r29,r13
ram:0008bfee  mov r15,r14
ram:0008bff0  add r13,r14
ram:0008bff2  mov r14,r6
ram:0008bff4  mov r9,r7
ram:0008bff6  mov r11,r12
ram:0008bff8  mov r12,r8
ram:0008bffa  jarl 0x0008aaa0,lp
ram:0008bffe  mov 0x1,r11
ram:0008c000  st.b r11,0x3663[r29]
ram:0008c004  br 0x0008c024
ram:0008c006  LAB_ram_0008c006: mulhi 0x110,r10,r10
ram:0008c00a  movea 0x114,r29,r16
ram:0008c00e  mov r10,r17
ram:0008c010  add r16,r17
ram:0008c012  mov r17,r6
ram:0008c014  mov r9,r7
ram:0008c016  mov r11,r15
ram:0008c018  mov r15,r8
ram:0008c01a  jarl 0x0008aaa0,lp
ram:0008c01e  mov 0x1,r14
ram:0008c020  st.b r14,0x3661[r29]
ram:0008c024  LAB_ram_0008c024: ld.w 0x4[sp],lp
ram:0008c028  ld.w 0x0[sp],r29
ram:0008c02c  add 0x8,sp
ram:0008c02e  jmp [lp]
*/
