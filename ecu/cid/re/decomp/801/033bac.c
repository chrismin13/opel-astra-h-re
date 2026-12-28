// clock_fix_date @ ram:00033bac  (160 bytes)

/* Carries a day past the end of the month into the next month and year */

void clock_fix_date(undefined4 param_1,char *param_2,byte *param_3,undefined1 *param_4)

{
  int iVar1;
  
  if (*param_3 < 0xd) {
    iVar1 = clock_day_too_big(param_1,param_2,param_3,param_4);
    if (iVar1 != 0) {
      *param_4 = 1;
      *param_3 = *param_3 + 1;
    }
    if (0xc < *param_3) {
      *param_3 = 1;
      *param_3 = 1;
      *param_2 = *param_2 + '\x01';
    }
  }
  else {
    *param_2 = *param_2 + '\x01';
    *param_3 = 1;
    *param_4 = 1;
  }
  return;
}


/* ---- disassembly ----
ram:00033bac  add -0x10,sp
ram:00033bae  st.w lp,0xc[sp]
ram:00033bb2  st.w r27,0x8[sp]
ram:00033bb6  st.w r28,0x4[sp]
ram:00033bba  st.w r29,0x0[sp]
ram:00033bbe  mov r6,r10
ram:00033bc0  mov r7,r28
ram:00033bc2  mov r8,r29
ram:00033bc4  mov r9,r27
ram:00033bc6  ld.bu 0x0[r29],r17
ram:00033bca  cmp 0xc,r17
ram:00033bcc  bnh 0x00033bec
ram:00033bce  ld.bu 0x0[r28],r16
ram:00033bd2  addi 0x1,r16,r15
ram:00033bd6  mov r15,r14
ram:00033bd8  zxb r14
ram:00033bda  st.b r14,0x0[r28]
ram:00033bde  mov 0x1,r13
ram:00033be0  st.b r13,0x0[r29]
ram:00033be4  mov 0x1,r12
ram:00033be6  st.b r12,0x0[r27]
ram:00033bea  br 0x00033c36
ram:00033bec  LAB_ram_00033bec: mov r10,r6
ram:00033bee  mov r28,r7
ram:00033bf0  mov r29,r8
ram:00033bf2  mov r27,r9
ram:00033bf4  jarl 0x00033c4c,lp
ram:00033bf8  cmp r0,r10
ram:00033bfa  be 0x00033c12
ram:00033bfc  mov 0x1,r11
ram:00033bfe  st.b r11,0x0[r27]
ram:00033c02  ld.bu 0x0[r29],r10
ram:00033c06  addi 0x1,r10,r17
ram:00033c0a  mov r17,r16
ram:00033c0c  zxb r16
ram:00033c0e  st.b r16,0x0[r29]
ram:00033c12  LAB_ram_00033c12: ld.bu 0x0[r29],r15
ram:00033c16  cmp 0xc,r15
ram:00033c18  bnh 0x00033c36
ram:00033c1a  mov 0x1,r14
ram:00033c1c  st.b r14,0x0[r29]
ram:00033c20  mov 0x1,r13
ram:00033c22  st.b r13,0x0[r29]
ram:00033c26  ld.bu 0x0[r28],r12
ram:00033c2a  addi 0x1,r12,r11
ram:00033c2e  mov r11,r10
ram:00033c30  zxb r10
ram:00033c32  st.b r10,0x0[r28]
ram:00033c36  LAB_ram_00033c36: ld.w 0xc[sp],lp
ram:00033c3a  ld.w 0x0[sp],r29
ram:00033c3e  ld.w 0x4[sp],r28
ram:00033c42  ld.w 0x8[sp],r27
ram:00033c46  addi 0x10,sp,sp
ram:00033c4a  jmp [lp]
*/
