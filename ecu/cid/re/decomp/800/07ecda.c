// CRange_build_dpid @ ram:0007ecda  (970 bytes)

/* DPID 11 and 12 */

void CRange_build_dpid(int param_1,int param_2,undefined1 *param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined2 uVar11;
  undefined8 uVar12;
  
  log_begin(0xf,0x20);
  log_printf("CRange::DpidRequest()+++\n");
  iVar8 = CBcFunction_GetUnits(param_1);
  if (param_3 != (undefined1 *)0x0) {
    if (param_2 == 0x11) {
      uVar1 = CInputFuelSensor_Get(param_1 + 0x474);
      *param_3 = uVar1;
      uVar9 = CRange_calc_tank_content(param_1);
      uVar9 = float_div(uVar9,0x47435000);
      uVar1 = float_to_uint(uVar9);
      param_3[1] = uVar1;
      uVar9 = float_div(*(undefined4 *)(param_1 + 0x480),0x47435000);
      uVar12 = float_to_double(uVar9);
      uVar12 = double_mul(0,0x406f4000,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      uVar10 = double_to_uint((int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      param_3[2] = (char)(uVar10 & 0xffff);
      param_3[3] = (char)((uVar10 & 0xffff) >> 8);
      uVar9 = float_div(*(undefined4 *)(param_1 + 0x47c),0x47435000);
      uVar12 = float_to_double(uVar9);
      uVar12 = double_mul(0,0x406f4000,(int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      uVar10 = double_to_uint((int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      param_3[4] = (char)(uVar10 & 0xffff);
      param_3[5] = (char)((uVar10 & 0xffff) >> 8);
    }
    else if (param_2 == 0x12) {
      uVar12 = float_to_double(*(undefined4 *)(param_1 + 0x518));
      uVar12 = double_mul((int)((ulonglong)uVar12 >> 0x20),(int)uVar12,0,0x408f4000);
      uVar10 = double_to_uint((int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      *param_3 = (char)(uVar10 & 0xffff);
      param_3[1] = (char)((uVar10 & 0xffff) >> 8);
      uVar12 = float_to_double(*(undefined4 *)(param_1 + 0x514));
      uVar12 = double_mul((int)((ulonglong)uVar12 >> 0x20),(int)uVar12,0,0x408f4000);
      uVar10 = double_to_uint((int)((ulonglong)uVar12 >> 0x20),(int)uVar12);
      param_3[2] = (char)(uVar10 & 0xffff);
      param_3[3] = (char)((uVar10 & 0xffff) >> 8);
      uVar11 = 0;
      if (*(int *)(param_1 + 0x30) == 2) {
        if ((iVar8 == 0) || (iVar8 == 1)) {
          uVar11 = *(undefined2 *)(param_1 + 0x70);
        }
        else {
          uVar11 = (undefined2)((uint)(*(int *)(param_1 + 0x70) * 1000) / 0x649);
        }
      }
      param_3[4] = (char)uVar11;
      param_3[5] = (char)((ushort)uVar11 >> 8);
      iVar8 = CInputFuelSensor_IsValid(param_1 + 0x474);
      if (iVar8 == 0) {
        bVar2 = 0;
      }
      else {
        bVar2 = 0x80;
      }
      if (*(int *)(param_1 + 0x54c) == 0) {
        bVar3 = 0;
      }
      else {
        bVar3 = 0x20;
      }
      iVar8 = CBcFunction_IsSpeedOk(param_1);
      if (iVar8 == 0) {
        bVar4 = 0;
      }
      else {
        bVar4 = 0x10;
      }
      if (*(char *)(param_1 + 0x4b0) == '\0') {
        bVar5 = 0;
      }
      else {
        bVar5 = 8;
      }
      if (*(char *)(param_1 + 0x540) == '\0') {
        bVar6 = 0;
      }
      else {
        bVar6 = 4;
      }
      if (*(int *)(param_1 + 0x544) == 2) {
        bVar7 = 2;
      }
      else {
        bVar7 = 0;
      }
      param_3[6] = bVar2 | bVar3 | bVar4 | bVar5 | bVar6 | bVar7 | *(int *)(param_1 + 0x544) != 0;
    }
    else {
      log_begin(0xf,2);
      log_printf("CRange: Unknown DPID id!\n");
    }
  }
  log_begin(0xf,0x20);
  log_printf("CRange::DpidRequest()---\n");
  return;
}


/* ---- disassembly ----
ram:0007ecda  addi -0x1c,sp,sp
ram:0007ecde  st.w lp,0x18[sp]
ram:0007ece2  st.w r24,0x14[sp]
ram:0007ece6  st.w r25,0x10[sp]
ram:0007ecea  st.w r26,0xc[sp]
ram:0007ecee  st.w r27,0x8[sp]
ram:0007ecf2  st.w r28,0x4[sp]
ram:0007ecf6  st.w r29,0x0[sp]
ram:0007ecfa  mov r6,r27
ram:0007ecfc  mov r7,r24
ram:0007ecfe  mov r8,r26
ram:0007ed00  mov 0xf,r6
ram:0007ed02  movea 0x20,r0,r7
ram:0007ed06  jarl 0x0002e1d6,lp
ram:0007ed0a  mov 0xd18b8,r6
ram:0007ed10  jarl 0x0002e21e,lp
ram:0007ed14  mov 0x0,r28
ram:0007ed16  mov 0x0,r29
ram:0007ed18  mov r27,r6
ram:0007ed1a  jarl 0x0006f63c,lp
ram:0007ed1e  mov r10,r25
ram:0007ed20  cmp r0,r26
ram:0007ed22  bne 0x0007ed28
ram:0007ed24  jr 0x0007f06e
ram:0007ed28  LAB_ram_0007ed28: mov r24,r10
ram:0007ed2a  movea 0x11,r0,r17
ram:0007ed2e  cmp r17,r10
ram:0007ed30  be 0x0007ed42
ram:0007ed32  movea 0x12,r0,r17
ram:0007ed36  cmp r17,r10
ram:0007ed38  bne 0x0007ed3e
ram:0007ed3a  jr 0x0007ee74
ram:0007ed3e  LAB_ram_0007ed3e: jr 0x0007f05c
ram:0007ed42  LAB_ram_0007ed42: mov r29,r12
ram:0007ed44  add 0x1,r29
ram:0007ed46  zxb r29
ram:0007ed48  mov r12,r28
ram:0007ed4a  add r26,r28
ram:0007ed4c  movea 0x474,r27,r6
ram:0007ed50  jarl 0x0007a3ba,lp
ram:0007ed54  mov r10,r12
ram:0007ed56  st.b r12,0x0[r28]
ram:0007ed5a  mov r29,r12
ram:0007ed5c  add 0x1,r29
ram:0007ed5e  zxb r29
ram:0007ed60  mov r12,r28
ram:0007ed62  add r26,r28
ram:0007ed64  mov r27,r6
ram:0007ed66  jarl 0x000804b6,lp
ram:0007ed6a  mov r10,r12
ram:0007ed6c  mov 0x47435000,r13
ram:0007ed72  mov r13,r7
ram:0007ed74  mov r12,r6
ram:0007ed76  jarl 0x000b9c94,lp
ram:0007ed7a  mov r10,r12
ram:0007ed7c  mov r12,r6
ram:0007ed7e  jarl 0x000b943e,lp
ram:0007ed82  mov r10,r12
ram:0007ed84  zxb r12
ram:0007ed86  st.b r12,0x0[r28]
ram:0007ed8a  ld.w 0x480[r27],r12
ram:0007ed8e  mov 0x47435000,r13
ram:0007ed94  mov r13,r7
ram:0007ed96  mov r12,r6
ram:0007ed98  jarl 0x000b9c94,lp
ram:0007ed9c  mov r10,r12
ram:0007ed9e  mov r12,r6
ram:0007eda0  jarl 0x000b9118,lp
ram:0007eda4  mov r10,r14
ram:0007eda6  mov r11,r15
ram:0007eda8  mov 0x406f4000,r13
ram:0007edae  mov 0x0,r12
ram:0007edb0  mov r14,r8
ram:0007edb2  mov r15,r9
ram:0007edb4  mov r12,r6
ram:0007edb6  mov r13,r7
ram:0007edb8  jarl 0x000b9712,lp
ram:0007edbc  mov r10,r12
ram:0007edbe  mov r11,r13
ram:0007edc0  mov r12,r6
ram:0007edc2  mov r13,r7
ram:0007edc4  jarl 0x000b9388,lp
ram:0007edc8  mov r10,r12
ram:0007edca  zxh r12
ram:0007edcc  mov r12,r28
ram:0007edce  mov r29,r12
ram:0007edd0  add 0x1,r29
ram:0007edd2  zxb r29
ram:0007edd4  mov r12,r16
ram:0007edd6  add r26,r16
ram:0007edd8  mov r28,r15
ram:0007edda  andi 0xff,r15,r14
ram:0007edde  mov r14,r13
ram:0007ede0  zxb r13
ram:0007ede2  st.b r13,0x0[r16]
ram:0007ede6  mov r29,r12
ram:0007ede8  add 0x1,r29
ram:0007edea  zxb r29
ram:0007edec  add r26,r12
ram:0007edee  mov r28,r11
ram:0007edf0  mov r11,r10
ram:0007edf2  sar 0x8,r10
ram:0007edf4  andi 0xff,r10,r16
ram:0007edf8  mov r16,r15
ram:0007edfa  zxb r15
ram:0007edfc  st.b r15,0x0[r12]
ram:0007ee00  ld.w 0x47c[r27],r12
ram:0007ee04  mov 0x47435000,r13
ram:0007ee0a  mov r13,r7
ram:0007ee0c  mov r12,r6
ram:0007ee0e  jarl 0x000b9c94,lp
ram:0007ee12  mov r10,r12
ram:0007ee14  mov r12,r6
ram:0007ee16  jarl 0x000b9118,lp
ram:0007ee1a  mov r10,r14
ram:0007ee1c  mov r11,r15
ram:0007ee1e  mov 0x406f4000,r13
ram:0007ee24  mov 0x0,r12
ram:0007ee26  mov r14,r8
ram:0007ee28  mov r15,r9
ram:0007ee2a  mov r12,r6
ram:0007ee2c  mov r13,r7
ram:0007ee2e  jarl 0x000b9712,lp
ram:0007ee32  mov r10,r6
ram:0007ee34  mov r11,r7
ram:0007ee36  jarl 0x000b9388,lp
ram:0007ee3a  zxh r10
ram:0007ee3c  mov r10,r28
ram:0007ee3e  mov r29,r10
ram:0007ee40  add 0x1,r29
ram:0007ee42  zxb r29
ram:0007ee44  mov r10,r14
ram:0007ee46  add r26,r14
ram:0007ee48  mov r28,r13
ram:0007ee4a  andi 0xff,r13,r12
ram:0007ee4e  mov r12,r11
ram:0007ee50  zxb r11
ram:0007ee52  st.b r11,0x0[r14]
ram:0007ee56  mov r29,r10
ram:0007ee58  add 0x1,r29
ram:0007ee5a  zxb r29
ram:0007ee5c  add r26,r10
ram:0007ee5e  mov r28,r16
ram:0007ee60  mov r16,r15
ram:0007ee62  sar 0x8,r15
ram:0007ee64  andi 0xff,r15,r14
ram:0007ee68  mov r14,r13
ram:0007ee6a  zxb r13
ram:0007ee6c  st.b r13,0x0[r10]
ram:0007ee70  jr 0x0007f06e
ram:0007ee74  LAB_ram_0007ee74: ld.w 0x518[r27],r6
ram:0007ee78  jarl 0x000b9118,lp
ram:0007ee7c  mov r10,r14
ram:0007ee7e  mov r11,r15
ram:0007ee80  mov 0x408f4000,r13
ram:0007ee86  mov 0x0,r12
ram:0007ee88  mov r12,r8
ram:0007ee8a  mov r13,r9
ram:0007ee8c  mov r14,r6
ram:0007ee8e  mov r15,r7
ram:0007ee90  jarl 0x000b9712,lp
ram:0007ee94  mov r10,r12
ram:0007ee96  mov r11,r13
ram:0007ee98  mov r12,r6
ram:0007ee9a  mov r13,r7
ram:0007ee9c  jarl 0x000b9388,lp
ram:0007eea0  mov r10,r12
ram:0007eea2  zxh r12
ram:0007eea4  mov r12,r28
ram:0007eea6  mov r29,r12
ram:0007eea8  add 0x1,r29
ram:0007eeaa  zxb r29
ram:0007eeac  add r26,r12
ram:0007eeae  mov r28,r11
ram:0007eeb0  andi 0xff,r11,r10
ram:0007eeb4  mov r10,r16
ram:0007eeb6  zxb r16
ram:0007eeb8  st.b r16,0x0[r12]
ram:0007eebc  mov r29,r12
ram:0007eebe  add 0x1,r29
ram:0007eec0  zxb r29
ram:0007eec2  mov r12,r15
ram:0007eec4  add r26,r15
ram:0007eec6  mov r28,r14
ram:0007eec8  mov r14,r13
ram:0007eeca  sar 0x8,r13
ram:0007eecc  andi 0xff,r13,r12
ram:0007eed0  mov r12,r11
ram:0007eed2  zxb r11
ram:0007eed4  st.b r11,0x0[r15]
ram:0007eed8  ld.w 0x514[r27],r6
ram:0007eedc  jarl 0x000b9118,lp
ram:0007eee0  mov r10,r14
ram:0007eee2  mov r11,r15
ram:0007eee4  mov 0x408f4000,r13
ram:0007eeea  mov 0x0,r12
ram:0007eeec  mov r12,r8
ram:0007eeee  mov r13,r9
ram:0007eef0  mov r14,r6
ram:0007eef2  mov r15,r7
ram:0007eef4  jarl 0x000b9712,lp
ram:0007eef8  mov r10,r6
ram:0007eefa  mov r11,r7
ram:0007eefc  jarl 0x000b9388,lp
ram:0007ef00  zxh r10
ram:0007ef02  mov r10,r28
ram:0007ef04  mov r29,r10
ram:0007ef06  add 0x1,r29
ram:0007ef08  zxb r29
ram:0007ef0a  add r26,r10
ram:0007ef0c  mov r28,r16
ram:0007ef0e  andi 0xff,r16,r15
ram:0007ef12  mov r15,r14
ram:0007ef14  zxb r14
ram:0007ef16  st.b r14,0x0[r10]
ram:0007ef1a  mov r29,r10
ram:0007ef1c  add 0x1,r29
ram:0007ef1e  zxb r29
ram:0007ef20  mov r10,r13
ram:0007ef22  add r26,r13
ram:0007ef24  mov r28,r12
ram:0007ef26  mov r12,r11
ram:0007ef28  sar 0x8,r11
ram:0007ef2a  andi 0xff,r11,r10
ram:0007ef2e  mov r10,r16
ram:0007ef30  zxb r16
ram:0007ef32  st.b r16,0x0[r13]
ram:0007ef36  mov 0x0,r28
ram:0007ef38  ld.w 0x30[r27],r15
ram:0007ef3c  cmp 0x2,r15
ram:0007ef3e  bne 0x0007ef70
ram:0007ef40  cmp r0,r25
ram:0007ef42  be 0x0007ef48
ram:0007ef44  cmp 0x1,r25
ram:0007ef46  bne 0x0007ef50
ram:0007ef48  LAB_ram_0007ef48: ld.hu 0x70[r27],r14
ram:0007ef4c  mov r14,r28
ram:0007ef4e  br 0x0007ef70
ram:0007ef50  LAB_ram_0007ef50: ld.w 0x70[r27],r13
ram:0007ef54  movea 0x3e8,r0,r11
ram:0007ef58  mov r11,r12
ram:0007ef5a  mulu r13,r12,r0
ram:0007ef5e  mov r12,r13
ram:0007ef60  mov r13,r10
ram:0007ef62  movea 0x649,r0,r16
ram:0007ef66  divu r16,r10,r0
ram:0007ef6a  mov r10,r15
ram:0007ef6c  zxh r15
ram:0007ef6e  mov r15,r28
ram:0007ef70  LAB_ram_0007ef70: mov r29,r10
ram:0007ef72  add 0x1,r29
ram:0007ef74  zxb r29
ram:0007ef76  mov r10,r14
ram:0007ef78  add r26,r14
ram:0007ef7a  mov r28,r13
ram:0007ef7c  andi 0xff,r13,r12
ram:0007ef80  mov r12,r11
ram:0007ef82  zxb r11
ram:0007ef84  st.b r11,0x0[r14]
ram:0007ef88  mov r29,r10
ram:0007ef8a  add 0x1,r29
ram:0007ef8c  zxb r29
ram:0007ef8e  add r26,r10
ram:0007ef90  mov r28,r16
ram:0007ef92  mov r16,r15
ram:0007ef94  sar 0x8,r15
ram:0007ef96  andi 0xff,r15,r14
ram:0007ef9a  mov r14,r13
ram:0007ef9c  zxb r13
ram:0007ef9e  st.b r13,0x0[r10]
ram:0007efa2  mov 0x0,r28
ram:0007efa4  movea 0x474,r27,r6
ram:0007efa8  jarl 0x0007a34e,lp
ram:0007efac  cmp r0,r10
ram:0007efae  be 0x0007efb6
ram:0007efb0  movea 0x80,r0,r10
ram:0007efb4  br 0x0007efb8
ram:0007efb6  LAB_ram_0007efb6: mov 0x0,r10
ram:0007efb8  LAB_ram_0007efb8: mov r10,r12
ram:0007efba  or r12,r28
ram:0007efbc  zxh r28
ram:0007efbe  movea 0x544,r27,r10
ram:0007efc2  addi 0x8,r10,r11
ram:0007efc6  ld.w 0x0[r11],r16
ram:0007efca  cmp r0,r16
ram:0007efcc  bne 0x0007efd2
ram:0007efce  mov 0x0,r10
ram:0007efd0  br 0x0007efd6
ram:0007efd2  LAB_ram_0007efd2: movea 0x20,r0,r10
ram:0007efd6  LAB_ram_0007efd6: mov r10,r15
ram:0007efd8  or r15,r28
ram:0007efda  zxh r28
ram:0007efdc  mov r27,r6
ram:0007efde  jarl 0x0006f614,lp
ram:0007efe2  cmp r0,r10
ram:0007efe4  be 0x0007efec
ram:0007efe6  movea 0x10,r0,r10
ram:0007efea  br 0x0007efee
ram:0007efec  LAB_ram_0007efec: mov 0x0,r10
ram:0007efee  LAB_ram_0007efee: mov r10,r14
ram:0007eff0  or r14,r28
ram:0007eff2  zxh r28
ram:0007eff4  ld.bu 0x4b0[r27],r13
ram:0007eff8  cmp r0,r13
ram:0007effa  be 0x0007f000
ram:0007effc  mov 0x8,r10
ram:0007effe  br 0x0007f002
ram:0007f000  LAB_ram_0007f000: mov 0x0,r10
ram:0007f002  LAB_ram_0007f002: mov r10,r12
ram:0007f004  or r12,r28
ram:0007f006  zxh r28
ram:0007f008  ld.bu 0x540[r27],r11
ram:0007f00c  cmp r0,r11
ram:0007f00e  be 0x0007f014
ram:0007f010  mov 0x4,r10
ram:0007f012  br 0x0007f016
ram:0007f014  LAB_ram_0007f014: mov 0x0,r10
ram:0007f016  LAB_ram_0007f016: or r10,r28
ram:0007f018  zxh r28
ram:0007f01a  ld.w 0x544[r27],r16
ram:0007f01e  cmp 0x2,r16
ram:0007f020  bne 0x0007f026
ram:0007f022  mov 0x2,r10
ram:0007f024  br 0x0007f028
ram:0007f026  LAB_ram_0007f026: mov 0x0,r10
ram:0007f028  LAB_ram_0007f028: mov r10,r15
ram:0007f02a  or r15,r28
ram:0007f02c  zxh r28
ram:0007f02e  ld.w 0x544[r27],r14
ram:0007f032  cmp r0,r14
ram:0007f034  bne 0x0007f03a
ram:0007f036  mov 0x0,r10
ram:0007f038  br 0x0007f03c
ram:0007f03a  LAB_ram_0007f03a: mov 0x1,r10
ram:0007f03c  LAB_ram_0007f03c: mov r10,r13
ram:0007f03e  or r13,r28
ram:0007f040  zxh r28
ram:0007f042  mov r29,r10
ram:0007f044  add 0x1,r29
ram:0007f046  zxb r29
ram:0007f048  mov r10,r12
ram:0007f04a  add r26,r12
ram:0007f04c  mov r28,r11
ram:0007f04e  andi 0xff,r11,r10
ram:0007f052  mov r10,r16
ram:0007f054  zxb r16
ram:0007f056  st.b r16,0x0[r12]
ram:0007f05a  br 0x0007f06e
ram:0007f05c  LAB_ram_0007f05c: mov 0xf,r6
ram:0007f05e  mov 0x2,r7
ram:0007f060  jarl 0x0002e1d6,lp
ram:0007f064  mov 0xd18d4,r6
ram:0007f06a  jarl 0x0002e21e,lp
ram:0007f06e  LAB_ram_0007f06e: mov 0xf,r6
ram:0007f070  movea 0x20,r0,r7
ram:0007f074  jarl 0x0002e1d6,lp
ram:0007f078  mov 0xd18f0,r6
ram:0007f07e  jarl 0x0002e21e,lp
ram:0007f082  ld.w 0x18[sp],lp
ram:0007f086  ld.w 0x0[sp],r29
ram:0007f08a  ld.w 0x4[sp],r28
ram:0007f08e  ld.w 0x8[sp],r27
ram:0007f092  ld.w 0xc[sp],r26
ram:0007f096  ld.w 0x10[sp],r25
ram:0007f09a  ld.w 0x14[sp],r24
ram:0007f09e  addi 0x1c,sp,sp
ram:0007f0a2  jmp [lp]
*/
