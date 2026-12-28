// CWodTextItem_Build @ ram:00089e04  (438 bytes)

/* As the raw item; attribute 0x20 puts the number byte in front */

int CWodTextItem_Build(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 1) {
LAB_ram_00089e2c:
    *param_4 = *(undefined1 *)(param_1 + 4);
    param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
    param_4[2] = (char)*(undefined2 *)(param_1 + 6);
    param_4[3] = *(undefined1 *)(param_1 + 5);
    if (((byte)*(undefined2 *)(param_1 + 6) & 0x30) == 0x20) {
      param_4[3] = *(char *)(param_1 + 5) + '\x01';
      param_4[4] = *(undefined1 *)(param_1 + 0x10c);
      param_4[5] = *(undefined1 *)(param_1 + 5);
      iVar1 = 2;
    }
    swap_bytes16(param_4 + iVar1 + 4,param_1 + 0xc,*(undefined1 *)(param_1 + 5));
    iVar1 = iVar1 + (uint)*(byte *)(param_1 + 5) * 2 + 4;
  }
  else {
    if (param_2 != 3) {
      if (param_2 == 8) goto LAB_ram_00089e2c;
      if (param_2 != 9) goto LAB_ram_00089f9e;
    }
    if (*(char *)(param_1 + 8) != '\0') {
      *param_4 = *(undefined1 *)(param_1 + 4);
      param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
      param_4[2] = (char)*(undefined2 *)(param_1 + 6);
      param_4[3] = *(undefined1 *)(param_1 + 5);
      if (((byte)*(undefined2 *)(param_1 + 6) & 0x30) == 0x20) {
        param_4[3] = *(char *)(param_1 + 5) + '\x01';
        param_4[4] = *(undefined1 *)(param_1 + 0x10c);
        param_4[5] = *(undefined1 *)(param_1 + 5);
        iVar1 = 2;
      }
      swap_bytes16(param_4 + iVar1 + 4,param_1 + 0xc,*(undefined1 *)(param_1 + 5));
      iVar1 = iVar1 + (uint)*(byte *)(param_1 + 5) * 2 + 4;
    }
  }
LAB_ram_00089f9e:
  *(undefined1 *)(param_1 + 8) = 0;
  return iVar1;
}


/* ---- disassembly ----
ram:00089e04  add -0xc,sp
ram:00089e06  st.w lp,0x8[sp]
ram:00089e0a  st.w r28,0x4[sp]
ram:00089e0e  st.w r29,0x0[sp]
ram:00089e12  mov r6,r29
ram:00089e14  mov 0x0,r28
ram:00089e16  mov r7,r10
ram:00089e18  cmp 0x1,r10
ram:00089e1a  be 0x00089e2c
ram:00089e1c  cmp 0x3,r10
ram:00089e1e  be 0x00089ee2
ram:00089e20  cmp 0x8,r10
ram:00089e22  be 0x00089e2c
ram:00089e24  cmp 0x9,r10
ram:00089e26  be 0x00089ee2
ram:00089e28  jr 0x00089f9e
ram:00089e2c  LAB_ram_00089e2c: ld.bu 0x4[r29],r17
ram:00089e30  st.b r17,0x0[r9]
ram:00089e34  addi 0x1,r9,r16
ram:00089e38  ld.hu 0x6[r29],r15
ram:00089e3c  mov r15,r14
ram:00089e3e  sar 0x8,r14
ram:00089e40  andi 0xff,r14,r13
ram:00089e44  mov r13,r12
ram:00089e46  zxb r12
ram:00089e48  st.b r12,0x0[r16]
ram:00089e4c  addi 0x2,r9,r11
ram:00089e50  ld.hu 0x6[r29],r10
ram:00089e54  andi 0xff,r10,r17
ram:00089e58  mov r17,r16
ram:00089e5a  zxb r16
ram:00089e5c  st.b r16,0x0[r11]
ram:00089e60  addi 0x3,r9,r15
ram:00089e64  ld.bu 0x5[r29],r14
ram:00089e68  st.b r14,0x0[r15]
ram:00089e6c  ld.hu 0x6[r29],r13
ram:00089e70  andi 0xff,r13,r12
ram:00089e74  mov r12,r11
ram:00089e76  zxb r11
ram:00089e78  mov r11,r10
ram:00089e7a  andi 0x30,r10,r17
ram:00089e7e  addi -0x20,r17,r0
ram:00089e82  bne 0x00089eb2
ram:00089e84  addi 0x3,r9,r16
ram:00089e88  ld.bu 0x5[r29],r15
ram:00089e8c  addi 0x1,r15,r14
ram:00089e90  mov r14,r13
ram:00089e92  zxb r13
ram:00089e94  st.b r13,0x0[r16]
ram:00089e98  addi 0x4,r9,r12
ram:00089e9c  ld.bu 0x10c[r29],r11
ram:00089ea0  st.b r11,0x0[r12]
ram:00089ea4  addi 0x5,r9,r10
ram:00089ea8  ld.bu 0x5[r29],r17
ram:00089eac  st.b r17,0x0[r10]
ram:00089eb0  mov 0x2,r28
ram:00089eb2  LAB_ram_00089eb2: mov r28,r16
ram:00089eb4  addi 0x4,r16,r15
ram:00089eb8  mov r15,r14
ram:00089eba  add r9,r14
ram:00089ebc  mov r14,r6
ram:00089ebe  movea 0xc,r29,r7
ram:00089ec2  ld.bu 0x5[r29],r13
ram:00089ec6  mov r13,r12
ram:00089ec8  mov r12,r8
ram:00089eca  jarl 0x000383dc,lp
ram:00089ece  ld.bu 0x5[r29],r17
ram:00089ed2  mov r17,r10
ram:00089ed4  shl 0x1,r10
ram:00089ed6  mov r10,r11
ram:00089ed8  addi 0x4,r11,r16
ram:00089edc  add r16,r28
ram:00089ede  zxh r28
ram:00089ee0  br 0x00089f9e
ram:00089ee2  LAB_ram_00089ee2: ld.bu 0x8[r29],r15
ram:00089ee6  cmp r0,r15
ram:00089ee8  be 0x00089f9e
ram:00089eea  ld.bu 0x4[r29],r14
ram:00089eee  st.b r14,0x0[r9]
ram:00089ef2  addi 0x1,r9,r13
ram:00089ef6  ld.hu 0x6[r29],r12
ram:00089efa  mov r12,r11
ram:00089efc  sar 0x8,r11
ram:00089efe  andi 0xff,r11,r10
ram:00089f02  mov r10,r17
ram:00089f04  zxb r17
ram:00089f06  st.b r17,0x0[r13]
ram:00089f0a  addi 0x2,r9,r16
ram:00089f0e  ld.hu 0x6[r29],r15
ram:00089f12  andi 0xff,r15,r14
ram:00089f16  mov r14,r13
ram:00089f18  zxb r13
ram:00089f1a  st.b r13,0x0[r16]
ram:00089f1e  addi 0x3,r9,r12
ram:00089f22  ld.bu 0x5[r29],r11
ram:00089f26  st.b r11,0x0[r12]
ram:00089f2a  ld.hu 0x6[r29],r10
ram:00089f2e  andi 0xff,r10,r17
ram:00089f32  mov r17,r16
ram:00089f34  zxb r16
ram:00089f36  mov r16,r15
ram:00089f38  andi 0x30,r15,r14
ram:00089f3c  addi -0x20,r14,r0
ram:00089f40  bne 0x00089f70
ram:00089f42  addi 0x3,r9,r13
ram:00089f46  ld.bu 0x5[r29],r12
ram:00089f4a  addi 0x1,r12,r11
ram:00089f4e  mov r11,r10
ram:00089f50  zxb r10
ram:00089f52  st.b r10,0x0[r13]
ram:00089f56  addi 0x4,r9,r17
ram:00089f5a  ld.bu 0x10c[r29],r16
ram:00089f5e  st.b r16,0x0[r17]
ram:00089f62  addi 0x5,r9,r15
ram:00089f66  ld.bu 0x5[r29],r14
ram:00089f6a  st.b r14,0x0[r15]
ram:00089f6e  mov 0x2,r28
ram:00089f70  LAB_ram_00089f70: mov r28,r13
ram:00089f72  addi 0x4,r13,r12
ram:00089f76  mov r12,r11
ram:00089f78  add r9,r11
ram:00089f7a  mov r11,r6
ram:00089f7c  movea 0xc,r29,r7
ram:00089f80  ld.bu 0x5[r29],r10
ram:00089f84  mov r10,r17
ram:00089f86  mov r17,r8
ram:00089f88  jarl 0x000383dc,lp
ram:00089f8c  ld.bu 0x5[r29],r14
ram:00089f90  mov r14,r15
ram:00089f92  shl 0x1,r15
ram:00089f94  mov r15,r16
ram:00089f96  addi 0x4,r16,r13
ram:00089f9a  add r13,r28
ram:00089f9c  zxh r28
ram:00089f9e  LAB_ram_00089f9e: st.b r0,0x8[r29]
ram:00089fa2  mov r28,r12
ram:00089fa4  mov r12,r11
ram:00089fa6  zxh r11
ram:00089fa8  mov r11,r10
ram:00089faa  ld.w 0x8[sp],lp
ram:00089fae  ld.w 0x0[sp],r29
ram:00089fb2  ld.w 0x4[sp],r28
ram:00089fb6  add 0xc,sp
ram:00089fb8  jmp [lp]
*/
