// CWodRawItem_Build @ ram:00089b22  (288 bytes)

/* Number, attribute, length, data; modes 1 and 8 always, 3 and 9 only if changed */

int CWodRawItem_Build(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 1) {
LAB_ram_00089b44:
    *param_4 = *(undefined1 *)(param_1 + 4);
    param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
    param_4[2] = (char)*(undefined2 *)(param_1 + 6);
    param_4[3] = *(undefined1 *)(param_1 + 5);
    memcpy(param_4 + 4,param_1 + 0xc,(uint)*(byte *)(param_1 + 5) << 1);
    iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 4;
  }
  else {
    if (param_2 != 3) {
      if (param_2 == 8) goto LAB_ram_00089b44;
      if (param_2 != 9) goto LAB_ram_00089c2a;
    }
    if (*(char *)(param_1 + 8) != '\0') {
      *param_4 = *(undefined1 *)(param_1 + 4);
      param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
      param_4[2] = (char)*(undefined2 *)(param_1 + 6);
      param_4[3] = *(undefined1 *)(param_1 + 5);
      memcpy(param_4 + 4,param_1 + 0xc,(uint)*(byte *)(param_1 + 5) << 1);
      iVar1 = (uint)*(byte *)(param_1 + 5) * 2 + 4;
    }
  }
LAB_ram_00089c2a:
  *(undefined1 *)(param_1 + 8) = 0;
  return iVar1;
}


/* ---- disassembly ----
ram:00089b22  add -0x8,sp
ram:00089b24  st.w lp,0x4[sp]
ram:00089b28  st.w r29,0x0[sp]
ram:00089b2c  mov r6,r29
ram:00089b2e  mov 0x0,r11
ram:00089b30  mov r7,r10
ram:00089b32  cmp 0x1,r10
ram:00089b34  be 0x00089b44
ram:00089b36  cmp 0x3,r10
ram:00089b38  be 0x00089bb4
ram:00089b3a  cmp 0x8,r10
ram:00089b3c  be 0x00089b44
ram:00089b3e  cmp 0x9,r10
ram:00089b40  be 0x00089bb4
ram:00089b42  br 0x00089c2a
ram:00089b44  LAB_ram_00089b44: ld.bu 0x4[r29],r17
ram:00089b48  st.b r17,0x0[r9]
ram:00089b4c  addi 0x1,r9,r16
ram:00089b50  ld.hu 0x6[r29],r15
ram:00089b54  mov r15,r14
ram:00089b56  sar 0x8,r14
ram:00089b58  andi 0xff,r14,r13
ram:00089b5c  mov r13,r12
ram:00089b5e  zxb r12
ram:00089b60  st.b r12,0x0[r16]
ram:00089b64  addi 0x2,r9,r11
ram:00089b68  ld.hu 0x6[r29],r10
ram:00089b6c  andi 0xff,r10,r17
ram:00089b70  mov r17,r16
ram:00089b72  zxb r16
ram:00089b74  st.b r16,0x0[r11]
ram:00089b78  addi 0x3,r9,r15
ram:00089b7c  ld.bu 0x5[r29],r14
ram:00089b80  st.b r14,0x0[r15]
ram:00089b84  addi 0x4,r9,r13
ram:00089b88  mov r13,r6
ram:00089b8a  movea 0xc,r29,r7
ram:00089b8e  ld.bu 0x5[r29],r10
ram:00089b92  mov r10,r11
ram:00089b94  shl 0x1,r11
ram:00089b96  mov r11,r12
ram:00089b98  mov r12,r8
ram:00089b9a  jarl 0x000a9e48,lp
ram:00089b9e  ld.bu 0x5[r29],r15
ram:00089ba2  mov r15,r16
ram:00089ba4  shl 0x1,r16
ram:00089ba6  mov r16,r17
ram:00089ba8  addi 0x4,r17,r14
ram:00089bac  mov r14,r13
ram:00089bae  zxh r13
ram:00089bb0  mov r13,r11
ram:00089bb2  br 0x00089c2a
ram:00089bb4  LAB_ram_00089bb4: ld.bu 0x8[r29],r12
ram:00089bb8  cmp r0,r12
ram:00089bba  be 0x00089c2a
ram:00089bbc  ld.bu 0x4[r29],r11
ram:00089bc0  st.b r11,0x0[r9]
ram:00089bc4  addi 0x1,r9,r10
ram:00089bc8  ld.hu 0x6[r29],r17
ram:00089bcc  mov r17,r16
ram:00089bce  sar 0x8,r16
ram:00089bd0  andi 0xff,r16,r15
ram:00089bd4  mov r15,r14
ram:00089bd6  zxb r14
ram:00089bd8  st.b r14,0x0[r10]
ram:00089bdc  addi 0x2,r9,r13
ram:00089be0  ld.hu 0x6[r29],r12
ram:00089be4  andi 0xff,r12,r11
ram:00089be8  mov r11,r10
ram:00089bea  zxb r10
ram:00089bec  st.b r10,0x0[r13]
ram:00089bf0  addi 0x3,r9,r17
ram:00089bf4  ld.bu 0x5[r29],r16
ram:00089bf8  st.b r16,0x0[r17]
ram:00089bfc  addi 0x4,r9,r15
ram:00089c00  mov r15,r6
ram:00089c02  movea 0xc,r29,r7
ram:00089c06  ld.bu 0x5[r29],r12
ram:00089c0a  mov r12,r13
ram:00089c0c  shl 0x1,r13
ram:00089c0e  mov r13,r14
ram:00089c10  mov r14,r8
ram:00089c12  jarl 0x000a9e48,lp
ram:00089c16  ld.bu 0x5[r29],r17
ram:00089c1a  mov r17,r10
ram:00089c1c  shl 0x1,r10
ram:00089c1e  mov r10,r11
ram:00089c20  addi 0x4,r11,r16
ram:00089c24  mov r16,r15
ram:00089c26  zxh r15
ram:00089c28  mov r15,r11
ram:00089c2a  LAB_ram_00089c2a: st.b r0,0x8[r29]
ram:00089c2e  mov r11,r14
ram:00089c30  mov r14,r11
ram:00089c32  zxh r11
ram:00089c34  mov r11,r10
ram:00089c36  ld.w 0x4[sp],lp
ram:00089c3a  ld.w 0x0[sp],r29
ram:00089c3e  add 0x8,sp
ram:00089c40  jmp [lp]
*/
