// FUN_ram_0002aa06 @ ram:0002aa06  (230 bytes)

byte * FUN_ram_0002aa06(byte *param_1,undefined2 *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  
  bVar3 = DAT_ram_0104634c & 0x10;
  bVar1 = true;
  if (((DAT_ram_01046334 & 0x28) == 0) && ((DAT_ram_01046335 & 0xc0) == 0)) {
    bVar1 = false;
  }
  bVar2 = DAT_ram_010462f3 >> 4;
  uVar4 = FUN_ram_0001a680();
  *param_2 = uVar4;
  *param_1 = (bVar3 != 0) << 1 | !bVar1 << 5 | (bVar2 & 1) == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002aa06  add -0x10,sp
ram:0002aa08  st.w lp,0xc[sp]
ram:0002aa0c  st.w r27,0x8[sp]
ram:0002aa10  st.w r28,0x4[sp]
ram:0002aa14  st.w r29,0x0[sp]
ram:0002aa18  mov r6,r28
ram:0002aa1a  mov r7,r27
ram:0002aa1c  mov 0x0,r29
ram:0002aa1e  mov 0x104633b,r16
ram:0002aa24  addi 0x11,r16,r17
ram:0002aa28  ld.bu 0x0[r17],r14
ram:0002aa2c  andi 0x10,r14,r15
ram:0002aa30  cmp r0,r15
ram:0002aa32  be 0x0002aa38
ram:0002aa34  mov 0x1,r10
ram:0002aa36  br 0x0002aa3a
ram:0002aa38  LAB_ram_0002aa38: mov 0x0,r10
ram:0002aa3a  LAB_ram_0002aa3a: mov r29,r13
ram:0002aa3c  movea 0xfd,r0,r18
ram:0002aa40  and r18,r13
ram:0002aa42  andi 0x1,r10,r12
ram:0002aa46  shl 0x1,r12
ram:0002aa48  or r12,r13
ram:0002aa4a  mov r13,r29
ram:0002aa4c  zxb r29
ram:0002aa4e  mov 0x1,r12
ram:0002aa50  movhi 0x104,r0,r10
ram:0002aa54  ld.bu 0x6334[r10],r10
ram:0002aa58  andi 0x28,r10,r11
ram:0002aa5c  cmp r0,r11
ram:0002aa5e  bne 0x0002aa78
ram:0002aa60  mov 0x1046334,r16
ram:0002aa66  addi 0x1,r16,r17
ram:0002aa6a  ld.bu 0x0[r17],r14
ram:0002aa6e  andi 0xc0,r14,r15
ram:0002aa72  cmp r0,r15
ram:0002aa74  bne 0x0002aa78
ram:0002aa76  mov 0x0,r12
ram:0002aa78  LAB_ram_0002aa78: cmp r0,r12
ram:0002aa7a  setfe r10
ram:0002aa7e  mov r29,r13
ram:0002aa80  movea 0xdf,r0,r18
ram:0002aa84  and r18,r13
ram:0002aa86  andi 0x1,r10,r12
ram:0002aa8a  shl 0x5,r12
ram:0002aa8c  or r12,r13
ram:0002aa8e  mov r13,r29
ram:0002aa90  zxb r29
ram:0002aa92  mov 0x10462e2,r10
ram:0002aa98  addi 0x11,r10,r11
ram:0002aa9c  ld.bu 0x0[r11],r16
ram:0002aaa0  mov r16,r17
ram:0002aaa2  shr 0x4,r17
ram:0002aaa4  mov r17,r15
ram:0002aaa6  zxb r15
ram:0002aaa8  andi 0x1,r15,r14
ram:0002aaac  cmp r0,r14
ram:0002aaae  setfe r10
ram:0002aab2  mov r29,r13
ram:0002aab4  movea 0xfe,r0,r18
ram:0002aab8  and r18,r13
ram:0002aaba  andi 0x1,r10,r12
ram:0002aabe  or r12,r13
ram:0002aac0  mov r13,r29
ram:0002aac2  zxb r29
ram:0002aac4  jarl 0x0001a680,lp
ram:0002aac8  mov r10,r11
ram:0002aaca  st.h r11,0x0[r27]
ram:0002aace  st.b r29,0x0[r28]
ram:0002aad2  mov r28,r11
ram:0002aad4  mov r11,r10
ram:0002aad6  ld.w 0xc[sp],lp
ram:0002aada  ld.w 0x0[sp],r29
ram:0002aade  ld.w 0x4[sp],r28
ram:0002aae2  ld.w 0x8[sp],r27
ram:0002aae6  addi 0x10,sp,sp
ram:0002aaea  jmp [lp]
*/
