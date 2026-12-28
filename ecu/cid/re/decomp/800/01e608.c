// dtc_next @ ram:0001e608  (288 bytes)

/* (mask) Next matching code */

undefined4 dtc_next(ushort *param_1,byte param_2,undefined1 *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)*param_1;
  while( true ) {
    if (0x1f < uVar3) {
      return 0;
    }
    bVar1 = dtc_status(uVar3);
    if (((param_2 & bVar1) != 0) && (iVar2 = diag_feature_enabled(uVar3), iVar2 == 0)) break;
    uVar3 = uVar3 + 1 & 0xffff;
  }
  *param_3 = (char)((uint)*(undefined4 *)(&dtc_table + uVar3 * 0xc) >> 0x10);
  param_3[1] = (char)((uint)*(undefined4 *)(&dtc_table + uVar3 * 0xc) >> 8);
  param_3[2] = (char)*(undefined4 *)(&dtc_table + uVar3 * 0xc);
  param_3[3] = bVar1;
  *param_1 = (short)uVar3 + 1;
  return 1;
}


/* ---- disassembly ----
ram:0001e608  addi -0x18,sp,sp
ram:0001e60c  st.w lp,0x14[sp]
ram:0001e610  st.w r25,0x10[sp]
ram:0001e614  st.w r26,0xc[sp]
ram:0001e618  st.w r27,0x8[sp]
ram:0001e61c  st.w r28,0x4[sp]
ram:0001e620  st.w r29,0x0[sp]
ram:0001e624  mov r6,r25
ram:0001e626  mov r7,r27
ram:0001e628  zxb r27
ram:0001e62a  mov r8,r28
ram:0001e62c  ld.hu 0x0[r25],r29
ram:0001e630  br 0x0001e6fe
ram:0001e632  LAB_ram_0001e632: mov r29,r17
ram:0001e634  mov r17,r6
ram:0001e636  jarl 0x0001e44c,lp
ram:0001e63a  mov r10,r11
ram:0001e63c  mov r11,r26
ram:0001e63e  mov r26,r16
ram:0001e640  mov r27,r15
ram:0001e642  mov r15,r14
ram:0001e644  and r16,r14
ram:0001e646  cmp r0,r14
ram:0001e648  be 0x0001e6fa
ram:0001e64a  mov r29,r13
ram:0001e64c  mov r13,r6
ram:0001e64e  jarl 0x0003e740,lp
ram:0001e652  mov r10,r11
ram:0001e654  cmp r0,r11
ram:0001e656  bne 0x0001e6fa
ram:0001e658  mov r29,r11
ram:0001e65a  mul 0xc,r11,r0
ram:0001e65e  mov r11,r12
ram:0001e660  mov 0xc50f4,r17
ram:0001e666  mov r12,r10
ram:0001e668  add r17,r10
ram:0001e66a  ld.w 0x0[r10],r15
ram:0001e66e  mov r15,r16
ram:0001e670  shr 0x10,r16
ram:0001e672  andi 0xffff,r16,r14
ram:0001e676  mov r14,r13
ram:0001e678  zxh r13
ram:0001e67a  mov r13,r12
ram:0001e67c  andi 0xff,r12,r11
ram:0001e680  mov r11,r10
ram:0001e682  zxb r10
ram:0001e684  st.b r10,0x0[r28]
ram:0001e688  mov r29,r15
ram:0001e68a  mul 0xc,r15,r0
ram:0001e68e  mov r15,r16
ram:0001e690  mov 0xc50f4,r13
ram:0001e696  mov r16,r14
ram:0001e698  add r13,r14
ram:0001e69a  ld.w 0x0[r14],r17
ram:0001e69e  andi 0xffff,r17,r17
ram:0001e6a2  mov r17,r12
ram:0001e6a4  zxh r12
ram:0001e6a6  mov r12,r11
ram:0001e6a8  mov r11,r10
ram:0001e6aa  sar 0x8,r10
ram:0001e6ac  andi 0xff,r10,r17
ram:0001e6b0  mov r17,r16
ram:0001e6b2  zxb r16
ram:0001e6b4  st.b r16,0x1[r28]
ram:0001e6b8  mov r29,r13
ram:0001e6ba  mul 0xc,r13,r0
ram:0001e6be  mov r13,r14
ram:0001e6c0  mov 0xc50f4,r11
ram:0001e6c6  mov r14,r12
ram:0001e6c8  add r11,r12
ram:0001e6ca  ld.w 0x0[r12],r15
ram:0001e6ce  andi 0xffff,r15,r15
ram:0001e6d2  mov r15,r10
ram:0001e6d4  zxh r10
ram:0001e6d6  mov r10,r17
ram:0001e6d8  andi 0xff,r17,r16
ram:0001e6dc  mov r16,r15
ram:0001e6de  zxb r15
ram:0001e6e0  st.b r15,0x2[r28]
ram:0001e6e4  st.b r26,0x3[r28]
ram:0001e6e8  mov r29,r14
ram:0001e6ea  addi 0x1,r14,r13
ram:0001e6ee  mov r13,r12
ram:0001e6f0  zxh r12
ram:0001e6f2  st.h r12,0x0[r25]
ram:0001e6f6  mov 0x1,r11
ram:0001e6f8  br 0x0001e708
ram:0001e6fa  LAB_ram_0001e6fa: add 0x1,r29
ram:0001e6fc  zxh r29
ram:0001e6fe  LAB_ram_0001e6fe: mov r29,r11
ram:0001e700  addi -0x20,r11,r0
ram:0001e704  bnc 0x0001e632
ram:0001e706  mov 0x0,r11
ram:0001e708  LAB_ram_0001e708: mov r11,r10
ram:0001e70a  ld.w 0x14[sp],lp
ram:0001e70e  ld.w 0x0[sp],r29
ram:0001e712  ld.w 0x4[sp],r28
ram:0001e716  ld.w 0x8[sp],r27
ram:0001e71a  ld.w 0xc[sp],r26
ram:0001e71e  ld.w 0x10[sp],r25
ram:0001e722  addi 0x18,sp,sp
ram:0001e726  jmp [lp]
*/
