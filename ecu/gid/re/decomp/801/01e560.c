// FUN_ram_0001e560 @ ram:0001e560  (288 bytes)

undefined4 FUN_ram_0001e560(ushort *param_1,byte param_2,undefined1 *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = (uint)*param_1;
  while( true ) {
    if (0x1f < uVar3) {
      return 0;
    }
    bVar1 = FUN_ram_0001e3a4(uVar3);
    if (((param_2 & bVar1) != 0) && (iVar2 = FUN_ram_0003ef00(uVar3), iVar2 == 0)) break;
    uVar3 = uVar3 + 1 & 0xffff;
  }
  *param_3 = (char)((uint)*(undefined4 *)(&DAT_ram_000cba04 + uVar3 * 0xc) >> 0x10);
  param_3[1] = (char)((uint)*(undefined4 *)(&DAT_ram_000cba04 + uVar3 * 0xc) >> 8);
  param_3[2] = (char)*(undefined4 *)(&DAT_ram_000cba04 + uVar3 * 0xc);
  param_3[3] = bVar1;
  *param_1 = (short)uVar3 + 1;
  return 1;
}


/* ---- disassembly ----
ram:0001e560  addi -0x18,sp,sp
ram:0001e564  st.w lp,0x14[sp]
ram:0001e568  st.w r25,0x10[sp]
ram:0001e56c  st.w r26,0xc[sp]
ram:0001e570  st.w r27,0x8[sp]
ram:0001e574  st.w r28,0x4[sp]
ram:0001e578  st.w r29,0x0[sp]
ram:0001e57c  mov r6,r25
ram:0001e57e  mov r7,r27
ram:0001e580  zxb r27
ram:0001e582  mov r8,r28
ram:0001e584  ld.hu 0x0[r25],r29
ram:0001e588  br 0x0001e656
ram:0001e58a  LAB_ram_0001e58a: mov r29,r17
ram:0001e58c  mov r17,r6
ram:0001e58e  jarl 0x0001e3a4,lp
ram:0001e592  mov r10,r11
ram:0001e594  mov r11,r26
ram:0001e596  mov r26,r16
ram:0001e598  mov r27,r15
ram:0001e59a  mov r15,r14
ram:0001e59c  and r16,r14
ram:0001e59e  cmp r0,r14
ram:0001e5a0  be 0x0001e652
ram:0001e5a2  mov r29,r13
ram:0001e5a4  mov r13,r6
ram:0001e5a6  jarl 0x0003ef00,lp
ram:0001e5aa  mov r10,r11
ram:0001e5ac  cmp r0,r11
ram:0001e5ae  bne 0x0001e652
ram:0001e5b0  mov r29,r11
ram:0001e5b2  mul 0xc,r11,r0
ram:0001e5b6  mov r11,r12
ram:0001e5b8  mov 0xcba04,r17
ram:0001e5be  mov r12,r10
ram:0001e5c0  add r17,r10
ram:0001e5c2  ld.w 0x0[r10],r15
ram:0001e5c6  mov r15,r16
ram:0001e5c8  shr 0x10,r16
ram:0001e5ca  andi 0xffff,r16,r14
ram:0001e5ce  mov r14,r13
ram:0001e5d0  zxh r13
ram:0001e5d2  mov r13,r12
ram:0001e5d4  andi 0xff,r12,r11
ram:0001e5d8  mov r11,r10
ram:0001e5da  zxb r10
ram:0001e5dc  st.b r10,0x0[r28]
ram:0001e5e0  mov r29,r15
ram:0001e5e2  mul 0xc,r15,r0
ram:0001e5e6  mov r15,r16
ram:0001e5e8  mov 0xcba04,r13
ram:0001e5ee  mov r16,r14
ram:0001e5f0  add r13,r14
ram:0001e5f2  ld.w 0x0[r14],r17
ram:0001e5f6  andi 0xffff,r17,r17
ram:0001e5fa  mov r17,r12
ram:0001e5fc  zxh r12
ram:0001e5fe  mov r12,r11
ram:0001e600  mov r11,r10
ram:0001e602  sar 0x8,r10
ram:0001e604  andi 0xff,r10,r17
ram:0001e608  mov r17,r16
ram:0001e60a  zxb r16
ram:0001e60c  st.b r16,0x1[r28]
ram:0001e610  mov r29,r13
ram:0001e612  mul 0xc,r13,r0
ram:0001e616  mov r13,r14
ram:0001e618  mov 0xcba04,r11
ram:0001e61e  mov r14,r12
ram:0001e620  add r11,r12
ram:0001e622  ld.w 0x0[r12],r15
ram:0001e626  andi 0xffff,r15,r15
ram:0001e62a  mov r15,r10
ram:0001e62c  zxh r10
ram:0001e62e  mov r10,r17
ram:0001e630  andi 0xff,r17,r16
ram:0001e634  mov r16,r15
ram:0001e636  zxb r15
ram:0001e638  st.b r15,0x2[r28]
ram:0001e63c  st.b r26,0x3[r28]
ram:0001e640  mov r29,r14
ram:0001e642  addi 0x1,r14,r13
ram:0001e646  mov r13,r12
ram:0001e648  zxh r12
ram:0001e64a  st.h r12,0x0[r25]
ram:0001e64e  mov 0x1,r11
ram:0001e650  br 0x0001e660
ram:0001e652  LAB_ram_0001e652: add 0x1,r29
ram:0001e654  zxh r29
ram:0001e656  LAB_ram_0001e656: mov r29,r11
ram:0001e658  addi -0x20,r11,r0
ram:0001e65c  bnc 0x0001e58a
ram:0001e65e  mov 0x0,r11
ram:0001e660  LAB_ram_0001e660: mov r11,r10
ram:0001e662  ld.w 0x14[sp],lp
ram:0001e666  ld.w 0x0[sp],r29
ram:0001e66a  ld.w 0x4[sp],r28
ram:0001e66e  ld.w 0x8[sp],r27
ram:0001e672  ld.w 0xc[sp],r26
ram:0001e676  ld.w 0x10[sp],r25
ram:0001e67a  addi 0x18,sp,sp
ram:0001e67e  jmp [lp]
*/
