// FUN_ram_0002991a @ ram:0002991a  (336 bytes)

byte * FUN_ram_0002991a(byte *param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  
  iVar4 = FUN_ram_00019dc0(param_2);
  uVar5 = (uint)DAT_ram_01045040;
  if ((iVar4 == 1) || (-1 < (int)(uVar5 << 0x18))) {
    iVar4 = 1;
    FUN_ram_00019f00(0,1);
  }
  bVar3 = DAT_ram_01045a19 & 0x10;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459c0 >> 4;
  FUN_ram_00019dc0(param_2);
  *param_1 = (-1 < (int)(uVar5 << 0x18)) << 4 | (iVar4 != 0) << 2 | (bVar3 != 0) << 1 |
             ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002991a  addi -0x18,sp,sp
ram:0002991e  st.w lp,0x14[sp]
ram:00029922  st.w r25,0x10[sp]
ram:00029926  st.w r26,0xc[sp]
ram:0002992a  st.w r27,0x8[sp]
ram:0002992e  st.w r28,0x4[sp]
ram:00029932  st.w r29,0x0[sp]
ram:00029936  mov r6,r26
ram:00029938  mov r7,r25
ram:0002993a  mov 0x0,r29
ram:0002993c  mov r25,r6
ram:0002993e  jarl 0x00019dc0,lp
ram:00029942  mov r10,r28
ram:00029944  movhi 0x104,r0,r17
ram:00029948  ld.bu 0x5040[r17],r17
ram:0002994c  mov r17,r16
ram:0002994e  shl 0x18,r16
ram:00029950  shr 0x1f,r16
ram:00029952  mov r16,r17
ram:00029954  mov r17,r27
ram:00029956  mov r28,r15
ram:00029958  cmp 0x1,r15
ram:0002995a  be 0x00029962
ram:0002995c  mov r27,r14
ram:0002995e  cmp r0,r14
ram:00029960  bne 0x0002996e
ram:00029962  LAB_ram_00029962: mov 0x1,r28
ram:00029964  mov r28,r13
ram:00029966  mov r13,r7
ram:00029968  mov 0x0,r6
ram:0002996a  jarl 0x00019f00,lp
ram:0002996e  LAB_ram_0002996e: mov r27,r12
ram:00029970  cmp r0,r12
ram:00029972  be 0x00029978
ram:00029974  mov 0x0,r10
ram:00029976  br 0x0002997a
ram:00029978  LAB_ram_00029978: mov 0x1,r10
ram:0002997a  LAB_ram_0002997a: mov r29,r11
ram:0002997c  movea 0xef,r0,r18
ram:00029980  and r18,r11
ram:00029982  andi 0x1,r10,r10
ram:00029986  shl 0x4,r10
ram:00029988  or r10,r11
ram:0002998a  mov r11,r29
ram:0002998c  zxb r29
ram:0002998e  mov r28,r17
ram:00029990  cmp r0,r17
ram:00029992  be 0x00029998
ram:00029994  mov 0x1,r10
ram:00029996  br 0x0002999a
ram:00029998  LAB_ram_00029998: mov 0x0,r10
ram:0002999a  LAB_ram_0002999a: mov r29,r16
ram:0002999c  movea 0xfb,r0,r18
ram:000299a0  and r18,r16
ram:000299a2  andi 0x1,r10,r15
ram:000299a6  shl 0x2,r15
ram:000299a8  or r15,r16
ram:000299aa  mov r16,r29
ram:000299ac  zxb r29
ram:000299ae  mov 0x1045a0f,r13
ram:000299b4  addi 0xa,r13,r14
ram:000299b8  ld.bu 0x0[r14],r11
ram:000299bc  andi 0x10,r11,r12
ram:000299c0  cmp r0,r12
ram:000299c2  be 0x000299c8
ram:000299c4  mov 0x1,r11
ram:000299c6  br 0x000299ca
ram:000299c8  LAB_ram_000299c8: mov 0x0,r11
ram:000299ca  LAB_ram_000299ca: mov r29,r10
ram:000299cc  movea 0xfd,r0,r18
ram:000299d0  and r18,r10
ram:000299d2  andi 0x1,r11,r17
ram:000299d6  shl 0x1,r17
ram:000299d8  or r17,r10
ram:000299da  mov r10,r29
ram:000299dc  zxb r29
ram:000299de  movhi 0x104,r0,r15
ram:000299e2  ld.bu 0x5a08[r15],r15
ram:000299e6  mov r15,r16
ram:000299e8  shr 0x5,r16
ram:000299ea  mov r16,r14
ram:000299ec  zxb r14
ram:000299ee  andi 0x1,r14,r13
ram:000299f2  cmp r0,r13
ram:000299f4  setfe r10
ram:000299f8  mov r29,r12
ram:000299fa  movea 0xdf,r0,r18
ram:000299fe  and r18,r12
ram:00029a00  andi 0x1,r10,r11
ram:00029a04  shl 0x5,r11
ram:00029a06  or r11,r12
ram:00029a08  mov r12,r29
ram:00029a0a  zxb r29
ram:00029a0c  mov 0x10459b6,r17
ram:00029a12  addi 0xa,r17,r10
ram:00029a16  ld.bu 0x0[r10],r15
ram:00029a1a  mov r15,r16
ram:00029a1c  shr 0x4,r16
ram:00029a1e  mov r16,r14
ram:00029a20  zxb r14
ram:00029a22  andi 0x1,r14,r13
ram:00029a26  cmp r0,r13
ram:00029a28  setfe r10
ram:00029a2c  mov r29,r12
ram:00029a2e  movea 0xfe,r0,r18
ram:00029a32  and r18,r12
ram:00029a34  andi 0x1,r10,r11
ram:00029a38  or r11,r12
ram:00029a3a  mov r12,r29
ram:00029a3c  zxb r29
ram:00029a3e  mov r25,r6
ram:00029a40  jarl 0x00019dc0,lp
ram:00029a44  st.b r29,0x0[r26]
ram:00029a48  mov r26,r11
ram:00029a4a  mov r11,r10
ram:00029a4c  ld.w 0x14[sp],lp
ram:00029a50  ld.w 0x0[sp],r29
ram:00029a54  ld.w 0x4[sp],r28
ram:00029a58  ld.w 0x8[sp],r27
ram:00029a5c  ld.w 0xc[sp],r26
ram:00029a60  ld.w 0x10[sp],r25
ram:00029a64  addi 0x18,sp,sp
ram:00029a68  jmp [lp]
*/
