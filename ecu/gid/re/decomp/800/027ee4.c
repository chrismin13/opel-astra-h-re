// FUN_ram_00027ee4 @ ram:00027ee4  (324 bytes)

byte * FUN_ram_00027ee4(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = FUN_ram_0001a8e2(param_2);
  bVar2 = DAT_ram_01045058 & 1;
  if ((iVar5 == 1) || ((DAT_ram_01045058 & 1) == 0)) {
    iVar5 = 1;
    FUN_ram_0001a92e(0,1);
  }
  bVar3 = DAT_ram_01045a23 & 1;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar4 = DAT_ram_010459ca & 1;
  FUN_ram_0001a8e2(param_2);
  *param_1 = (bVar2 == 0) << 4 | (iVar5 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar4 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027ee4  addi -0x18,sp,sp
ram:00027ee8  st.w lp,0x14[sp]
ram:00027eec  st.w r25,0x10[sp]
ram:00027ef0  st.w r26,0xc[sp]
ram:00027ef4  st.w r27,0x8[sp]
ram:00027ef8  st.w r28,0x4[sp]
ram:00027efc  st.w r29,0x0[sp]
ram:00027f00  mov r6,r26
ram:00027f02  mov r7,r25
ram:00027f04  mov 0x0,r29
ram:00027f06  mov r25,r6
ram:00027f08  jarl 0x0001a8e2,lp
ram:00027f0c  mov r10,r28
ram:00027f0e  movhi 0x104,r0,r17
ram:00027f12  ld.bu 0x5058[r17],r17
ram:00027f16  andi 0x1,r17,r17
ram:00027f1a  mov r17,r27
ram:00027f1c  mov r28,r16
ram:00027f1e  cmp 0x1,r16
ram:00027f20  be 0x00027f28
ram:00027f22  mov r27,r15
ram:00027f24  cmp r0,r15
ram:00027f26  bne 0x00027f34
ram:00027f28  LAB_ram_00027f28: mov 0x1,r28
ram:00027f2a  mov r28,r14
ram:00027f2c  mov r14,r7
ram:00027f2e  mov 0x0,r6
ram:00027f30  jarl 0x0001a92e,lp
ram:00027f34  LAB_ram_00027f34: mov r27,r13
ram:00027f36  cmp r0,r13
ram:00027f38  be 0x00027f3e
ram:00027f3a  mov 0x0,r10
ram:00027f3c  br 0x00027f40
ram:00027f3e  LAB_ram_00027f3e: mov 0x1,r10
ram:00027f40  LAB_ram_00027f40: mov r29,r12
ram:00027f42  movea 0xef,r0,r18
ram:00027f46  and r18,r12
ram:00027f48  andi 0x1,r10,r11
ram:00027f4c  shl 0x4,r11
ram:00027f4e  or r11,r12
ram:00027f50  mov r12,r29
ram:00027f52  zxb r29
ram:00027f54  mov r28,r10
ram:00027f56  cmp r0,r10
ram:00027f58  be 0x00027f5e
ram:00027f5a  mov 0x1,r10
ram:00027f5c  br 0x00027f60
ram:00027f5e  LAB_ram_00027f5e: mov 0x0,r10
ram:00027f60  LAB_ram_00027f60: mov r29,r17
ram:00027f62  movea 0xfb,r0,r18
ram:00027f66  and r18,r17
ram:00027f68  andi 0x1,r10,r16
ram:00027f6c  shl 0x2,r16
ram:00027f6e  or r16,r17
ram:00027f70  mov r17,r29
ram:00027f72  zxb r29
ram:00027f74  mov 0x1045a0f,r14
ram:00027f7a  addi 0x14,r14,r15
ram:00027f7e  ld.bu 0x0[r15],r12
ram:00027f82  andi 0x1,r12,r13
ram:00027f86  cmp r0,r13
ram:00027f88  be 0x00027f8e
ram:00027f8a  mov 0x1,r10
ram:00027f8c  br 0x00027f90
ram:00027f8e  LAB_ram_00027f8e: mov 0x0,r10
ram:00027f90  LAB_ram_00027f90: mov r29,r11
ram:00027f92  movea 0xfd,r0,r18
ram:00027f96  and r18,r11
ram:00027f98  andi 0x1,r10,r10
ram:00027f9c  shl 0x1,r10
ram:00027f9e  or r10,r11
ram:00027fa0  mov r11,r29
ram:00027fa2  zxb r29
ram:00027fa4  movhi 0x104,r0,r16
ram:00027fa8  ld.bu 0x5a08[r16],r16
ram:00027fac  mov r16,r17
ram:00027fae  shr 0x5,r17
ram:00027fb0  mov r17,r15
ram:00027fb2  zxb r15
ram:00027fb4  andi 0x1,r15,r14
ram:00027fb8  cmp r0,r14
ram:00027fba  setfe r10
ram:00027fbe  mov r29,r13
ram:00027fc0  movea 0xdf,r0,r18
ram:00027fc4  and r18,r13
ram:00027fc6  andi 0x1,r10,r12
ram:00027fca  shl 0x5,r12
ram:00027fcc  or r12,r13
ram:00027fce  mov r13,r29
ram:00027fd0  zxb r29
ram:00027fd2  mov 0x10459b6,r10
ram:00027fd8  addi 0x14,r10,r11
ram:00027fdc  ld.bu 0x0[r11],r16
ram:00027fe0  andi 0x1,r16,r17
ram:00027fe4  cmp r0,r17
ram:00027fe6  setfe r10
ram:00027fea  mov r29,r15
ram:00027fec  movea 0xfe,r0,r18
ram:00027ff0  and r18,r15
ram:00027ff2  andi 0x1,r10,r14
ram:00027ff6  or r14,r15
ram:00027ff8  mov r15,r29
ram:00027ffa  zxb r29
ram:00027ffc  mov r25,r6
ram:00027ffe  jarl 0x0001a8e2,lp
ram:00028002  st.b r29,0x0[r26]
ram:00028006  mov r26,r11
ram:00028008  mov r11,r10
ram:0002800a  ld.w 0x14[sp],lp
ram:0002800e  ld.w 0x0[sp],r29
ram:00028012  ld.w 0x4[sp],r28
ram:00028016  ld.w 0x8[sp],r27
ram:0002801a  ld.w 0xc[sp],r26
ram:0002801e  ld.w 0x10[sp],r25
ram:00028022  addi 0x18,sp,sp
ram:00028026  jmp [lp]
*/
