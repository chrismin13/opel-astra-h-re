// FUN_ram_0008bddc @ ram:0008bddc  (288 bytes)

int FUN_ram_0008bddc(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 1) {
LAB_ram_0008bdfe:
    *param_4 = *(undefined1 *)(param_1 + 4);
    param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
    param_4[2] = (char)*(undefined2 *)(param_1 + 6);
    param_4[3] = *(undefined1 *)(param_1 + 5);
    FUN_ram_000acbce(param_4 + 4,param_1 + 0xc,(uint)*(byte *)(param_1 + 5) << 1);
    iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 4;
  }
  else {
    if (param_2 != 3) {
      if (param_2 == 8) goto LAB_ram_0008bdfe;
      if (param_2 != 9) goto LAB_ram_0008bee4;
    }
    if (*(char *)(param_1 + 8) != '\0') {
      *param_4 = *(undefined1 *)(param_1 + 4);
      param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
      param_4[2] = (char)*(undefined2 *)(param_1 + 6);
      param_4[3] = *(undefined1 *)(param_1 + 5);
      FUN_ram_000acbce(param_4 + 4,param_1 + 0xc,(uint)*(byte *)(param_1 + 5) << 1);
      iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 4;
    }
  }
LAB_ram_0008bee4:
  *(undefined1 *)(param_1 + 8) = 0;
  return iVar1;
}


/* ---- disassembly ----
ram:0008bddc  add -0x8,sp
ram:0008bdde  st.w lp,0x4[sp]
ram:0008bde2  st.w r29,0x0[sp]
ram:0008bde6  mov r6,r29
ram:0008bde8  mov 0x0,r11
ram:0008bdea  mov r7,r10
ram:0008bdec  cmp 0x1,r10
ram:0008bdee  be 0x0008bdfe
ram:0008bdf0  cmp 0x3,r10
ram:0008bdf2  be 0x0008be6e
ram:0008bdf4  cmp 0x8,r10
ram:0008bdf6  be 0x0008bdfe
ram:0008bdf8  cmp 0x9,r10
ram:0008bdfa  be 0x0008be6e
ram:0008bdfc  br 0x0008bee4
ram:0008bdfe  LAB_ram_0008bdfe: ld.bu 0x4[r29],r17
ram:0008be02  st.b r17,0x0[r9]
ram:0008be06  addi 0x1,r9,r16
ram:0008be0a  ld.hu 0x6[r29],r15
ram:0008be0e  mov r15,r14
ram:0008be10  sar 0x8,r14
ram:0008be12  andi 0xff,r14,r13
ram:0008be16  mov r13,r12
ram:0008be18  zxb r12
ram:0008be1a  st.b r12,0x0[r16]
ram:0008be1e  addi 0x2,r9,r11
ram:0008be22  ld.hu 0x6[r29],r10
ram:0008be26  andi 0xff,r10,r17
ram:0008be2a  mov r17,r16
ram:0008be2c  zxb r16
ram:0008be2e  st.b r16,0x0[r11]
ram:0008be32  addi 0x3,r9,r15
ram:0008be36  ld.bu 0x5[r29],r14
ram:0008be3a  st.b r14,0x0[r15]
ram:0008be3e  addi 0x4,r9,r13
ram:0008be42  mov r13,r6
ram:0008be44  movea 0xc,r29,r7
ram:0008be48  ld.bu 0x5[r29],r10
ram:0008be4c  mov r10,r11
ram:0008be4e  shl 0x1,r11
ram:0008be50  mov r11,r12
ram:0008be52  mov r12,r8
ram:0008be54  jarl 0x000acbce,lp
ram:0008be58  ld.bu 0x5[r29],r15
ram:0008be5c  mov r15,r16
ram:0008be5e  shl 0x1,r16
ram:0008be60  mov r16,r17
ram:0008be62  addi 0x4,r17,r14
ram:0008be66  mov r14,r13
ram:0008be68  zxh r13
ram:0008be6a  mov r13,r11
ram:0008be6c  br 0x0008bee4
ram:0008be6e  LAB_ram_0008be6e: ld.bu 0x8[r29],r12
ram:0008be72  cmp r0,r12
ram:0008be74  be 0x0008bee4
ram:0008be76  ld.bu 0x4[r29],r11
ram:0008be7a  st.b r11,0x0[r9]
ram:0008be7e  addi 0x1,r9,r10
ram:0008be82  ld.hu 0x6[r29],r17
ram:0008be86  mov r17,r16
ram:0008be88  sar 0x8,r16
ram:0008be8a  andi 0xff,r16,r15
ram:0008be8e  mov r15,r14
ram:0008be90  zxb r14
ram:0008be92  st.b r14,0x0[r10]
ram:0008be96  addi 0x2,r9,r13
ram:0008be9a  ld.hu 0x6[r29],r12
ram:0008be9e  andi 0xff,r12,r11
ram:0008bea2  mov r11,r10
ram:0008bea4  zxb r10
ram:0008bea6  st.b r10,0x0[r13]
ram:0008beaa  addi 0x3,r9,r17
ram:0008beae  ld.bu 0x5[r29],r16
ram:0008beb2  st.b r16,0x0[r17]
ram:0008beb6  addi 0x4,r9,r15
ram:0008beba  mov r15,r6
ram:0008bebc  movea 0xc,r29,r7
ram:0008bec0  ld.bu 0x5[r29],r12
ram:0008bec4  mov r12,r13
ram:0008bec6  shl 0x1,r13
ram:0008bec8  mov r13,r14
ram:0008beca  mov r14,r8
ram:0008becc  jarl 0x000acbce,lp
ram:0008bed0  ld.bu 0x5[r29],r17
ram:0008bed4  mov r17,r10
ram:0008bed6  shl 0x1,r10
ram:0008bed8  mov r10,r11
ram:0008beda  addi 0x4,r11,r16
ram:0008bede  mov r16,r15
ram:0008bee0  zxh r15
ram:0008bee2  mov r15,r11
ram:0008bee4  LAB_ram_0008bee4: st.b r0,0x8[r29]
ram:0008bee8  mov r11,r14
ram:0008beea  mov r14,r11
ram:0008beec  zxh r11
ram:0008beee  mov r11,r10
ram:0008bef0  ld.w 0x4[sp],lp
ram:0008bef4  ld.w 0x0[sp],r29
ram:0008bef8  add 0x8,sp
ram:0008befa  jmp [lp]
*/
