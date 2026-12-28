// FUN_ram_0007be1e @ ram:0007be1e  (168 bytes)

byte * FUN_ram_0007be1e(byte *param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  
  pbVar2 = (byte *)0x0;
  if ((param_3 != (undefined1 *)0x0) && (param_2 == 0xe)) {
    uVar3 = FUN_ram_0007bda8(param_1);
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
ram:0007be1e  add -0xc,sp
ram:0007be20  st.w lp,0x8[sp]
ram:0007be24  st.w r28,0x4[sp]
ram:0007be28  st.w r29,0x0[sp]
ram:0007be2c  mov r6,r28
ram:0007be2e  mov r8,r29
ram:0007be30  mov 0x0,r10
ram:0007be32  cmp r0,r29
ram:0007be34  be 0x0007beb6
ram:0007be36  cmp 0xe,r7
ram:0007be38  bne 0x0007beb6
ram:0007be3a  mov r28,r6
ram:0007be3c  jarl 0x0007bda8,lp
ram:0007be40  movea 0x3e8,r0,r11
ram:0007be44  divu r11,r10,r0
ram:0007be48  mov r10,r17
ram:0007be4a  shl 0x7,r17
ram:0007be4c  mov r17,r10
ram:0007be4e  mov r10,r16
ram:0007be50  zxh r16
ram:0007be52  mov r16,r15
ram:0007be54  andi 0xff,r15,r14
ram:0007be58  mov r14,r13
ram:0007be5a  zxb r13
ram:0007be5c  st.b r13,0x0[r29]
ram:0007be60  addi 0x1,r29,r12
ram:0007be64  mov r10,r11
ram:0007be66  zxh r11
ram:0007be68  mov r11,r10
ram:0007be6a  mov r10,r17
ram:0007be6c  sar 0x8,r17
ram:0007be6e  andi 0xff,r17,r16
ram:0007be72  mov r16,r15
ram:0007be74  zxb r15
ram:0007be76  st.b r15,0x0[r12]
ram:0007be7a  addi 0x6,r29,r14
ram:0007be7e  ld.bu 0x0[r14],r13
ram:0007be82  andi 0xbf,r13,r13
ram:0007be86  st.b r13,0x0[r14]
ram:0007be8a  tst1 0x4,0x0[r28]
ram:0007be8e  bne 0x0007bea2
ram:0007be90  tst1 0x1,0x0[r28]
ram:0007be94  bne 0x0007bea2
ram:0007be96  tst1 0x2,0x0[r28]
ram:0007be9a  bne 0x0007bea2
ram:0007be9c  movea 0x40,r0,r10
ram:0007bea0  br 0x0007bea4
ram:0007bea2  LAB_ram_0007bea2: mov 0x0,r10
ram:0007bea4  LAB_ram_0007bea4: mov r10,r12
ram:0007bea6  mov r12,r11
ram:0007bea8  addi 0x6,r29,r10
ram:0007beac  ld.bu 0x0[r10],r17
ram:0007beb0  or r11,r17
ram:0007beb2  st.b r17,0x0[r10]
ram:0007beb6  LAB_ram_0007beb6: ld.w 0x8[sp],lp
ram:0007beba  ld.w 0x0[sp],r29
ram:0007bebe  ld.w 0x4[sp],r28
ram:0007bec2  add 0xc,sp
ram:0007bec4  jmp [lp]
*/
