// clock_put_date @ ram:000a9d0c  (244 bytes)

/* (yy, m, d) */

void clock_put_date(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_3 & 0xff;
  iVar2 = (param_1 & 0xff) % 100 + 2000;
  uVar3 = (param_2 & 0xff) % 0xd;
  if (uVar3 == 0) {
    uVar3 = 1;
  }
  if (uVar3 < 6) {
    if (uVar3 == 2) {
      iVar1 = is_leap_year(iVar2);
      if (iVar1 == 0) {
        uVar4 = uVar4 % 0x1d;
      }
      else {
        uVar4 = uVar4 % 0x1e;
      }
      goto LAB_ram_000a9dca;
    }
    if (uVar3 != 4) goto LAB_ram_000a9dbc;
  }
  else if (((uVar3 != 6) && (uVar3 != 9)) && (uVar3 != 0x11)) {
LAB_ram_000a9dbc:
    uVar4 = param_3 & 0x1f;
    goto LAB_ram_000a9dca;
  }
  uVar4 = uVar4 % 0x1f;
LAB_ram_000a9dca:
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  DAT_ram_01082bcc = date_to_days(iVar2,uVar3,uVar4);
  return;
}


/* ---- disassembly ----
ram:000a9d0c  add -0x10,sp
ram:000a9d0e  st.w lp,0xc[sp]
ram:000a9d12  st.w r27,0x8[sp]
ram:000a9d16  st.w r28,0x4[sp]
ram:000a9d1a  st.w r29,0x0[sp]
ram:000a9d1e  zxb r6
ram:000a9d20  mov r7,r28
ram:000a9d22  zxb r28
ram:000a9d24  mov r8,r29
ram:000a9d26  zxb r29
ram:000a9d28  movea 0x64,r0,r16
ram:000a9d2c  mov r6,r15
ram:000a9d2e  divh r16,r15,r17
ram:000a9d32  addi 0x7d0,r17,r14
ram:000a9d36  mov r14,r13
ram:000a9d38  zxh r13
ram:000a9d3a  mov r13,r27
ram:000a9d3c  mov 0xd,r11
ram:000a9d3e  mov r28,r10
ram:000a9d40  divh r11,r10,r12
ram:000a9d44  mov r12,r17
ram:000a9d46  zxb r17
ram:000a9d48  mov r17,r7
ram:000a9d4a  mov r7,r28
ram:000a9d4c  mov r28,r16
ram:000a9d4e  cmp r0,r16
ram:000a9d50  bne 0x000a9d54
ram:000a9d52  mov 0x1,r28
ram:000a9d54  LAB_ram_000a9d54: mov r28,r10
ram:000a9d56  cmp 0x6,r10
ram:000a9d58  bnc 0x000a9d64
ram:000a9d5a  cmp 0x2,r10
ram:000a9d5c  be 0x000a9d88
ram:000a9d5e  cmp 0x4,r10
ram:000a9d60  bne 0x000a9dbc
ram:000a9d62  br 0x000a9d74
ram:000a9d64  LAB_ram_000a9d64: cmp 0x6,r10
ram:000a9d66  be 0x000a9d74
ram:000a9d68  cmp 0x9,r10
ram:000a9d6a  be 0x000a9d74
ram:000a9d6c  movea 0x11,r0,r18
ram:000a9d70  cmp r18,r10
ram:000a9d72  bne 0x000a9dbc
ram:000a9d74  LAB_ram_000a9d74: movea 0x1f,r0,r14
ram:000a9d78  mov r29,r13
ram:000a9d7a  divh r14,r13,r15
ram:000a9d7e  mov r15,r12
ram:000a9d80  zxb r12
ram:000a9d82  mov r12,r8
ram:000a9d84  mov r8,r29
ram:000a9d86  br 0x000a9dca
ram:000a9d88  LAB_ram_000a9d88: mov r27,r11
ram:000a9d8a  mov r11,r6
ram:000a9d8c  jarl 0x000a9a8e,lp
ram:000a9d90  cmp r0,r10
ram:000a9d92  be 0x000a9da8
ram:000a9d94  movea 0x1e,r0,r17
ram:000a9d98  mov r29,r16
ram:000a9d9a  divh r17,r16,r10
ram:000a9d9e  mov r10,r15
ram:000a9da0  zxb r15
ram:000a9da2  mov r15,r10
ram:000a9da4  mov r10,r29
ram:000a9da6  br 0x000a9dca
ram:000a9da8  LAB_ram_000a9da8: movea 0x1d,r0,r13
ram:000a9dac  mov r29,r12
ram:000a9dae  divh r13,r12,r14
ram:000a9db2  mov r14,r11
ram:000a9db4  zxb r11
ram:000a9db6  mov r11,r10
ram:000a9db8  mov r10,r29
ram:000a9dba  br 0x000a9dca
ram:000a9dbc  LAB_ram_000a9dbc: andi 0x1f,r29,r10
ram:000a9dc0  mov r10,r17
ram:000a9dc2  mov r17,r16
ram:000a9dc4  zxb r16
ram:000a9dc6  mov r16,r8
ram:000a9dc8  mov r8,r29
ram:000a9dca  LAB_ram_000a9dca: mov r29,r15
ram:000a9dcc  cmp r0,r15
ram:000a9dce  bne 0x000a9dd2
ram:000a9dd0  mov 0x1,r29
ram:000a9dd2  LAB_ram_000a9dd2: mov r27,r14
ram:000a9dd4  mov r14,r6
ram:000a9dd6  mov r28,r13
ram:000a9dd8  mov r13,r7
ram:000a9dda  mov r29,r12
ram:000a9ddc  mov r12,r8
ram:000a9dde  jarl 0x000a9b20,lp
ram:000a9de2  movhi 0x108,r0,r1
ram:000a9de6  st.w r10,0x2bcc[r1]
ram:000a9dea  ld.w 0xc[sp],lp
ram:000a9dee  ld.w 0x0[sp],r29
ram:000a9df2  ld.w 0x4[sp],r28
ram:000a9df6  ld.w 0x8[sp],r27
ram:000a9dfa  addi 0x10,sp,sp
ram:000a9dfe  jmp [lp]
*/
