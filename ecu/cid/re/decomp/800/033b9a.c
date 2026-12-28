// clock_fix_date @ ram:00033b9a  (160 bytes)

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
ram:00033b9a  add -0x10,sp
ram:00033b9c  st.w lp,0xc[sp]
ram:00033ba0  st.w r27,0x8[sp]
ram:00033ba4  st.w r28,0x4[sp]
ram:00033ba8  st.w r29,0x0[sp]
ram:00033bac  mov r6,r10
ram:00033bae  mov r7,r28
ram:00033bb0  mov r8,r29
ram:00033bb2  mov r9,r27
ram:00033bb4  ld.bu 0x0[r29],r17
ram:00033bb8  cmp 0xc,r17
ram:00033bba  bnh 0x00033bda
ram:00033bbc  ld.bu 0x0[r28],r16
ram:00033bc0  addi 0x1,r16,r15
ram:00033bc4  mov r15,r14
ram:00033bc6  zxb r14
ram:00033bc8  st.b r14,0x0[r28]
ram:00033bcc  mov 0x1,r13
ram:00033bce  st.b r13,0x0[r29]
ram:00033bd2  mov 0x1,r12
ram:00033bd4  st.b r12,0x0[r27]
ram:00033bd8  br 0x00033c24
ram:00033bda  LAB_ram_00033bda: mov r10,r6
ram:00033bdc  mov r28,r7
ram:00033bde  mov r29,r8
ram:00033be0  mov r27,r9
ram:00033be2  jarl 0x00033c3a,lp
ram:00033be6  cmp r0,r10
ram:00033be8  be 0x00033c00
ram:00033bea  mov 0x1,r11
ram:00033bec  st.b r11,0x0[r27]
ram:00033bf0  ld.bu 0x0[r29],r10
ram:00033bf4  addi 0x1,r10,r17
ram:00033bf8  mov r17,r16
ram:00033bfa  zxb r16
ram:00033bfc  st.b r16,0x0[r29]
ram:00033c00  LAB_ram_00033c00: ld.bu 0x0[r29],r15
ram:00033c04  cmp 0xc,r15
ram:00033c06  bnh 0x00033c24
ram:00033c08  mov 0x1,r14
ram:00033c0a  st.b r14,0x0[r29]
ram:00033c0e  mov 0x1,r13
ram:00033c10  st.b r13,0x0[r29]
ram:00033c14  ld.bu 0x0[r28],r12
ram:00033c18  addi 0x1,r12,r11
ram:00033c1c  mov r11,r10
ram:00033c1e  zxb r10
ram:00033c20  st.b r10,0x0[r28]
ram:00033c24  LAB_ram_00033c24: ld.w 0xc[sp],lp
ram:00033c28  ld.w 0x0[sp],r29
ram:00033c2c  ld.w 0x4[sp],r28
ram:00033c30  ld.w 0x8[sp],r27
ram:00033c34  addi 0x10,sp,sp
ram:00033c38  jmp [lp]
*/
