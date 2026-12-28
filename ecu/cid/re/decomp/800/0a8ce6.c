// days_to_date @ ram:000a8ce6  (222 bytes)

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
ram:000a8ce6  addi -0x18,sp,sp
ram:000a8cea  st.w lp,0x14[sp]
ram:000a8cee  st.w r25,0x10[sp]
ram:000a8cf2  st.w r26,0xc[sp]
ram:000a8cf6  st.w r27,0x8[sp]
ram:000a8cfa  st.w r28,0x4[sp]
ram:000a8cfe  st.w r29,0x0[sp]
ram:000a8d02  mov r6,r28
ram:000a8d04  mov r7,r27
ram:000a8d06  mov r8,r26
ram:000a8d08  mov r9,r25
ram:000a8d0a  mov r28,r15
ram:000a8d0c  mulu 0x190,r15,r0
ram:000a8d10  mov r15,r17
ram:000a8d12  mov r17,r29
ram:000a8d14  mov 0x23ab1,r14
ram:000a8d1a  divu r14,r29,r0
ram:000a8d1e  br 0x000a8d22
ram:000a8d20  LAB_ram_000a8d20: add 0x1,r29
ram:000a8d22  LAB_ram_000a8d22: mov r29,r13
ram:000a8d24  zxh r13
ram:000a8d26  mov r13,r12
ram:000a8d28  mov r12,r6
ram:000a8d2a  jarl 0x000a8c36,lp
ram:000a8d2e  cmp r28,r10
ram:000a8d30  bc 0x000a8d20
ram:000a8d32  mov r29,r11
ram:000a8d34  zxh r11
ram:000a8d36  st.h r11,0x0[r27]
ram:000a8d3a  addi -0x1,r29,r10
ram:000a8d3e  mov r10,r17
ram:000a8d40  zxh r17
ram:000a8d42  mov r17,r16
ram:000a8d44  mov r16,r6
ram:000a8d46  jarl 0x000a8c36,lp
ram:000a8d4a  mov r28,r29
ram:000a8d4c  sub r10,r29
ram:000a8d4e  addi -0x3c,r29,r0
ram:000a8d52  bnc 0x000a8d72
ram:000a8d54  add 0x2,r29
ram:000a8d56  ld.hu 0x0[r27],r15
ram:000a8d5a  mov r15,r6
ram:000a8d5c  jarl 0x000a8bdc,lp
ram:000a8d60  cmp r0,r10
ram:000a8d62  be 0x000a8d72
ram:000a8d64  addi -0x3f,r29,r0
ram:000a8d68  bnc 0x000a8d6e
ram:000a8d6a  mov 0x1,r10
ram:000a8d6c  br 0x000a8d70
ram:000a8d6e  LAB_ram_000a8d6e: mov 0x2,r10
ram:000a8d70  LAB_ram_000a8d70: sub r10,r29
ram:000a8d72  LAB_ram_000a8d72: mov r29,r12
ram:000a8d74  mulu 0x64,r12,r0
ram:000a8d78  mov r12,r14
ram:000a8d7a  addi 0xbbf,r14,r11
ram:000a8d7e  mov r11,r10
ram:000a8d80  movea 0xbf1,r0,r17
ram:000a8d84  divu r17,r10,r0
ram:000a8d88  mov r10,r16
ram:000a8d8a  zxb r16
ram:000a8d8c  st.b r16,0x0[r26]
ram:000a8d90  ld.bu 0x0[r26],r15
ram:000a8d94  mov r15,r6
ram:000a8d96  jarl 0x000a8c16,lp
ram:000a8d9a  mov r10,r11
ram:000a8d9c  mov r29,r10
ram:000a8d9e  sub r11,r10
ram:000a8da0  zxb r10
ram:000a8da2  st.b r10,0x0[r25]
ram:000a8da6  ld.w 0x14[sp],lp
ram:000a8daa  ld.w 0x0[sp],r29
ram:000a8dae  ld.w 0x4[sp],r28
ram:000a8db2  ld.w 0x8[sp],r27
ram:000a8db6  ld.w 0xc[sp],r26
ram:000a8dba  ld.w 0x10[sp],r25
ram:000a8dbe  addi 0x18,sp,sp
ram:000a8dc2  jmp [lp]
*/
