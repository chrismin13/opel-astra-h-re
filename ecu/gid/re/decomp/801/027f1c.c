// FUN_ram_00027f1c @ ram:00027f1c  (324 bytes)

byte * FUN_ram_00027f1c(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  iVar5 = FUN_ram_0001a8e2(param_2);
  bVar2 = DAT_ram_01045980 & 1;
  if ((iVar5 == 1) || ((DAT_ram_01045980 & 1) == 0)) {
    iVar5 = 1;
    FUN_ram_0001a92e(0,1);
  }
  bVar3 = DAT_ram_0104634f & 1;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar4 = DAT_ram_010462f6 & 1;
  FUN_ram_0001a8e2(param_2);
  *param_1 = (bVar2 == 0) << 4 | (iVar5 != 0) << 2 | (bVar3 != 0) << 1 | ((bVar1 & 1) == 0) << 5 |
             bVar4 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00027f1c  addi -0x18,sp,sp
ram:00027f20  st.w lp,0x14[sp]
ram:00027f24  st.w r25,0x10[sp]
ram:00027f28  st.w r26,0xc[sp]
ram:00027f2c  st.w r27,0x8[sp]
ram:00027f30  st.w r28,0x4[sp]
ram:00027f34  st.w r29,0x0[sp]
ram:00027f38  mov r6,r26
ram:00027f3a  mov r7,r25
ram:00027f3c  mov 0x0,r29
ram:00027f3e  mov r25,r6
ram:00027f40  jarl 0x0001a8e2,lp
ram:00027f44  mov r10,r28
ram:00027f46  movhi 0x104,r0,r17
ram:00027f4a  ld.bu 0x5980[r17],r17
ram:00027f4e  andi 0x1,r17,r17
ram:00027f52  mov r17,r27
ram:00027f54  mov r28,r16
ram:00027f56  cmp 0x1,r16
ram:00027f58  be 0x00027f60
ram:00027f5a  mov r27,r15
ram:00027f5c  cmp r0,r15
ram:00027f5e  bne 0x00027f6c
ram:00027f60  LAB_ram_00027f60: mov 0x1,r28
ram:00027f62  mov r28,r14
ram:00027f64  mov r14,r7
ram:00027f66  mov 0x0,r6
ram:00027f68  jarl 0x0001a92e,lp
ram:00027f6c  LAB_ram_00027f6c: mov r27,r13
ram:00027f6e  cmp r0,r13
ram:00027f70  be 0x00027f76
ram:00027f72  mov 0x0,r10
ram:00027f74  br 0x00027f78
ram:00027f76  LAB_ram_00027f76: mov 0x1,r10
ram:00027f78  LAB_ram_00027f78: mov r29,r12
ram:00027f7a  movea 0xef,r0,r18
ram:00027f7e  and r18,r12
ram:00027f80  andi 0x1,r10,r11
ram:00027f84  shl 0x4,r11
ram:00027f86  or r11,r12
ram:00027f88  mov r12,r29
ram:00027f8a  zxb r29
ram:00027f8c  mov r28,r10
ram:00027f8e  cmp r0,r10
ram:00027f90  be 0x00027f96
ram:00027f92  mov 0x1,r10
ram:00027f94  br 0x00027f98
ram:00027f96  LAB_ram_00027f96: mov 0x0,r10
ram:00027f98  LAB_ram_00027f98: mov r29,r17
ram:00027f9a  movea 0xfb,r0,r18
ram:00027f9e  and r18,r17
ram:00027fa0  andi 0x1,r10,r16
ram:00027fa4  shl 0x2,r16
ram:00027fa6  or r16,r17
ram:00027fa8  mov r17,r29
ram:00027faa  zxb r29
ram:00027fac  mov 0x104633b,r14
ram:00027fb2  addi 0x14,r14,r15
ram:00027fb6  ld.bu 0x0[r15],r12
ram:00027fba  andi 0x1,r12,r13
ram:00027fbe  cmp r0,r13
ram:00027fc0  be 0x00027fc6
ram:00027fc2  mov 0x1,r10
ram:00027fc4  br 0x00027fc8
ram:00027fc6  LAB_ram_00027fc6: mov 0x0,r10
ram:00027fc8  LAB_ram_00027fc8: mov r29,r11
ram:00027fca  movea 0xfd,r0,r18
ram:00027fce  and r18,r11
ram:00027fd0  andi 0x1,r10,r10
ram:00027fd4  shl 0x1,r10
ram:00027fd6  or r10,r11
ram:00027fd8  mov r11,r29
ram:00027fda  zxb r29
ram:00027fdc  movhi 0x104,r0,r16
ram:00027fe0  ld.bu 0x6334[r16],r16
ram:00027fe4  mov r16,r17
ram:00027fe6  shr 0x5,r17
ram:00027fe8  mov r17,r15
ram:00027fea  zxb r15
ram:00027fec  andi 0x1,r15,r14
ram:00027ff0  cmp r0,r14
ram:00027ff2  setfe r10
ram:00027ff6  mov r29,r13
ram:00027ff8  movea 0xdf,r0,r18
ram:00027ffc  and r18,r13
ram:00027ffe  andi 0x1,r10,r12
ram:00028002  shl 0x5,r12
ram:00028004  or r12,r13
ram:00028006  mov r13,r29
ram:00028008  zxb r29
ram:0002800a  mov 0x10462e2,r10
ram:00028010  addi 0x14,r10,r11
ram:00028014  ld.bu 0x0[r11],r16
ram:00028018  andi 0x1,r16,r17
ram:0002801c  cmp r0,r17
ram:0002801e  setfe r10
ram:00028022  mov r29,r15
ram:00028024  movea 0xfe,r0,r18
ram:00028028  and r18,r15
ram:0002802a  andi 0x1,r10,r14
ram:0002802e  or r14,r15
ram:00028030  mov r15,r29
ram:00028032  zxb r29
ram:00028034  mov r25,r6
ram:00028036  jarl 0x0001a8e2,lp
ram:0002803a  st.b r29,0x0[r26]
ram:0002803e  mov r26,r11
ram:00028040  mov r11,r10
ram:00028042  ld.w 0x14[sp],lp
ram:00028046  ld.w 0x0[sp],r29
ram:0002804a  ld.w 0x4[sp],r28
ram:0002804e  ld.w 0x8[sp],r27
ram:00028052  ld.w 0xc[sp],r26
ram:00028056  ld.w 0x10[sp],r25
ram:0002805a  addi 0x18,sp,sp
ram:0002805e  jmp [lp]
*/
