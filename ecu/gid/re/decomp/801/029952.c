// FUN_ram_00029952 @ ram:00029952  (336 bytes)

byte * FUN_ram_00029952(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = FUN_ram_00019dc0(param_2);
  uVar5 = (uint)DAT_ram_01045968;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    FUN_ram_00019f00(0,1);
  }
  bVar3 = DAT_ram_01046345 & 0x10;
  bVar1 = DAT_ram_01046334 >> 5;
  bVar2 = DAT_ram_010462ec >> 4;
  FUN_ram_00019dc0(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:00029952  addi -0x18,sp,sp
ram:00029956  st.w lp,0x14[sp]
ram:0002995a  st.w r25,0x10[sp]
ram:0002995e  st.w r26,0xc[sp]
ram:00029962  st.w r27,0x8[sp]
ram:00029966  st.w r28,0x4[sp]
ram:0002996a  st.w r29,0x0[sp]
ram:0002996e  mov r6,r26
ram:00029970  mov r7,r25
ram:00029972  mov 0x0,r29
ram:00029974  mov r25,r6
ram:00029976  jarl 0x00019dc0,lp
ram:0002997a  mov r10,r28
ram:0002997c  movhi 0x104,r0,r17
ram:00029980  ld.bu 0x5968[r17],r17
ram:00029984  mov r17,r16
ram:00029986  shl 0x18,r16
ram:00029988  shr 0x1f,r16
ram:0002998a  mov r16,r17
ram:0002998c  mov r17,r27
ram:0002998e  mov r28,r15
ram:00029990  cmp 0x1,r15
ram:00029992  be 0x0002999a
ram:00029994  mov r27,r14
ram:00029996  cmp r0,r14
ram:00029998  bne 0x000299a6
ram:0002999a  LAB_ram_0002999a: mov 0x1,r28
ram:0002999c  mov r28,r13
ram:0002999e  mov r13,r7
ram:000299a0  mov 0x0,r6
ram:000299a2  jarl 0x00019f00,lp
ram:000299a6  LAB_ram_000299a6: mov r27,r12
ram:000299a8  cmp r0,r12
ram:000299aa  be 0x000299b0
ram:000299ac  mov 0x0,r10
ram:000299ae  br 0x000299b2
ram:000299b0  LAB_ram_000299b0: mov 0x1,r10
ram:000299b2  LAB_ram_000299b2: mov r29,r11
ram:000299b4  movea 0xef,r0,r18
ram:000299b8  and r18,r11
ram:000299ba  andi 0x1,r10,r10
ram:000299be  shl 0x4,r10
ram:000299c0  or r10,r11
ram:000299c2  mov r11,r29
ram:000299c4  zxb r29
ram:000299c6  mov r28,r17
ram:000299c8  cmp r0,r17
ram:000299ca  be 0x000299d0
ram:000299cc  mov 0x1,r10
ram:000299ce  br 0x000299d2
ram:000299d0  LAB_ram_000299d0: mov 0x0,r10
ram:000299d2  LAB_ram_000299d2: mov r29,r16
ram:000299d4  movea 0xfb,r0,r18
ram:000299d8  and r18,r16
ram:000299da  andi 0x1,r10,r15
ram:000299de  shl 0x2,r15
ram:000299e0  or r15,r16
ram:000299e2  mov r16,r29
ram:000299e4  zxb r29
ram:000299e6  mov 0x104633b,r13
ram:000299ec  addi 0xa,r13,r14
ram:000299f0  ld.bu 0x0[r14],r11
ram:000299f4  andi 0x10,r11,r12
ram:000299f8  cmp r0,r12
ram:000299fa  be 0x00029a00
ram:000299fc  mov 0x1,r11
ram:000299fe  br 0x00029a02
ram:00029a00  LAB_ram_00029a00: mov 0x0,r11
ram:00029a02  LAB_ram_00029a02: mov r29,r10
ram:00029a04  movea 0xfd,r0,r18
ram:00029a08  and r18,r10
ram:00029a0a  andi 0x1,r11,r17
ram:00029a0e  shl 0x1,r17
ram:00029a10  or r17,r10
ram:00029a12  mov r10,r29
ram:00029a14  zxb r29
ram:00029a16  movhi 0x104,r0,r15
ram:00029a1a  ld.bu 0x6334[r15],r15
ram:00029a1e  mov r15,r16
ram:00029a20  shr 0x5,r16
ram:00029a22  mov r16,r14
ram:00029a24  zxb r14
ram:00029a26  andi 0x1,r14,r13
ram:00029a2a  cmp r0,r13
ram:00029a2c  setfe r10
ram:00029a30  mov r29,r12
ram:00029a32  movea 0xdf,r0,r18
ram:00029a36  and r18,r12
ram:00029a38  andi 0x1,r10,r11
ram:00029a3c  shl 0x5,r11
ram:00029a3e  or r11,r12
ram:00029a40  mov r12,r29
ram:00029a42  zxb r29
ram:00029a44  mov 0x10462e2,r17
ram:00029a4a  addi 0xa,r17,r10
ram:00029a4e  ld.bu 0x0[r10],r15
ram:00029a52  mov r15,r16
ram:00029a54  shr 0x4,r16
ram:00029a56  mov r16,r14
ram:00029a58  zxb r14
ram:00029a5a  andi 0x1,r14,r13
ram:00029a5e  cmp r0,r13
ram:00029a60  setfe r10
ram:00029a64  mov r29,r12
ram:00029a66  movea 0xfe,r0,r18
ram:00029a6a  and r18,r12
ram:00029a6c  andi 0x1,r10,r11
ram:00029a70  or r11,r12
ram:00029a72  mov r12,r29
ram:00029a74  zxb r29
ram:00029a76  mov r25,r6
ram:00029a78  jarl 0x00019dc0,lp
ram:00029a7c  st.b r29,0x0[r26]
ram:00029a80  mov r26,r11
ram:00029a82  mov r11,r10
ram:00029a84  ld.w 0x14[sp],lp
ram:00029a88  ld.w 0x0[sp],r29
ram:00029a8c  ld.w 0x4[sp],r28
ram:00029a90  ld.w 0x8[sp],r27
ram:00029a94  ld.w 0xc[sp],r26
ram:00029a98  ld.w 0x10[sp],r25
ram:00029a9c  addi 0x18,sp,sp
ram:00029aa0  jmp [lp]
*/
