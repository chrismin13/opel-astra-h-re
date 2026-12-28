// clock_load_settings @ ram:00036050  (374 bytes)

/* EEPROM 0x87-0x8D and build date 0x116 into the settings object */

void clock_load_settings(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  undefined1 uVar5;
  byte bStack_19;
  byte bStack_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  
  iVar4 = eeprom_read(0x8a,&bStack_19,1);
  if (iVar4 == 0) {
    bStack_19 = 0;
  }
  else {
    bStack_19 = bStack_19 & 0xf;
  }
  *param_1 = bStack_19;
  bVar1 = clock_ee_auto_bit(param_1);
  param_1[1] = bVar1;
  bVar1 = clock_ee_rds_bit(param_1);
  param_1[2] = bVar1;
  bVar1 = clock_ee_gps_bit(param_1);
  param_1[3] = bVar1;
  if (param_1[3] == 0) {
    param_1[0xe] = 0;
  }
  else {
    param_1[0xe] = 1;
  }
  if (((param_1[3] == 0) || (param_1[2] == 0)) || (param_1[1] == 0)) {
    param_1[0xd] = 0;
  }
  else {
    param_1[0xd] = 1;
  }
  iVar4 = eeprom_read(0x8c,param_1 + 4,2);
  if (iVar4 == 0) {
    param_1[4] = 0;
    param_1[5] = 0;
  }
  bVar1 = 0;
  bVar2 = 1;
  bVar3 = 1;
  iVar4 = eeprom_read(0x116,&bStack_18,4);
  if (iVar4 != 0) {
    uVar5 = 0;
    if ((0x1f < bStack_18) && (bStack_18 < 0x22)) {
      uVar5 = local_17;
    }
    bVar1 = from_bcd(uVar5);
    bVar2 = from_bcd(local_16);
    bVar3 = from_bcd(local_15);
  }
  param_1[6] = bVar1;
  param_1[7] = bVar2;
  param_1[8] = bVar3;
  eeprom_read(0x88,param_1 + 10,1);
  eeprom_read(0x87,param_1 + 9,1);
  eeprom_read(0x89,param_1 + 0xb,1);
  eeprom_read(0x8b,param_1 + 0xc,1);
  return;
}


/* ---- disassembly ----
ram:00036050  addi -0x1c,sp,sp
ram:00036054  st.w lp,0x18[sp]
ram:00036058  st.w r26,0x14[sp]
ram:0003605c  st.w r27,0x10[sp]
ram:00036060  st.w r28,0xc[sp]
ram:00036064  st.w r29,0x8[sp]
ram:00036068  mov r6,r29
ram:0003606a  movea 0x8a,r0,r6
ram:0003606e  movea 0x3,sp,r7
ram:00036072  mov 0x1,r8
ram:00036074  jarl 0x00069348,lp
ram:00036078  cmp r0,r10
ram:0003607a  be 0x0003608c
ram:0003607c  ld.bu 0x3[sp],r17
ram:00036080  andi 0xf,r17,r16
ram:00036084  mov r16,r15
ram:00036086  zxb r15
ram:00036088  mov r15,r10
ram:0003608a  br 0x0003608e
ram:0003608c  LAB_ram_0003608c: mov 0x0,r10
ram:0003608e  LAB_ram_0003608e: st.b r10,0x0[r29]
ram:00036092  mov r29,r6
ram:00036094  jarl 0x00036008,lp
ram:00036098  st.b r10,0x1[r29]
ram:0003609c  mov r29,r6
ram:0003609e  jarl 0x00035fc0,lp
ram:000360a2  st.b r10,0x2[r29]
ram:000360a6  mov r29,r6
ram:000360a8  jarl 0x00035efe,lp
ram:000360ac  st.b r10,0x3[r29]
ram:000360b0  ld.bu 0x3[r29],r14
ram:000360b4  cmp r0,r14
ram:000360b6  be 0x000360c0
ram:000360b8  mov 0x1,r13
ram:000360ba  st.b r13,0xe[r29]
ram:000360be  br 0x000360c4
ram:000360c0  LAB_ram_000360c0: st.b r0,0xe[r29]
ram:000360c4  LAB_ram_000360c4: ld.bu 0x3[r29],r12
ram:000360c8  cmp r0,r12
ram:000360ca  be 0x000360e4
ram:000360cc  ld.bu 0x2[r29],r11
ram:000360d0  cmp r0,r11
ram:000360d2  be 0x000360e4
ram:000360d4  ld.bu 0x1[r29],r10
ram:000360d8  cmp r0,r10
ram:000360da  be 0x000360e4
ram:000360dc  mov 0x1,r17
ram:000360de  st.b r17,0xd[r29]
ram:000360e2  br 0x000360e8
ram:000360e4  LAB_ram_000360e4: st.b r0,0xd[r29]
ram:000360e8  LAB_ram_000360e8: movea 0x4,r29,r7
ram:000360ec  movea 0x8c,r0,r6
ram:000360f0  mov 0x2,r8
ram:000360f2  jarl 0x00069348,lp
ram:000360f6  cmp r0,r10
ram:000360f8  bne 0x000360fe
ram:000360fa  st.h r0,0x4[r29]
ram:000360fe  LAB_ram_000360fe: mov 0x0,r28
ram:00036100  mov 0x1,r27
ram:00036102  mov 0x1,r26
ram:00036104  movea 0x116,r0,r6
ram:00036108  movea 0x4,sp,r7
ram:0003610c  mov 0x4,r8
ram:0003610e  jarl 0x00069348,lp
ram:00036112  cmp r0,r10
ram:00036114  be 0x00036168
ram:00036116  ld.bu 0x4[sp],r16
ram:0003611a  addi -0x20,r16,r0
ram:0003611e  bnc 0x00036136
ram:00036120  ld.bu 0x4[sp],r15
ram:00036124  addi -0x22,r15,r0
ram:00036128  bc 0x00036136
ram:0003612a  movea 0x4,sp,r13
ram:0003612e  addi 0x1,r13,r14
ram:00036132  ld.bu 0x0[r14],r28
ram:00036136  LAB_ram_00036136: mov r28,r12
ram:00036138  mov r12,r6
ram:0003613a  jarl 0x000a5710,lp
ram:0003613e  mov r10,r28
ram:00036140  movea 0x4,sp,r10
ram:00036144  addi 0x2,r10,r11
ram:00036148  ld.bu 0x0[r11],r17
ram:0003614c  mov r17,r6
ram:0003614e  jarl 0x000a5710,lp
ram:00036152  mov r10,r27
ram:00036154  movea 0x4,sp,r15
ram:00036158  addi 0x3,r15,r16
ram:0003615c  ld.bu 0x0[r16],r14
ram:00036160  mov r14,r6
ram:00036162  jarl 0x000a5710,lp
ram:00036166  mov r10,r26
ram:00036168  LAB_ram_00036168: st.b r28,0x6[r29]
ram:0003616c  st.b r27,0x7[r29]
ram:00036170  st.b r26,0x8[r29]
ram:00036174  movea 0xa,r29,r7
ram:00036178  movea 0x88,r0,r6
ram:0003617c  mov 0x1,r8
ram:0003617e  jarl 0x00069348,lp
ram:00036182  movea 0x9,r29,r7
ram:00036186  movea 0x87,r0,r6
ram:0003618a  mov 0x1,r8
ram:0003618c  jarl 0x00069348,lp
ram:00036190  movea 0xb,r29,r7
ram:00036194  movea 0x89,r0,r6
ram:00036198  mov 0x1,r8
ram:0003619a  jarl 0x00069348,lp
ram:0003619e  movea 0xc,r29,r7
ram:000361a2  movea 0x8b,r0,r6
ram:000361a6  mov 0x1,r8
ram:000361a8  jarl 0x00069348,lp
ram:000361ac  ld.w 0x18[sp],lp
ram:000361b0  ld.w 0x8[sp],r29
ram:000361b4  ld.w 0xc[sp],r28
ram:000361b8  ld.w 0x10[sp],r27
ram:000361bc  ld.w 0x14[sp],r26
ram:000361c0  addi 0x1c,sp,sp
ram:000361c4  jmp [lp]
*/
