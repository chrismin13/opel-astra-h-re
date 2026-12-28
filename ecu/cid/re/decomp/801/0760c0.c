// OAT_FormatTemperature @ ram:000760c0  (316 bytes)

/* Subtracts the EEPROM offset (0.5 C steps), limits, rounds to 0.5 C, prints as %2d.%01d + degree
   sign */

void OAT_FormatTemperature(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bStack_d;
  
  bStack_d = 0;
  eeprom_read(DAT_ram_000d13b4,&bStack_d,1);
  param_2 = param_2 + (ushort)bStack_d * -4;
  if (param_2 < 0) {
    sVar2 = -2;
  }
  else {
    sVar2 = 2;
  }
  iVar3 = OAT_LimitValue(param_1,(int)(short)(param_2 + sVar2));
  uVar4 = iVar3 >> 0x1f;
  *(short *)(param_1 + 0x72) = (short)((int)(iVar3 + (uVar4 >> 0x1e)) >> 2);
  OAT_PublishTemperature(param_1,(int)(short)((int)(iVar3 + (uVar4 >> 0x1e)) >> 2),1);
  iVar5 = (int)(short)((int)(iVar3 + (uVar4 >> 0x1d)) >> 3);
  iVar1 = ((int)(iVar3 + (uVar4 >> 0x1e)) >> 2 & 1U) * 5;
  if (((iVar5 == 0) && (iVar1 != 0)) && (iVar3 < 0)) {
    sprintf(param_1 + 0xc,"-%1d.%01d%c",0,iVar1,0xb0);
  }
  else {
    sprintf(param_1 + 0xc,"%2d.%01d%c",iVar5,iVar1,0xb0);
  }
  ascii_to_ucs2(param_1 + 0x14,param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:000760c0  addi -0x14,sp,sp
ram:000760c4  st.w lp,0x10[sp]
ram:000760c8  st.w r28,0xc[sp]
ram:000760cc  st.w r29,0x8[sp]
ram:000760d0  mov r6,r28
ram:000760d2  mov r7,r29
ram:000760d4  sxh r29
ram:000760d6  st.b r0,0x7[sp]
ram:000760da  movhi 0xd,r0,r17
ram:000760de  ld.bu 0x13b4[r17],r17
ram:000760e2  mov r17,r16
ram:000760e4  mov r16,r6
ram:000760e6  movea 0x7,sp,r7
ram:000760ea  mov 0x1,r8
ram:000760ec  jarl 0x000694b0,lp
ram:000760f0  ld.bu 0x7[sp],r13
ram:000760f4  mov r13,r14
ram:000760f6  shl 0x2,r14
ram:000760f8  mov r14,r15
ram:000760fa  sub r15,r29
ram:000760fc  sxh r29
ram:000760fe  mov r29,r12
ram:00076100  cmp r0,r12
ram:00076102  blt 0x0007610a
ram:00076104  add 0x2,r29
ram:00076106  sxh r29
ram:00076108  br 0x0007610e
ram:0007610a  LAB_ram_0007610a: add -0x2,r29
ram:0007610c  sxh r29
ram:0007610e  LAB_ram_0007610e: mov r28,r6
ram:00076110  mov r29,r11
ram:00076112  mov r11,r7
ram:00076114  jarl 0x00076a8e,lp
ram:00076118  mov r10,r29
ram:0007611a  mov r29,r11
ram:0007611c  mov r11,r10
ram:0007611e  sar 0x1f,r10
ram:00076120  mov r10,r17
ram:00076122  shr 0x1e,r17
ram:00076124  mov r11,r16
ram:00076126  add r17,r16
ram:00076128  mov r16,r15
ram:0007612a  sar 0x2,r15
ram:0007612c  mov r15,r14
ram:0007612e  sxh r14
ram:00076130  st.h r14,0x72[r28]
ram:00076134  mov r29,r10
ram:00076136  mov r28,r6
ram:00076138  mov r10,r13
ram:0007613a  sar 0x1f,r13
ram:0007613c  mov r13,r12
ram:0007613e  shr 0x1e,r12
ram:00076140  mov r10,r11
ram:00076142  add r12,r11
ram:00076144  mov r11,r10
ram:00076146  sar 0x2,r10
ram:00076148  mov r10,r17
ram:0007614a  sxh r17
ram:0007614c  mov r17,r16
ram:0007614e  mov r16,r7
ram:00076150  mov 0x1,r8
ram:00076152  jarl 0x0007660c,lp
ram:00076156  mov r29,r10
ram:00076158  mov r10,r15
ram:0007615a  sar 0x1f,r15
ram:0007615c  mov r15,r14
ram:0007615e  shr 0x1d,r14
ram:00076160  mov r10,r13
ram:00076162  add r14,r13
ram:00076164  mov r13,r12
ram:00076166  sar 0x3,r12
ram:00076168  mov r12,r11
ram:0007616a  sxh r11
ram:0007616c  mov r11,r12
ram:0007616e  mov r29,r11
ram:00076170  mov r11,r10
ram:00076172  sar 0x1f,r10
ram:00076174  mov r10,r17
ram:00076176  shr 0x1e,r17
ram:00076178  mov r11,r16
ram:0007617a  add r17,r16
ram:0007617c  mov r16,r15
ram:0007617e  sar 0x2,r15
ram:00076180  andi 0x1,r15,r14
ram:00076184  mov r14,r11
ram:00076186  mulu 0x5,r11,r0
ram:0007618a  mov r11,r13
ram:0007618c  mov r13,r10
ram:0007618e  zxb r10
ram:00076190  mov r12,r17
ram:00076192  cmp r0,r17
ram:00076194  bne 0x000761c2
ram:00076196  mov r10,r16
ram:00076198  cmp r0,r16
ram:0007619a  be 0x000761c2
ram:0007619c  mov r29,r15
ram:0007619e  cmp r0,r15
ram:000761a0  bge 0x000761c2
ram:000761a2  movea 0xc,r28,r6
ram:000761a6  mov r12,r14
ram:000761a8  mov r14,r8
ram:000761aa  mov r10,r13
ram:000761ac  mov r13,r9
ram:000761ae  movea 0xb0,r0,r12
ram:000761b2  st.w r12,0x0[sp]
ram:000761b6  mov 0xd0ea8,r7
ram:000761bc  jarl 0x000b83e2,lp
ram:000761c0  br 0x000761de
ram:000761c2  LAB_ram_000761c2: movea 0xc,r28,r6
ram:000761c6  mov r12,r11
ram:000761c8  mov r11,r8
ram:000761ca  mov r10,r9
ram:000761cc  movea 0xb0,r0,r17
ram:000761d0  st.w r17,0x0[sp]
ram:000761d4  mov 0xd0eb4,r7
ram:000761da  jarl 0x000b83e2,lp
ram:000761de  LAB_ram_000761de: movea 0x14,r28,r6
ram:000761e2  movea 0xc,r28,r7
ram:000761e6  jarl 0x00038448,lp
ram:000761ea  ld.w 0x10[sp],lp
ram:000761ee  ld.w 0x8[sp],r29
ram:000761f2  ld.w 0xc[sp],r28
ram:000761f6  addi 0x14,sp,sp
ram:000761fa  jmp [lp]
*/
