// FUN_ram_0008c968 @ ram:0008c968  (378 bytes)

int FUN_ram_0008c968(int param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 4) {
    if (*(char *)(param_1 + 8) != '\0') {
      iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 3;
      *param_3 = 0x40;
      param_3[1] = (char)((uint)iVar1 >> 8);
      param_3[2] = (char)iVar1;
      param_3[3] = *(undefined1 *)(param_1 + 0xc);
      param_3[4] = *(undefined1 *)(param_1 + 0xd);
      param_3[5] = *(undefined1 *)(param_1 + 5);
      FUN_ram_00038b90(param_3 + 6,param_1 + 0x10,*(undefined1 *)(param_1 + 5));
      iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 6;
    }
  }
  else if (param_2 == 5) {
    iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 3;
    *param_3 = 0xc0;
    param_3[1] = (char)((uint)iVar1 >> 8);
    param_3[2] = (char)iVar1;
    param_3[3] = *(undefined1 *)(param_1 + 0xc);
    param_3[4] = *(undefined1 *)(param_1 + 0xd);
    param_3[5] = *(undefined1 *)(param_1 + 5);
    FUN_ram_00038b90(param_3 + 6,param_1 + 0x10,*(undefined1 *)(param_1 + 5));
    iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 6;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return iVar1;
}


/* ---- disassembly ----
ram:0008c968  add -0x8,sp
ram:0008c96a  st.w lp,0x4[sp]
ram:0008c96e  st.w r29,0x0[sp]
ram:0008c972  mov r6,r29
ram:0008c974  mov r8,r9
ram:0008c976  mov 0x0,r12
ram:0008c978  mov 0x0,r11
ram:0008c97a  mov r7,r10
ram:0008c97c  cmp 0x4,r10
ram:0008c97e  be 0x0008c988
ram:0008c980  cmp 0x5,r10
ram:0008c982  be 0x0008ca30
ram:0008c984  jr 0x0008caca
ram:0008c988  LAB_ram_0008c988: ld.bu 0x8[r29],r17
ram:0008c98c  cmp r0,r17
ram:0008c98e  bne 0x0008c994
ram:0008c990  jr 0x0008caca
ram:0008c994  LAB_ram_0008c994: ld.bu 0x5[r29],r16
ram:0008c998  mov r16,r14
ram:0008c99a  shl 0x1,r14
ram:0008c99c  mov r14,r15
ram:0008c99e  addi 0x2,r15,r13
ram:0008c9a2  addi 0x1,r13,r12
ram:0008c9a6  mov r12,r11
ram:0008c9a8  zxh r11
ram:0008c9aa  movea 0x40,r0,r10
ram:0008c9ae  st.b r10,0x0[r9]
ram:0008c9b2  addi 0x1,r9,r17
ram:0008c9b6  mov r11,r16
ram:0008c9b8  andi 0xff00,r16,r15
ram:0008c9bc  mov r15,r14
ram:0008c9be  sar 0x8,r14
ram:0008c9c0  mov r14,r13
ram:0008c9c2  zxb r13
ram:0008c9c4  st.b r13,0x0[r17]
ram:0008c9c8  addi 0x2,r9,r12
ram:0008c9cc  andi 0xff,r11,r10
ram:0008c9d0  mov r10,r17
ram:0008c9d2  zxb r17
ram:0008c9d4  st.b r17,0x0[r12]
ram:0008c9d8  addi 0x3,r9,r16
ram:0008c9dc  ld.bu 0xc[r29],r15
ram:0008c9e0  st.b r15,0x0[r16]
ram:0008c9e4  addi 0x4,r9,r14
ram:0008c9e8  movea 0xc,r29,r12
ram:0008c9ec  addi 0x1,r12,r13
ram:0008c9f0  ld.bu 0x0[r13],r11
ram:0008c9f4  st.b r11,0x0[r14]
ram:0008c9f8  addi 0x5,r9,r10
ram:0008c9fc  ld.bu 0x5[r29],r17
ram:0008ca00  st.b r17,0x0[r10]
ram:0008ca04  addi 0x6,r9,r16
ram:0008ca08  mov r16,r6
ram:0008ca0a  movea 0x10,r29,r7
ram:0008ca0e  ld.bu 0x5[r29],r15
ram:0008ca12  mov r15,r14
ram:0008ca14  mov r14,r8
ram:0008ca16  jarl 0x00038b90,lp
ram:0008ca1a  ld.bu 0x5[r29],r11
ram:0008ca1e  mov r11,r12
ram:0008ca20  shl 0x1,r12
ram:0008ca22  mov r12,r13
ram:0008ca24  addi 0x6,r13,r10
ram:0008ca28  mov r10,r17
ram:0008ca2a  zxh r17
ram:0008ca2c  mov r17,r12
ram:0008ca2e  br 0x0008caca
ram:0008ca30  LAB_ram_0008ca30: ld.bu 0x5[r29],r16
ram:0008ca34  mov r16,r14
ram:0008ca36  shl 0x1,r14
ram:0008ca38  mov r14,r15
ram:0008ca3a  addi 0x2,r15,r13
ram:0008ca3e  addi 0x1,r13,r12
ram:0008ca42  mov r12,r11
ram:0008ca44  zxh r11
ram:0008ca46  movea 0xc0,r0,r10
ram:0008ca4a  st.b r10,0x0[r9]
ram:0008ca4e  addi 0x1,r9,r17
ram:0008ca52  mov r11,r16
ram:0008ca54  andi 0xff00,r16,r15
ram:0008ca58  mov r15,r14
ram:0008ca5a  sar 0x8,r14
ram:0008ca5c  mov r14,r13
ram:0008ca5e  zxb r13
ram:0008ca60  st.b r13,0x0[r17]
ram:0008ca64  addi 0x2,r9,r12
ram:0008ca68  andi 0xff,r11,r10
ram:0008ca6c  mov r10,r17
ram:0008ca6e  zxb r17
ram:0008ca70  st.b r17,0x0[r12]
ram:0008ca74  addi 0x3,r9,r16
ram:0008ca78  ld.bu 0xc[r29],r15
ram:0008ca7c  st.b r15,0x0[r16]
ram:0008ca80  addi 0x4,r9,r14
ram:0008ca84  movea 0xc,r29,r12
ram:0008ca88  addi 0x1,r12,r13
ram:0008ca8c  ld.bu 0x0[r13],r11
ram:0008ca90  st.b r11,0x0[r14]
ram:0008ca94  addi 0x5,r9,r10
ram:0008ca98  ld.bu 0x5[r29],r17
ram:0008ca9c  st.b r17,0x0[r10]
ram:0008caa0  addi 0x6,r9,r16
ram:0008caa4  mov r16,r6
ram:0008caa6  movea 0x10,r29,r7
ram:0008caaa  ld.bu 0x5[r29],r15
ram:0008caae  mov r15,r14
ram:0008cab0  mov r14,r8
ram:0008cab2  jarl 0x00038b90,lp
ram:0008cab6  ld.bu 0x5[r29],r11
ram:0008caba  mov r11,r12
ram:0008cabc  shl 0x1,r12
ram:0008cabe  mov r12,r13
ram:0008cac0  addi 0x6,r13,r10
ram:0008cac4  mov r10,r17
ram:0008cac6  zxh r17
ram:0008cac8  mov r17,r12
ram:0008caca  LAB_ram_0008caca: st.b r0,0x8[r29]
ram:0008cace  mov r12,r16
ram:0008cad0  mov r16,r11
ram:0008cad2  zxh r11
ram:0008cad4  mov r11,r10
ram:0008cad6  ld.w 0x4[sp],lp
ram:0008cada  ld.w 0x0[sp],r29
ram:0008cade  add 0x8,sp
ram:0008cae0  jmp [lp]
*/
