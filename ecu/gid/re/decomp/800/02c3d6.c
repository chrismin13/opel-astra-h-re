// FUN_ram_0002c3d6 @ ram:0002c3d6  (190 bytes)

byte * FUN_ram_0002c3d6(byte *param_1,byte *param_2)

{
  bool bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar2 = DAT_ram_01045a1d & 1;
  bVar1 = true;
  if (((DAT_ram_01045a08 & 0x20) == 0) && ((DAT_ram_01045a09 & 0x20) == 0)) {
    bVar1 = false;
  }
  bVar3 = DAT_ram_010459c4 & 1;
  *param_2 = (byte)(((uint)DAT_ram_01045001 << 0x1a) >> 0x1f);
  *param_1 = (bVar2 != 0) << 1 | !bVar1 << 5 | bVar3 == 0;
  return param_1;
}


/* ---- disassembly ----
ram:0002c3d6  mov 0x0,r9
ram:0002c3d8  mov 0x1045a0f,r16
ram:0002c3de  addi 0xe,r16,r17
ram:0002c3e2  ld.bu 0x0[r17],r14
ram:0002c3e6  andi 0x1,r14,r15
ram:0002c3ea  cmp r0,r15
ram:0002c3ec  be 0x0002c3f2
ram:0002c3ee  mov 0x1,r10
ram:0002c3f0  br 0x0002c3f4
ram:0002c3f2  LAB_ram_0002c3f2: mov 0x0,r10
ram:0002c3f4  LAB_ram_0002c3f4: mov r9,r13
ram:0002c3f6  movea 0xfd,r0,r18
ram:0002c3fa  and r18,r13
ram:0002c3fc  andi 0x1,r10,r12
ram:0002c400  shl 0x1,r12
ram:0002c402  or r12,r13
ram:0002c404  mov r13,r9
ram:0002c406  zxb r9
ram:0002c408  mov 0x1,r12
ram:0002c40a  movhi 0x104,r0,r10
ram:0002c40e  ld.bu 0x5a08[r10],r10
ram:0002c412  andi 0x20,r10,r11
ram:0002c416  cmp r0,r11
ram:0002c418  bne 0x0002c432
ram:0002c41a  mov 0x1045a08,r16
ram:0002c420  addi 0x1,r16,r17
ram:0002c424  ld.bu 0x0[r17],r14
ram:0002c428  andi 0x20,r14,r15
ram:0002c42c  cmp r0,r15
ram:0002c42e  bne 0x0002c432
ram:0002c430  mov 0x0,r12
ram:0002c432  LAB_ram_0002c432: cmp r0,r12
ram:0002c434  setfe r10
ram:0002c438  mov r9,r13
ram:0002c43a  movea 0xdf,r0,r18
ram:0002c43e  and r18,r13
ram:0002c440  andi 0x1,r10,r12
ram:0002c444  shl 0x5,r12
ram:0002c446  or r12,r13
ram:0002c448  mov r13,r9
ram:0002c44a  zxb r9
ram:0002c44c  mov 0x10459b6,r10
ram:0002c452  addi 0xe,r10,r11
ram:0002c456  ld.bu 0x0[r11],r16
ram:0002c45a  andi 0x1,r16,r17
ram:0002c45e  cmp r0,r17
ram:0002c460  setfe r10
ram:0002c464  mov r9,r15
ram:0002c466  movea 0xfe,r0,r18
ram:0002c46a  and r18,r15
ram:0002c46c  andi 0x1,r10,r14
ram:0002c470  or r14,r15
ram:0002c472  mov r15,r9
ram:0002c474  zxb r9
ram:0002c476  movhi 0x104,r0,r13
ram:0002c47a  ld.bu 0x5001[r13],r13
ram:0002c47e  mov r13,r12
ram:0002c480  shl 0x1a,r12
ram:0002c482  shr 0x1f,r12
ram:0002c484  mov r12,r13
ram:0002c486  st.b r13,0x0[r7]
ram:0002c48a  st.b r9,0x0[r6]
ram:0002c48e  mov r6,r11
ram:0002c490  mov r11,r10
ram:0002c492  jmp [lp]
*/
