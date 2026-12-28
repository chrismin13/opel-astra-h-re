// clock_put_date @ ram:000a8e5a  (244 bytes)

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
      goto LAB_ram_000a8f18;
    }
    if (uVar3 != 4) goto LAB_ram_000a8f0a;
  }
  else if (((uVar3 != 6) && (uVar3 != 9)) && (uVar3 != 0x11)) {
LAB_ram_000a8f0a:
    uVar4 = param_3 & 0x1f;
    goto LAB_ram_000a8f18;
  }
  uVar4 = uVar4 % 0x1f;
LAB_ram_000a8f18:
  if (uVar4 == 0) {
    uVar4 = 1;
  }
  DAT_ram_01082bcc = date_to_days(iVar2,uVar3,uVar4);
  return;
}


/* ---- disassembly ----
ram:000a8e5a  add -0x10,sp
ram:000a8e5c  st.w lp,0xc[sp]
ram:000a8e60  st.w r27,0x8[sp]
ram:000a8e64  st.w r28,0x4[sp]
ram:000a8e68  st.w r29,0x0[sp]
ram:000a8e6c  zxb r6
ram:000a8e6e  mov r7,r28
ram:000a8e70  zxb r28
ram:000a8e72  mov r8,r29
ram:000a8e74  zxb r29
ram:000a8e76  movea 0x64,r0,r16
ram:000a8e7a  mov r6,r15
ram:000a8e7c  divh r16,r15,r17
ram:000a8e80  addi 0x7d0,r17,r14
ram:000a8e84  mov r14,r13
ram:000a8e86  zxh r13
ram:000a8e88  mov r13,r27
ram:000a8e8a  mov 0xd,r11
ram:000a8e8c  mov r28,r10
ram:000a8e8e  divh r11,r10,r12
ram:000a8e92  mov r12,r17
ram:000a8e94  zxb r17
ram:000a8e96  mov r17,r7
ram:000a8e98  mov r7,r28
ram:000a8e9a  mov r28,r16
ram:000a8e9c  cmp r0,r16
ram:000a8e9e  bne 0x000a8ea2
ram:000a8ea0  mov 0x1,r28
ram:000a8ea2  LAB_ram_000a8ea2: mov r28,r10
ram:000a8ea4  cmp 0x6,r10
ram:000a8ea6  bnc 0x000a8eb2
ram:000a8ea8  cmp 0x2,r10
ram:000a8eaa  be 0x000a8ed6
ram:000a8eac  cmp 0x4,r10
ram:000a8eae  bne 0x000a8f0a
ram:000a8eb0  br 0x000a8ec2
ram:000a8eb2  LAB_ram_000a8eb2: cmp 0x6,r10
ram:000a8eb4  be 0x000a8ec2
ram:000a8eb6  cmp 0x9,r10
ram:000a8eb8  be 0x000a8ec2
ram:000a8eba  movea 0x11,r0,r18
ram:000a8ebe  cmp r18,r10
ram:000a8ec0  bne 0x000a8f0a
ram:000a8ec2  LAB_ram_000a8ec2: movea 0x1f,r0,r14
ram:000a8ec6  mov r29,r13
ram:000a8ec8  divh r14,r13,r15
ram:000a8ecc  mov r15,r12
ram:000a8ece  zxb r12
ram:000a8ed0  mov r12,r8
ram:000a8ed2  mov r8,r29
ram:000a8ed4  br 0x000a8f18
ram:000a8ed6  LAB_ram_000a8ed6: mov r27,r11
ram:000a8ed8  mov r11,r6
ram:000a8eda  jarl 0x000a8bdc,lp
ram:000a8ede  cmp r0,r10
ram:000a8ee0  be 0x000a8ef6
ram:000a8ee2  movea 0x1e,r0,r17
ram:000a8ee6  mov r29,r16
ram:000a8ee8  divh r17,r16,r10
ram:000a8eec  mov r10,r15
ram:000a8eee  zxb r15
ram:000a8ef0  mov r15,r10
ram:000a8ef2  mov r10,r29
ram:000a8ef4  br 0x000a8f18
ram:000a8ef6  LAB_ram_000a8ef6: movea 0x1d,r0,r13
ram:000a8efa  mov r29,r12
ram:000a8efc  divh r13,r12,r14
ram:000a8f00  mov r14,r11
ram:000a8f02  zxb r11
ram:000a8f04  mov r11,r10
ram:000a8f06  mov r10,r29
ram:000a8f08  br 0x000a8f18
ram:000a8f0a  LAB_ram_000a8f0a: andi 0x1f,r29,r10
ram:000a8f0e  mov r10,r17
ram:000a8f10  mov r17,r16
ram:000a8f12  zxb r16
ram:000a8f14  mov r16,r8
ram:000a8f16  mov r8,r29
ram:000a8f18  LAB_ram_000a8f18: mov r29,r15
ram:000a8f1a  cmp r0,r15
ram:000a8f1c  bne 0x000a8f20
ram:000a8f1e  mov 0x1,r29
ram:000a8f20  LAB_ram_000a8f20: mov r27,r14
ram:000a8f22  mov r14,r6
ram:000a8f24  mov r28,r13
ram:000a8f26  mov r13,r7
ram:000a8f28  mov r29,r12
ram:000a8f2a  mov r12,r8
ram:000a8f2c  jarl 0x000a8c6e,lp
ram:000a8f30  movhi 0x108,r0,r1
ram:000a8f34  st.w r10,0x2bcc[r1]
ram:000a8f38  ld.w 0xc[sp],lp
ram:000a8f3c  ld.w 0x0[sp],r29
ram:000a8f40  ld.w 0x4[sp],r28
ram:000a8f44  ld.w 0x8[sp],r27
ram:000a8f48  addi 0x10,sp,sp
ram:000a8f4c  jmp [lp]
*/
