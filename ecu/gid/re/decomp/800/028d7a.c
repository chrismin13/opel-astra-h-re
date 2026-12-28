// FUN_ram_00028d7a @ ram:00028d7a  (272 bytes)

byte * FUN_ram_00028d7a(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  
  iVar4 = FUN_ram_0001a120(param_2);
  if (iVar4 == 1) {
    FUN_ram_0001a16c(0xff,1);
  }
  bVar3 = DAT_ram_01045a1b & 4;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459c2 >> 2;
  FUN_ram_0001a120(param_2);
  *param_1 = (iVar4 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00028d7a  addi -0x14,sp,sp
ram:00028d7e  st.w lp,0x10[sp]
ram:00028d82  st.w r26,0xc[sp]
ram:00028d86  st.w r27,0x8[sp]
ram:00028d8a  st.w r28,0x4[sp]
ram:00028d8e  st.w r29,0x0[sp]
ram:00028d92  mov r6,r27
ram:00028d94  mov r7,r26
ram:00028d96  mov 0x0,r29
ram:00028d98  mov r26,r6
ram:00028d9a  jarl 0x0001a120,lp
ram:00028d9e  mov r10,r28
ram:00028da0  mov r28,r17
ram:00028da2  cmp 0x1,r17
ram:00028da4  bne 0x00028db2
ram:00028da6  mov r28,r16
ram:00028da8  mov r16,r7
ram:00028daa  movea 0xff,r0,r6
ram:00028dae  jarl 0x0001a16c,lp
ram:00028db2  LAB_ram_00028db2: mov r28,r15
ram:00028db4  cmp r0,r15
ram:00028db6  be 0x00028dbc
ram:00028db8  mov 0x1,r10
ram:00028dba  br 0x00028dbe
ram:00028dbc  LAB_ram_00028dbc: mov 0x0,r10
ram:00028dbe  LAB_ram_00028dbe: mov r29,r14
ram:00028dc0  movea 0xfb,r0,r18
ram:00028dc4  and r18,r14
ram:00028dc6  andi 0x1,r10,r13
ram:00028dca  shl 0x2,r13
ram:00028dcc  or r13,r14
ram:00028dce  mov r14,r29
ram:00028dd0  zxb r29
ram:00028dd2  mov 0x1045a0f,r11
ram:00028dd8  addi 0xc,r11,r12
ram:00028ddc  ld.bu 0x0[r12],r17
ram:00028de0  andi 0x4,r17,r10
ram:00028de4  cmp r0,r10
ram:00028de6  be 0x00028dec
ram:00028de8  mov 0x1,r10
ram:00028dea  br 0x00028dee
ram:00028dec  LAB_ram_00028dec: mov 0x0,r10
ram:00028dee  LAB_ram_00028dee: mov r29,r16
ram:00028df0  movea 0xfd,r0,r18
ram:00028df4  and r18,r16
ram:00028df6  andi 0x1,r10,r15
ram:00028dfa  shl 0x1,r15
ram:00028dfc  or r15,r16
ram:00028dfe  mov r16,r29
ram:00028e00  zxb r29
ram:00028e02  movhi 0x104,r0,r13
ram:00028e06  ld.bu 0x5a08[r13],r13
ram:00028e0a  mov r13,r14
ram:00028e0c  shr 0x5,r14
ram:00028e0e  mov r14,r12
ram:00028e10  zxb r12
ram:00028e12  andi 0x1,r12,r11
ram:00028e16  cmp r0,r11
ram:00028e18  setfe r11
ram:00028e1c  mov r29,r10
ram:00028e1e  movea 0xdf,r0,r18
ram:00028e22  and r18,r10
ram:00028e24  andi 0x1,r11,r17
ram:00028e28  shl 0x5,r17
ram:00028e2a  or r17,r10
ram:00028e2c  mov r10,r29
ram:00028e2e  zxb r29
ram:00028e30  mov 0x10459b6,r15
ram:00028e36  addi 0xc,r15,r16
ram:00028e3a  ld.bu 0x0[r16],r13
ram:00028e3e  mov r13,r14
ram:00028e40  shr 0x2,r14
ram:00028e42  mov r14,r12
ram:00028e44  zxb r12
ram:00028e46  andi 0x1,r12,r11
ram:00028e4a  cmp r0,r11
ram:00028e4c  setfe r11
ram:00028e50  mov r29,r10
ram:00028e52  movea 0xfe,r0,r18
ram:00028e56  and r18,r10
ram:00028e58  andi 0x1,r11,r17
ram:00028e5c  or r17,r10
ram:00028e5e  mov r10,r29
ram:00028e60  zxb r29
ram:00028e62  mov r26,r6
ram:00028e64  jarl 0x0001a120,lp
ram:00028e68  st.b r29,0x0[r27]
ram:00028e6c  mov r27,r11
ram:00028e6e  mov r11,r10
ram:00028e70  ld.w 0x10[sp],lp
ram:00028e74  ld.w 0x0[sp],r29
ram:00028e78  ld.w 0x4[sp],r28
ram:00028e7c  ld.w 0x8[sp],r27
ram:00028e80  ld.w 0xc[sp],r26
ram:00028e84  addi 0x14,sp,sp
ram:00028e88  jmp [lp]
*/
