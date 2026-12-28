// days_to_date @ ram:000a9b98  (222 bytes)

/* (days, year, month, day) */

void days_to_date(uint param_1,undefined2 *param_2,undefined1 *param_3,char *param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (param_1 * 400) / 0x23ab1;
  while (uVar2 = days_before_year(uVar4 & 0xffff), uVar2 < param_1) {
    uVar4 = uVar4 + 1;
  }
  *param_2 = (short)uVar4;
  iVar3 = days_before_year(uVar4 - 1 & 0xffff);
  param_1 = param_1 - iVar3;
  if (0x3b < param_1) {
    param_1 = param_1 + 2;
    iVar3 = is_leap_year(*param_2);
    if (iVar3 != 0) {
      if (param_1 < 0x3f) {
        iVar3 = 2;
      }
      else {
        iVar3 = 1;
      }
      param_1 = param_1 - iVar3;
    }
  }
  *param_3 = (char)((param_1 * 100 + 0xbbf) / 0xbf1);
  cVar1 = days_before_month(*param_3);
  *param_4 = (char)param_1 - cVar1;
  return;
}


/* ---- disassembly ----
ram:000a9b98  addi -0x18,sp,sp
ram:000a9b9c  st.w lp,0x14[sp]
ram:000a9ba0  st.w r25,0x10[sp]
ram:000a9ba4  st.w r26,0xc[sp]
ram:000a9ba8  st.w r27,0x8[sp]
ram:000a9bac  st.w r28,0x4[sp]
ram:000a9bb0  st.w r29,0x0[sp]
ram:000a9bb4  mov r6,r28
ram:000a9bb6  mov r7,r27
ram:000a9bb8  mov r8,r26
ram:000a9bba  mov r9,r25
ram:000a9bbc  mov r28,r15
ram:000a9bbe  mulu 0x190,r15,r0
ram:000a9bc2  mov r15,r17
ram:000a9bc4  mov r17,r29
ram:000a9bc6  mov 0x23ab1,r14
ram:000a9bcc  divu r14,r29,r0
ram:000a9bd0  br 0x000a9bd4
ram:000a9bd2  LAB_ram_000a9bd2: add 0x1,r29
ram:000a9bd4  LAB_ram_000a9bd4: mov r29,r13
ram:000a9bd6  zxh r13
ram:000a9bd8  mov r13,r12
ram:000a9bda  mov r12,r6
ram:000a9bdc  jarl 0x000a9ae8,lp
ram:000a9be0  cmp r28,r10
ram:000a9be2  bc 0x000a9bd2
ram:000a9be4  mov r29,r11
ram:000a9be6  zxh r11
ram:000a9be8  st.h r11,0x0[r27]
ram:000a9bec  addi -0x1,r29,r10
ram:000a9bf0  mov r10,r17
ram:000a9bf2  zxh r17
ram:000a9bf4  mov r17,r16
ram:000a9bf6  mov r16,r6
ram:000a9bf8  jarl 0x000a9ae8,lp
ram:000a9bfc  mov r28,r29
ram:000a9bfe  sub r10,r29
ram:000a9c00  addi -0x3c,r29,r0
ram:000a9c04  bnc 0x000a9c24
ram:000a9c06  add 0x2,r29
ram:000a9c08  ld.hu 0x0[r27],r15
ram:000a9c0c  mov r15,r6
ram:000a9c0e  jarl 0x000a9a8e,lp
ram:000a9c12  cmp r0,r10
ram:000a9c14  be 0x000a9c24
ram:000a9c16  addi -0x3f,r29,r0
ram:000a9c1a  bnc 0x000a9c20
ram:000a9c1c  mov 0x1,r10
ram:000a9c1e  br 0x000a9c22
ram:000a9c20  LAB_ram_000a9c20: mov 0x2,r10
ram:000a9c22  LAB_ram_000a9c22: sub r10,r29
ram:000a9c24  LAB_ram_000a9c24: mov r29,r12
ram:000a9c26  mulu 0x64,r12,r0
ram:000a9c2a  mov r12,r14
ram:000a9c2c  addi 0xbbf,r14,r11
ram:000a9c30  mov r11,r10
ram:000a9c32  movea 0xbf1,r0,r17
ram:000a9c36  divu r17,r10,r0
ram:000a9c3a  mov r10,r16
ram:000a9c3c  zxb r16
ram:000a9c3e  st.b r16,0x0[r26]
ram:000a9c42  ld.bu 0x0[r26],r15
ram:000a9c46  mov r15,r6
ram:000a9c48  jarl 0x000a9ac8,lp
ram:000a9c4c  mov r10,r11
ram:000a9c4e  mov r29,r10
ram:000a9c50  sub r11,r10
ram:000a9c52  zxb r10
ram:000a9c54  st.b r10,0x0[r25]
ram:000a9c58  ld.w 0x14[sp],lp
ram:000a9c5c  ld.w 0x0[sp],r29
ram:000a9c60  ld.w 0x4[sp],r28
ram:000a9c64  ld.w 0x8[sp],r27
ram:000a9c68  ld.w 0xc[sp],r26
ram:000a9c6c  ld.w 0x10[sp],r25
ram:000a9c70  addi 0x18,sp,sp
ram:000a9c74  jmp [lp]
*/
