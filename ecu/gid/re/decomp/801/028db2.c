// FUN_ram_00028db2 @ ram:00028db2  (272 bytes)

byte * FUN_ram_00028db2(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = FUN_ram_0001a120(param_2);
  if (iVar4 == 1) {
    FUN_ram_0001a16c(0xff,1);
  }
  bVar3 = DAT_ram_01046347 & 4;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462ee >> 2;
  FUN_ram_0001a120(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028db2  addi -0x14,sp,sp
ram:00028db6  st.w lp,0x10[sp]
ram:00028dba  st.w r26,0xc[sp]
ram:00028dbe  st.w r27,0x8[sp]
ram:00028dc2  st.w r28,0x4[sp]
ram:00028dc6  st.w r29,0x0[sp]
ram:00028dca  mov r6,r27
ram:00028dcc  mov r7,r26
ram:00028dce  mov 0x0,r29
ram:00028dd0  mov r26,r6
ram:00028dd2  jarl 0x0001a120,lp
ram:00028dd6  mov r10,r28
ram:00028dd8  mov r28,r17
ram:00028dda  cmp 0x1,r17
ram:00028ddc  bne 0x00028dea
ram:00028dde  mov r28,r16
ram:00028de0  mov r16,r7
ram:00028de2  movea 0xff,r0,r6
ram:00028de6  jarl 0x0001a16c,lp
ram:00028dea  LAB_ram_00028dea: mov r28,r15
ram:00028dec  cmp r0,r15
ram:00028dee  be 0x00028df4
ram:00028df0  mov 0x1,r10
ram:00028df2  br 0x00028df6
ram:00028df4  LAB_ram_00028df4: mov 0x0,r10
ram:00028df6  LAB_ram_00028df6: mov r29,r14
ram:00028df8  movea 0xfb,r0,r18
ram:00028dfc  and r18,r14
ram:00028dfe  andi 0x1,r10,r13
ram:00028e02  shl 0x2,r13
ram:00028e04  or r13,r14
ram:00028e06  mov r14,r29
ram:00028e08  zxb r29
ram:00028e0a  mov 0x104633b,r11
ram:00028e10  addi 0xc,r11,r12
ram:00028e14  ld.bu 0x0[r12],r17
ram:00028e18  andi 0x4,r17,r10
ram:00028e1c  cmp r0,r10
ram:00028e1e  be 0x00028e24
ram:00028e20  mov 0x1,r10
ram:00028e22  br 0x00028e26
ram:00028e24  LAB_ram_00028e24: mov 0x0,r10
ram:00028e26  LAB_ram_00028e26: mov r29,r16
ram:00028e28  movea 0xfd,r0,r18
ram:00028e2c  and r18,r16
ram:00028e2e  andi 0x1,r10,r15
ram:00028e32  shl 0x1,r15
ram:00028e34  or r15,r16
ram:00028e36  mov r16,r29
ram:00028e38  zxb r29
ram:00028e3a  movhi 0x104,r0,r13
ram:00028e3e  ld.bu 0x6334[r13],r13
ram:00028e42  mov r13,r14
ram:00028e44  shr 0x5,r14
ram:00028e46  mov r14,r12
ram:00028e48  zxb r12
ram:00028e4a  andi 0x1,r12,r11
ram:00028e4e  cmp r0,r11
ram:00028e50  setfe r11
ram:00028e54  mov r29,r10
ram:00028e56  movea 0xdf,r0,r18
ram:00028e5a  and r18,r10
ram:00028e5c  andi 0x1,r11,r17
ram:00028e60  shl 0x5,r17
ram:00028e62  or r17,r10
ram:00028e64  mov r10,r29
ram:00028e66  zxb r29
ram:00028e68  mov 0x10462e2,r15
ram:00028e6e  addi 0xc,r15,r16
ram:00028e72  ld.bu 0x0[r16],r13
ram:00028e76  mov r13,r14
ram:00028e78  shr 0x2,r14
ram:00028e7a  mov r14,r12
ram:00028e7c  zxb r12
ram:00028e7e  andi 0x1,r12,r11
ram:00028e82  cmp r0,r11
ram:00028e84  setfe r11
ram:00028e88  mov r29,r10
ram:00028e8a  movea 0xfe,r0,r18
ram:00028e8e  and r18,r10
ram:00028e90  andi 0x1,r11,r17
ram:00028e94  or r17,r10
ram:00028e96  mov r10,r29
ram:00028e98  zxb r29
ram:00028e9a  mov r26,r6
ram:00028e9c  jarl 0x0001a120,lp
ram:00028ea0  st.b r29,0x0[r27]
ram:00028ea4  mov r27,r11
ram:00028ea6  mov r11,r10
ram:00028ea8  ld.w 0x10[sp],lp
ram:00028eac  ld.w 0x0[sp],r29
ram:00028eb0  ld.w 0x4[sp],r28
ram:00028eb4  ld.w 0x8[sp],r27
ram:00028eb8  ld.w 0xc[sp],r26
ram:00028ebc  addi 0x14,sp,sp
ram:00028ec0  jmp [lp]
*/
