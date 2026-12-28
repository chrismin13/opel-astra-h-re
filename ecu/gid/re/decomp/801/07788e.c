// FUN_ram_0007788e @ ram:0007788e  (316 bytes)

void FUN_ram_0007788e(int param_1,short param_2)

{
  int iVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  byte bStack_d;
  
  bStack_d = 0;
  eeprom_read(DAT_ram_000d5af0,&bStack_d,1);
  param_2 = param_2 + (ushort)bStack_d * -4;
  if (param_2 < 0) {
    sVar2 = -2;
  }
  else {
    sVar2 = 2;
  }
  iVar3 = FUN_ram_0007825c(param_1,(int)(short)(param_2 + sVar2));
  uVar4 = iVar3 >> 0x1f;
  *(short *)(param_1 + 0x72) = (short)((int)(iVar3 + (uVar4 >> 0x1e)) >> 2);
  FUN_ram_00077dda(param_1,(int)(short)((int)(iVar3 + (uVar4 >> 0x1e)) >> 2),1);
  iVar5 = (int)(short)((int)(iVar3 + (uVar4 >> 0x1d)) >> 3);
  iVar1 = ((int)(iVar3 + (uVar4 >> 0x1e)) >> 2 & 1U) * 5;
  if (((iVar5 == 0) && (iVar1 != 0)) && (iVar3 < 0)) {
    FUN_ram_000bd96e(param_1 + 0xc,"-%1d.%01d%c",0,iVar1,0xb0);
  }
  else {
    FUN_ram_000bd96e(param_1 + 0xc,"%2d.%01d%c",iVar5,iVar1,0xb0);
  }
  FUN_ram_00038bea(param_1 + 0x14,param_1 + 0xc);
  return;
}


/* ---- disassembly ----
ram:0007788e  addi -0x14,sp,sp
ram:00077892  st.w lp,0x10[sp]
ram:00077896  st.w r28,0xc[sp]
ram:0007789a  st.w r29,0x8[sp]
ram:0007789e  mov r6,r28
ram:000778a0  mov r7,r29
ram:000778a2  sxh r29
ram:000778a4  st.b r0,0x7[sp]
ram:000778a8  movhi 0xd,r0,r17
ram:000778ac  ld.bu 0x5af0[r17],r17
ram:000778b0  mov r17,r16
ram:000778b2  mov r16,r6
ram:000778b4  movea 0x7,sp,r7
ram:000778b8  mov 0x1,r8
ram:000778ba  jarl 0x0006aab0,lp
ram:000778be  ld.bu 0x7[sp],r13
ram:000778c2  mov r13,r14
ram:000778c4  shl 0x2,r14
ram:000778c6  mov r14,r15
ram:000778c8  sub r15,r29
ram:000778ca  sxh r29
ram:000778cc  mov r29,r12
ram:000778ce  cmp r0,r12
ram:000778d0  blt 0x000778d8
ram:000778d2  add 0x2,r29
ram:000778d4  sxh r29
ram:000778d6  br 0x000778dc
ram:000778d8  LAB_ram_000778d8: add -0x2,r29
ram:000778da  sxh r29
ram:000778dc  LAB_ram_000778dc: mov r28,r6
ram:000778de  mov r29,r11
ram:000778e0  mov r11,r7
ram:000778e2  jarl 0x0007825c,lp
ram:000778e6  mov r10,r29
ram:000778e8  mov r29,r11
ram:000778ea  mov r11,r10
ram:000778ec  sar 0x1f,r10
ram:000778ee  mov r10,r17
ram:000778f0  shr 0x1e,r17
ram:000778f2  mov r11,r16
ram:000778f4  add r17,r16
ram:000778f6  mov r16,r15
ram:000778f8  sar 0x2,r15
ram:000778fa  mov r15,r14
ram:000778fc  sxh r14
ram:000778fe  st.h r14,0x72[r28]
ram:00077902  mov r29,r10
ram:00077904  mov r28,r6
ram:00077906  mov r10,r13
ram:00077908  sar 0x1f,r13
ram:0007790a  mov r13,r12
ram:0007790c  shr 0x1e,r12
ram:0007790e  mov r10,r11
ram:00077910  add r12,r11
ram:00077912  mov r11,r10
ram:00077914  sar 0x2,r10
ram:00077916  mov r10,r17
ram:00077918  sxh r17
ram:0007791a  mov r17,r16
ram:0007791c  mov r16,r7
ram:0007791e  mov 0x1,r8
ram:00077920  jarl 0x00077dda,lp
ram:00077924  mov r29,r10
ram:00077926  mov r10,r15
ram:00077928  sar 0x1f,r15
ram:0007792a  mov r15,r14
ram:0007792c  shr 0x1d,r14
ram:0007792e  mov r10,r13
ram:00077930  add r14,r13
ram:00077932  mov r13,r12
ram:00077934  sar 0x3,r12
ram:00077936  mov r12,r11
ram:00077938  sxh r11
ram:0007793a  mov r11,r12
ram:0007793c  mov r29,r11
ram:0007793e  mov r11,r10
ram:00077940  sar 0x1f,r10
ram:00077942  mov r10,r17
ram:00077944  shr 0x1e,r17
ram:00077946  mov r11,r16
ram:00077948  add r17,r16
ram:0007794a  mov r16,r15
ram:0007794c  sar 0x2,r15
ram:0007794e  andi 0x1,r15,r14
ram:00077952  mov r14,r11
ram:00077954  mulu 0x5,r11,r0
ram:00077958  mov r11,r13
ram:0007795a  mov r13,r10
ram:0007795c  zxb r10
ram:0007795e  mov r12,r17
ram:00077960  cmp r0,r17
ram:00077962  bne 0x00077990
ram:00077964  mov r10,r16
ram:00077966  cmp r0,r16
ram:00077968  be 0x00077990
ram:0007796a  mov r29,r15
ram:0007796c  cmp r0,r15
ram:0007796e  bge 0x00077990
ram:00077970  movea 0xc,r28,r6
ram:00077974  mov r12,r14
ram:00077976  mov r14,r8
ram:00077978  mov r10,r13
ram:0007797a  mov r13,r9
ram:0007797c  movea 0xb0,r0,r12
ram:00077980  st.w r12,0x0[sp]
ram:00077984  mov 0xd55e4,r7
ram:0007798a  jarl 0x000bd96e,lp
ram:0007798e  br 0x000779ac
ram:00077990  LAB_ram_00077990: movea 0xc,r28,r6
ram:00077994  mov r12,r11
ram:00077996  mov r11,r8
ram:00077998  mov r10,r9
ram:0007799a  movea 0xb0,r0,r17
ram:0007799e  st.w r17,0x0[sp]
ram:000779a2  mov 0xd55f0,r7
ram:000779a8  jarl 0x000bd96e,lp
ram:000779ac  LAB_ram_000779ac: movea 0x14,r28,r6
ram:000779b0  movea 0xc,r28,r7
ram:000779b4  jarl 0x00038bea,lp
ram:000779b8  ld.w 0x10[sp],lp
ram:000779bc  ld.w 0x8[sp],r29
ram:000779c0  ld.w 0xc[sp],r28
ram:000779c4  addi 0x14,sp,sp
ram:000779c8  jmp [lp]
*/
