// FUN_ram_000aacf8 @ ram:000aacf8  (222 bytes)

void FUN_ram_000aacf8(uint param_1,undefined2 *param_2,undefined1 *param_3,char *param_4)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = (param_1 * 400) / 0x23ab1;
  while (uVar2 = FUN_ram_000aac48(uVar4 & 0xffff), uVar2 < param_1) {
    uVar4 = uVar4 + 1;
  }
  *param_2 = (short)uVar4;
  iVar3 = FUN_ram_000aac48(uVar4 - 1 & 0xffff);
  param_1 = param_1 - iVar3;
  if (0x3b < param_1) {
    param_1 = param_1 + 2;
    iVar3 = FUN_ram_000aabee(*param_2);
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
  cVar1 = FUN_ram_000aac28(*param_3);
  *param_4 = (char)param_1 - cVar1;
  return;
}


/* ---- disassembly ----
ram:000aacf8  addi -0x18,sp,sp
ram:000aacfc  st.w lp,0x14[sp]
ram:000aad00  st.w r25,0x10[sp]
ram:000aad04  st.w r26,0xc[sp]
ram:000aad08  st.w r27,0x8[sp]
ram:000aad0c  st.w r28,0x4[sp]
ram:000aad10  st.w r29,0x0[sp]
ram:000aad14  mov r6,r28
ram:000aad16  mov r7,r27
ram:000aad18  mov r8,r26
ram:000aad1a  mov r9,r25
ram:000aad1c  mov r28,r15
ram:000aad1e  mulu 0x190,r15,r0
ram:000aad22  mov r15,r17
ram:000aad24  mov r17,r29
ram:000aad26  mov 0x23ab1,r14
ram:000aad2c  divu r14,r29,r0
ram:000aad30  br 0x000aad34
ram:000aad32  LAB_ram_000aad32: add 0x1,r29
ram:000aad34  LAB_ram_000aad34: mov r29,r13
ram:000aad36  zxh r13
ram:000aad38  mov r13,r12
ram:000aad3a  mov r12,r6
ram:000aad3c  jarl 0x000aac48,lp
ram:000aad40  cmp r28,r10
ram:000aad42  bc 0x000aad32
ram:000aad44  mov r29,r11
ram:000aad46  zxh r11
ram:000aad48  st.h r11,0x0[r27]
ram:000aad4c  addi -0x1,r29,r10
ram:000aad50  mov r10,r17
ram:000aad52  zxh r17
ram:000aad54  mov r17,r16
ram:000aad56  mov r16,r6
ram:000aad58  jarl 0x000aac48,lp
ram:000aad5c  mov r28,r29
ram:000aad5e  sub r10,r29
ram:000aad60  addi -0x3c,r29,r0
ram:000aad64  bnc 0x000aad84
ram:000aad66  add 0x2,r29
ram:000aad68  ld.hu 0x0[r27],r15
ram:000aad6c  mov r15,r6
ram:000aad6e  jarl 0x000aabee,lp
ram:000aad72  cmp r0,r10
ram:000aad74  be 0x000aad84
ram:000aad76  addi -0x3f,r29,r0
ram:000aad7a  bnc 0x000aad80
ram:000aad7c  mov 0x1,r10
ram:000aad7e  br 0x000aad82
ram:000aad80  LAB_ram_000aad80: mov 0x2,r10
ram:000aad82  LAB_ram_000aad82: sub r10,r29
ram:000aad84  LAB_ram_000aad84: mov r29,r12
ram:000aad86  mulu 0x64,r12,r0
ram:000aad8a  mov r12,r14
ram:000aad8c  addi 0xbbf,r14,r11
ram:000aad90  mov r11,r10
ram:000aad92  movea 0xbf1,r0,r17
ram:000aad96  divu r17,r10,r0
ram:000aad9a  mov r10,r16
ram:000aad9c  zxb r16
ram:000aad9e  st.b r16,0x0[r26]
ram:000aada2  ld.bu 0x0[r26],r15
ram:000aada6  mov r15,r6
ram:000aada8  jarl 0x000aac28,lp
ram:000aadac  mov r10,r11
ram:000aadae  mov r29,r10
ram:000aadb0  sub r11,r10
ram:000aadb2  zxb r10
ram:000aadb4  st.b r10,0x0[r25]
ram:000aadb8  ld.w 0x14[sp],lp
ram:000aadbc  ld.w 0x0[sp],r29
ram:000aadc0  ld.w 0x4[sp],r28
ram:000aadc4  ld.w 0x8[sp],r27
ram:000aadc8  ld.w 0xc[sp],r26
ram:000aadcc  ld.w 0x10[sp],r25
ram:000aadd0  addi 0x18,sp,sp
ram:000aadd4  jmp [lp]
*/
