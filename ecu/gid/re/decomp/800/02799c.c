// FUN_ram_0002799c @ ram:0002799c  (250 bytes)

byte * FUN_ram_0002799c(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  
  bVar3 = DAT_ram_01045058 & 1;
  if ((DAT_ram_01045058 & 1) == 0) {
    DAT_ram_01045058 = DAT_ram_01045058 & 0xcf;
  }
  bVar4 = DAT_ram_01045a25 & 4;
  bVar1 = DAT_ram_01045a08 >> 5;
  bVar2 = DAT_ram_010459cc >> 2;
  *param_2 = (byte)(((uint)DAT_ram_01045058 << 0x1a) >> 0x1e);
  *param_1 = (bVar3 == 0) << 4 | (bVar4 != 0) << 1 | ((bVar1 & 1) == 0) << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002799c  mov 0x0,r9
ram:0002799e  movhi 0x104,r0,r17
ram:000279a2  ld.bu 0x5058[r17],r17
ram:000279a6  andi 0x1,r17,r17
ram:000279aa  mov r17,r10
ram:000279ac  mov r10,r16
ram:000279ae  cmp r0,r16
ram:000279b0  bne 0x000279c8
ram:000279b2  movhi 0x104,r0,r15
ram:000279b6  ld.b 0x5058[r15],r15
ram:000279ba  movea 0xcf,r0,r18
ram:000279be  and r18,r15
ram:000279c0  movhi 0x104,r0,r1
ram:000279c4  st.b r15,0x5058[r1]
ram:000279c8  LAB_ram_000279c8: mov r10,r13
ram:000279ca  cmp r0,r13
ram:000279cc  be 0x000279d2
ram:000279ce  mov 0x0,r10
ram:000279d0  br 0x000279d4
ram:000279d2  LAB_ram_000279d2: mov 0x1,r10
ram:000279d4  LAB_ram_000279d4: mov r9,r12
ram:000279d6  movea 0xef,r0,r18
ram:000279da  and r18,r12
ram:000279dc  andi 0x1,r10,r11
ram:000279e0  shl 0x4,r11
ram:000279e2  or r11,r12
ram:000279e4  mov r12,r9
ram:000279e6  zxb r9
ram:000279e8  mov 0x1045a0f,r17
ram:000279ee  addi 0x16,r17,r10
ram:000279f2  ld.bu 0x0[r10],r15
ram:000279f6  andi 0x4,r15,r16
ram:000279fa  cmp r0,r16
ram:000279fc  be 0x00027a02
ram:000279fe  mov 0x1,r10
ram:00027a00  br 0x00027a04
ram:00027a02  LAB_ram_00027a02: mov 0x0,r10
ram:00027a04  LAB_ram_00027a04: mov r9,r14
ram:00027a06  movea 0xfd,r0,r18
ram:00027a0a  and r18,r14
ram:00027a0c  andi 0x1,r10,r13
ram:00027a10  shl 0x1,r13
ram:00027a12  or r13,r14
ram:00027a14  mov r14,r9
ram:00027a16  zxb r9
ram:00027a18  movhi 0x104,r0,r11
ram:00027a1c  ld.bu 0x5a08[r11],r11
ram:00027a20  mov r11,r12
ram:00027a22  shr 0x5,r12
ram:00027a24  mov r12,r10
ram:00027a26  zxb r10
ram:00027a28  andi 0x1,r10,r17
ram:00027a2c  cmp r0,r17
ram:00027a2e  setfe r10
ram:00027a32  mov r9,r16
ram:00027a34  movea 0xdf,r0,r18
ram:00027a38  and r18,r16
ram:00027a3a  andi 0x1,r10,r15
ram:00027a3e  shl 0x5,r15
ram:00027a40  or r15,r16
ram:00027a42  mov r16,r9
ram:00027a44  zxb r9
ram:00027a46  mov 0x10459b6,r13
ram:00027a4c  addi 0x16,r13,r14
ram:00027a50  ld.bu 0x0[r14],r11
ram:00027a54  mov r11,r12
ram:00027a56  shr 0x2,r12
ram:00027a58  mov r12,r10
ram:00027a5a  zxb r10
ram:00027a5c  andi 0x1,r10,r17
ram:00027a60  cmp r0,r17
ram:00027a62  setfe r10
ram:00027a66  mov r9,r16
ram:00027a68  movea 0xfe,r0,r18
ram:00027a6c  and r18,r16
ram:00027a6e  andi 0x1,r10,r15
ram:00027a72  or r15,r16
ram:00027a74  mov r16,r9
ram:00027a76  zxb r9
ram:00027a78  movhi 0x104,r0,r14
ram:00027a7c  ld.bu 0x5058[r14],r14
ram:00027a80  mov r14,r13
ram:00027a82  shl 0x1a,r13
ram:00027a84  shr 0x1e,r13
ram:00027a86  mov r13,r14
ram:00027a88  st.b r14,0x0[r7]
ram:00027a8c  st.b r9,0x0[r6]
ram:00027a90  mov r6,r11
ram:00027a92  mov r11,r10
ram:00027a94  jmp [lp]
*/
