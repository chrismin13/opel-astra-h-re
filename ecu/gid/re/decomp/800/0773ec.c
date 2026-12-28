// FUN_ram_000773ec @ ram:000773ec  (316 bytes)

void FUN_ram_000773ec(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bStack_d;
  
  bStack_d = 0;
  eeprom_read(DAT_ram_000d49b4,&bStack_d,1);
  param_2 = param_2 + (ushort)bStack_d * -4;
  if (param_2 < 0) {
    sVar2 = -2;
  }
  else {
    sVar2 = 2;
  }
  iVar3 = FUN_ram_00077dba(param_1,(int)(short)(param_2 + sVar2));
  uVar4 = iVar3 >> 0x1f;
  *(short *)(param_1 + 0x72) = (short)((int)(iVar3 + (uVar4 >> 0x1e)) >> 2);
  FUN_ram_00077938(param_1,(int)(short)((int)(iVar3 + (uVar4 >> 0x1e)) >> 2),1);
  iVar5 = (int)(short)((int)(iVar3 + (uVar4 >> 0x1d)) >> 3);
  iVar1 = ((int)(iVar3 + (uVar4 >> 0x1e)) >> 2 & 1U) * 5;
  if (((iVar5 == 0) && (iVar1 != 0)) && (iVar3 < 0)) {
    FUN_ram_000bcaae(param_1 + 0xc,"-%1d.%01d%c",0,iVar1,0xb0);
  }
  else {
    FUN_ram_000bcaae(param_1 + 0xc,"%2d.%01d%c",iVar5,iVar1,0xb0);
  }
  FUN_ram_00038e8c(param_1 + 0x14,param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:000773ec  addi -0x14,sp,sp
ram:000773f0  st.w lp,0x10[sp]
ram:000773f4  st.w r28,0xc[sp]
ram:000773f8  st.w r29,0x8[sp]
ram:000773fc  mov r6,r28
ram:000773fe  mov r7,r29
ram:00077400  sxh r29
ram:00077402  st.b r0,0x7[sp]
ram:00077406  movhi 0xd,r0,r17
ram:0007740a  ld.bu 0x49b4[r17],r17
ram:0007740e  mov r17,r16
ram:00077410  mov r16,r6
ram:00077412  movea 0x7,sp,r7
ram:00077416  mov 0x1,r8
ram:00077418  jarl 0x0006aa30,lp
ram:0007741c  ld.bu 0x7[sp],r13
ram:00077420  mov r13,r14
ram:00077422  shl 0x2,r14
ram:00077424  mov r14,r15
ram:00077426  sub r15,r29
ram:00077428  sxh r29
ram:0007742a  mov r29,r12
ram:0007742c  cmp r0,r12
ram:0007742e  blt 0x00077436
ram:00077430  add 0x2,r29
ram:00077432  sxh r29
ram:00077434  br 0x0007743a
ram:00077436  LAB_ram_00077436: add -0x2,r29
ram:00077438  sxh r29
ram:0007743a  LAB_ram_0007743a: mov r28,r6
ram:0007743c  mov r29,r11
ram:0007743e  mov r11,r7
ram:00077440  jarl 0x00077dba,lp
ram:00077444  mov r10,r29
ram:00077446  mov r29,r11
ram:00077448  mov r11,r10
ram:0007744a  sar 0x1f,r10
ram:0007744c  mov r10,r17
ram:0007744e  shr 0x1e,r17
ram:00077450  mov r11,r16
ram:00077452  add r17,r16
ram:00077454  mov r16,r15
ram:00077456  sar 0x2,r15
ram:00077458  mov r15,r14
ram:0007745a  sxh r14
ram:0007745c  st.h r14,0x72[r28]
ram:00077460  mov r29,r10
ram:00077462  mov r28,r6
ram:00077464  mov r10,r13
ram:00077466  sar 0x1f,r13
ram:00077468  mov r13,r12
ram:0007746a  shr 0x1e,r12
ram:0007746c  mov r10,r11
ram:0007746e  add r12,r11
ram:00077470  mov r11,r10
ram:00077472  sar 0x2,r10
ram:00077474  mov r10,r17
ram:00077476  sxh r17
ram:00077478  mov r17,r16
ram:0007747a  mov r16,r7
ram:0007747c  mov 0x1,r8
ram:0007747e  jarl 0x00077938,lp
ram:00077482  mov r29,r10
ram:00077484  mov r10,r15
ram:00077486  sar 0x1f,r15
ram:00077488  mov r15,r14
ram:0007748a  shr 0x1d,r14
ram:0007748c  mov r10,r13
ram:0007748e  add r14,r13
ram:00077490  mov r13,r12
ram:00077492  sar 0x3,r12
ram:00077494  mov r12,r11
ram:00077496  sxh r11
ram:00077498  mov r11,r12
ram:0007749a  mov r29,r11
ram:0007749c  mov r11,r10
ram:0007749e  sar 0x1f,r10
ram:000774a0  mov r10,r17
ram:000774a2  shr 0x1e,r17
ram:000774a4  mov r11,r16
ram:000774a6  add r17,r16
ram:000774a8  mov r16,r15
ram:000774aa  sar 0x2,r15
ram:000774ac  andi 0x1,r15,r14
ram:000774b0  mov r14,r11
ram:000774b2  mulu 0x5,r11,r0
ram:000774b6  mov r11,r13
ram:000774b8  mov r13,r10
ram:000774ba  zxb r10
ram:000774bc  mov r12,r17
ram:000774be  cmp r0,r17
ram:000774c0  bne 0x000774ee
ram:000774c2  mov r10,r16
ram:000774c4  cmp r0,r16
ram:000774c6  be 0x000774ee
ram:000774c8  mov r29,r15
ram:000774ca  cmp r0,r15
ram:000774cc  bge 0x000774ee
ram:000774ce  movea 0xc,r28,r6
ram:000774d2  mov r12,r14
ram:000774d4  mov r14,r8
ram:000774d6  mov r10,r13
ram:000774d8  mov r13,r9
ram:000774da  movea 0xb0,r0,r12
ram:000774de  st.w r12,0x0[sp]
ram:000774e2  mov 0xd44a8,r7
ram:000774e8  jarl 0x000bcaae,lp
ram:000774ec  br 0x0007750a
ram:000774ee  LAB_ram_000774ee: movea 0xc,r28,r6
ram:000774f2  mov r12,r11
ram:000774f4  mov r11,r8
ram:000774f6  mov r10,r9
ram:000774f8  movea 0xb0,r0,r17
ram:000774fc  st.w r17,0x0[sp]
ram:00077500  mov 0xd44b4,r7
ram:00077506  jarl 0x000bcaae,lp
ram:0007750a  LAB_ram_0007750a: movea 0x14,r28,r6
ram:0007750e  movea 0xc,r28,r7
ram:00077512  jarl 0x00038e8c,lp
ram:00077516  ld.w 0x10[sp],lp
ram:0007751a  ld.w 0x8[sp],r29
ram:0007751e  ld.w 0xc[sp],r28
ram:00077522  addi 0x14,sp,sp
ram:00077526  jmp [lp]
*/
