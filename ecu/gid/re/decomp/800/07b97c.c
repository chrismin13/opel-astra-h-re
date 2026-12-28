// FUN_ram_0007b97c @ ram:0007b97c  (168 bytes)

byte * FUN_ram_0007b97c(byte *param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  
  pbVar2 = (byte *)0x0;
  if ((param_3 != (undefined1 *)0x0) && (param_2 == 0xe)) {
    uVar3 = FUN_ram_0007b906(param_1);
    iVar4 = uVar3 / 1000 << 7;
    *param_3 = (char)iVar4;
    param_3[1] = (char)((uint)iVar4 >> 8);
    param_3[6] = param_3[6] & 0xbf;
    if (((*param_1 & 0x10) == 0) && (((*param_1 & 2) == 0 && ((*param_1 & 4) == 0)))) {
      bVar1 = 0x40;
    }
    else {
      bVar1 = 0;
    }
    pbVar2 = param_3 + 6;
    *pbVar2 = *pbVar2 | bVar1;
  }
  return pbVar2;
}


/* ---- disassembly ----
ram:0007b97c  add -0xc,sp
ram:0007b97e  st.w lp,0x8[sp]
ram:0007b982  st.w r28,0x4[sp]
ram:0007b986  st.w r29,0x0[sp]
ram:0007b98a  mov r6,r28
ram:0007b98c  mov r8,r29
ram:0007b98e  mov 0x0,r10
ram:0007b990  cmp r0,r29
ram:0007b992  be 0x0007ba14
ram:0007b994  cmp 0xe,r7
ram:0007b996  bne 0x0007ba14
ram:0007b998  mov r28,r6
ram:0007b99a  jarl 0x0007b906,lp
ram:0007b99e  movea 0x3e8,r0,r11
ram:0007b9a2  divu r11,r10,r0
ram:0007b9a6  mov r10,r17
ram:0007b9a8  shl 0x7,r17
ram:0007b9aa  mov r17,r10
ram:0007b9ac  mov r10,r16
ram:0007b9ae  zxh r16
ram:0007b9b0  mov r16,r15
ram:0007b9b2  andi 0xff,r15,r14
ram:0007b9b6  mov r14,r13
ram:0007b9b8  zxb r13
ram:0007b9ba  st.b r13,0x0[r29]
ram:0007b9be  addi 0x1,r29,r12
ram:0007b9c2  mov r10,r11
ram:0007b9c4  zxh r11
ram:0007b9c6  mov r11,r10
ram:0007b9c8  mov r10,r17
ram:0007b9ca  sar 0x8,r17
ram:0007b9cc  andi 0xff,r17,r16
ram:0007b9d0  mov r16,r15
ram:0007b9d2  zxb r15
ram:0007b9d4  st.b r15,0x0[r12]
ram:0007b9d8  addi 0x6,r29,r14
ram:0007b9dc  ld.bu 0x0[r14],r13
ram:0007b9e0  andi 0xbf,r13,r13
ram:0007b9e4  st.b r13,0x0[r14]
ram:0007b9e8  tst1 0x4,0x0[r28]
ram:0007b9ec  bne 0x0007ba00
ram:0007b9ee  tst1 0x1,0x0[r28]
ram:0007b9f2  bne 0x0007ba00
ram:0007b9f4  tst1 0x2,0x0[r28]
ram:0007b9f8  bne 0x0007ba00
ram:0007b9fa  movea 0x40,r0,r10
ram:0007b9fe  br 0x0007ba02
ram:0007ba00  LAB_ram_0007ba00: mov 0x0,r10
ram:0007ba02  LAB_ram_0007ba02: mov r10,r12
ram:0007ba04  mov r12,r11
ram:0007ba06  addi 0x6,r29,r10
ram:0007ba0a  ld.bu 0x0[r10],r17
ram:0007ba0e  or r11,r17
ram:0007ba10  st.b r17,0x0[r10]
ram:0007ba14  LAB_ram_0007ba14: ld.w 0x8[sp],lp
ram:0007ba18  ld.w 0x0[sp],r29
ram:0007ba1c  ld.w 0x4[sp],r28
ram:0007ba20  add 0xc,sp
ram:0007ba22  jmp [lp]
*/
