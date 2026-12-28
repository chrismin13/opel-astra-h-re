// clock_load_settings @ ram:00036062  (374 bytes)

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
ram:00036062  addi -0x1c,sp,sp
ram:00036066  st.w lp,0x18[sp]
ram:0003606a  st.w r26,0x14[sp]
ram:0003606e  st.w r27,0x10[sp]
ram:00036072  st.w r28,0xc[sp]
ram:00036076  st.w r29,0x8[sp]
ram:0003607a  mov r6,r29
ram:0003607c  movea 0x8a,r0,r6
ram:00036080  movea 0x3,sp,r7
ram:00036084  mov 0x1,r8
ram:00036086  jarl 0x000694b0,lp
ram:0003608a  cmp r0,r10
ram:0003608c  be 0x0003609e
ram:0003608e  ld.bu 0x3[sp],r17
ram:00036092  andi 0xf,r17,r16
ram:00036096  mov r16,r15
ram:00036098  zxb r15
ram:0003609a  mov r15,r10
ram:0003609c  br 0x000360a0
ram:0003609e  LAB_ram_0003609e: mov 0x0,r10
ram:000360a0  LAB_ram_000360a0: st.b r10,0x0[r29]
ram:000360a4  mov r29,r6
ram:000360a6  jarl 0x0003601a,lp
ram:000360aa  st.b r10,0x1[r29]
ram:000360ae  mov r29,r6
ram:000360b0  jarl 0x00035fd2,lp
ram:000360b4  st.b r10,0x2[r29]
ram:000360b8  mov r29,r6
ram:000360ba  jarl 0x00035f10,lp
ram:000360be  st.b r10,0x3[r29]
ram:000360c2  ld.bu 0x3[r29],r14
ram:000360c6  cmp r0,r14
ram:000360c8  be 0x000360d2
ram:000360ca  mov 0x1,r13
ram:000360cc  st.b r13,0xe[r29]
ram:000360d0  br 0x000360d6
ram:000360d2  LAB_ram_000360d2: st.b r0,0xe[r29]
ram:000360d6  LAB_ram_000360d6: ld.bu 0x3[r29],r12
ram:000360da  cmp r0,r12
ram:000360dc  be 0x000360f6
ram:000360de  ld.bu 0x2[r29],r11
ram:000360e2  cmp r0,r11
ram:000360e4  be 0x000360f6
ram:000360e6  ld.bu 0x1[r29],r10
ram:000360ea  cmp r0,r10
ram:000360ec  be 0x000360f6
ram:000360ee  mov 0x1,r17
ram:000360f0  st.b r17,0xd[r29]
ram:000360f4  br 0x000360fa
ram:000360f6  LAB_ram_000360f6: st.b r0,0xd[r29]
ram:000360fa  LAB_ram_000360fa: movea 0x4,r29,r7
ram:000360fe  movea 0x8c,r0,r6
ram:00036102  mov 0x2,r8
ram:00036104  jarl 0x000694b0,lp
ram:00036108  cmp r0,r10
ram:0003610a  bne 0x00036110
ram:0003610c  st.h r0,0x4[r29]
ram:00036110  LAB_ram_00036110: mov 0x0,r28
ram:00036112  mov 0x1,r27
ram:00036114  mov 0x1,r26
ram:00036116  movea 0x116,r0,r6
ram:0003611a  movea 0x4,sp,r7
ram:0003611e  mov 0x4,r8
ram:00036120  jarl 0x000694b0,lp
ram:00036124  cmp r0,r10
ram:00036126  be 0x0003617a
ram:00036128  ld.bu 0x4[sp],r16
ram:0003612c  addi -0x20,r16,r0
ram:00036130  bnc 0x00036148
ram:00036132  ld.bu 0x4[sp],r15
ram:00036136  addi -0x22,r15,r0
ram:0003613a  bc 0x00036148
ram:0003613c  movea 0x4,sp,r13
ram:00036140  addi 0x1,r13,r14
ram:00036144  ld.bu 0x0[r14],r28
ram:00036148  LAB_ram_00036148: mov r28,r12
ram:0003614a  mov r12,r6
ram:0003614c  jarl 0x000a65c2,lp
ram:00036150  mov r10,r28
ram:00036152  movea 0x4,sp,r10
ram:00036156  addi 0x2,r10,r11
ram:0003615a  ld.bu 0x0[r11],r17
ram:0003615e  mov r17,r6
ram:00036160  jarl 0x000a65c2,lp
ram:00036164  mov r10,r27
ram:00036166  movea 0x4,sp,r15
ram:0003616a  addi 0x3,r15,r16
ram:0003616e  ld.bu 0x0[r16],r14
ram:00036172  mov r14,r6
ram:00036174  jarl 0x000a65c2,lp
ram:00036178  mov r10,r26
ram:0003617a  LAB_ram_0003617a: st.b r28,0x6[r29]
ram:0003617e  st.b r27,0x7[r29]
ram:00036182  st.b r26,0x8[r29]
ram:00036186  movea 0xa,r29,r7
ram:0003618a  movea 0x88,r0,r6
ram:0003618e  mov 0x1,r8
ram:00036190  jarl 0x000694b0,lp
ram:00036194  movea 0x9,r29,r7
ram:00036198  movea 0x87,r0,r6
ram:0003619c  mov 0x1,r8
ram:0003619e  jarl 0x000694b0,lp
ram:000361a2  movea 0xb,r29,r7
ram:000361a6  movea 0x89,r0,r6
ram:000361aa  mov 0x1,r8
ram:000361ac  jarl 0x000694b0,lp
ram:000361b0  movea 0xc,r29,r7
ram:000361b4  movea 0x8b,r0,r6
ram:000361b8  mov 0x1,r8
ram:000361ba  jarl 0x000694b0,lp
ram:000361be  ld.w 0x18[sp],lp
ram:000361c2  ld.w 0x8[sp],r29
ram:000361c6  ld.w 0xc[sp],r28
ram:000361ca  ld.w 0x10[sp],r27
ram:000361ce  ld.w 0x14[sp],r26
ram:000361d2  addi 0x1c,sp,sp
ram:000361d6  jmp [lp]
*/
