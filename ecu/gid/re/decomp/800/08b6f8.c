// FUN_ram_0008b6f8 @ ram:0008b6f8  (438 bytes)

int FUN_ram_0008b6f8(int param_1,int param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 == 1) {
LAB_ram_0008b720:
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
    FUN_ram_00038e32(param_4 + iVar1 + 4,param_1 + 0xc,*(undefined1 *)(param_1 + 5));
    iVar1 = iVar1 + (uint)*(byte *)(param_1 + 5) * 2 + 4;
  }
  else {
    if (param_2 != 3) {
      if (param_2 == 8) goto LAB_ram_0008b720;
      if (param_2 != 9) goto LAB_ram_0008b892;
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
      FUN_ram_00038e32(param_4 + iVar1 + 4,param_1 + 0xc,*(undefined1 *)(param_1 + 5));
      iVar1 = iVar1 + (uint)*(byte *)(param_1 + 5) * 2 + 4;
    }
  }
LAB_ram_0008b892:
  *(undefined1 *)(param_1 + 8) = 0;
  return iVar1;
}


/* ---- disassembly ----
ram:0008b6f8  add -0xc,sp
ram:0008b6fa  st.w lp,0x8[sp]
ram:0008b6fe  st.w r28,0x4[sp]
ram:0008b702  st.w r29,0x0[sp]
ram:0008b706  mov r6,r29
ram:0008b708  mov 0x0,r28
ram:0008b70a  mov r7,r10
ram:0008b70c  cmp 0x1,r10
ram:0008b70e  be 0x0008b720
ram:0008b710  cmp 0x3,r10
ram:0008b712  be 0x0008b7d6
ram:0008b714  cmp 0x8,r10
ram:0008b716  be 0x0008b720
ram:0008b718  cmp 0x9,r10
ram:0008b71a  be 0x0008b7d6
ram:0008b71c  jr 0x0008b892
ram:0008b720  LAB_ram_0008b720: ld.bu 0x4[r29],r17
ram:0008b724  st.b r17,0x0[r9]
ram:0008b728  addi 0x1,r9,r16
ram:0008b72c  ld.hu 0x6[r29],r15
ram:0008b730  mov r15,r14
ram:0008b732  sar 0x8,r14
ram:0008b734  andi 0xff,r14,r13
ram:0008b738  mov r13,r12
ram:0008b73a  zxb r12
ram:0008b73c  st.b r12,0x0[r16]
ram:0008b740  addi 0x2,r9,r11
ram:0008b744  ld.hu 0x6[r29],r10
ram:0008b748  andi 0xff,r10,r17
ram:0008b74c  mov r17,r16
ram:0008b74e  zxb r16
ram:0008b750  st.b r16,0x0[r11]
ram:0008b754  addi 0x3,r9,r15
ram:0008b758  ld.bu 0x5[r29],r14
ram:0008b75c  st.b r14,0x0[r15]
ram:0008b760  ld.hu 0x6[r29],r13
ram:0008b764  andi 0xff,r13,r12
ram:0008b768  mov r12,r11
ram:0008b76a  zxb r11
ram:0008b76c  mov r11,r10
ram:0008b76e  andi 0x30,r10,r17
ram:0008b772  addi -0x20,r17,r0
ram:0008b776  bne 0x0008b7a6
ram:0008b778  addi 0x3,r9,r16
ram:0008b77c  ld.bu 0x5[r29],r15
ram:0008b780  addi 0x1,r15,r14
ram:0008b784  mov r14,r13
ram:0008b786  zxb r13
ram:0008b788  st.b r13,0x0[r16]
ram:0008b78c  addi 0x4,r9,r12
ram:0008b790  ld.bu 0x10c[r29],r11
ram:0008b794  st.b r11,0x0[r12]
ram:0008b798  addi 0x5,r9,r10
ram:0008b79c  ld.bu 0x5[r29],r17
ram:0008b7a0  st.b r17,0x0[r10]
ram:0008b7a4  mov 0x2,r28
ram:0008b7a6  LAB_ram_0008b7a6: mov r28,r16
ram:0008b7a8  addi 0x4,r16,r15
ram:0008b7ac  mov r15,r14
ram:0008b7ae  add r9,r14
ram:0008b7b0  mov r14,r6
ram:0008b7b2  movea 0xc,r29,r7
ram:0008b7b6  ld.bu 0x5[r29],r13
ram:0008b7ba  mov r13,r12
ram:0008b7bc  mov r12,r8
ram:0008b7be  jarl 0x00038e32,lp
ram:0008b7c2  ld.bu 0x5[r29],r17
ram:0008b7c6  mov r17,r10
ram:0008b7c8  shl 0x1,r10
ram:0008b7ca  mov r10,r11
ram:0008b7cc  addi 0x4,r11,r16
ram:0008b7d0  add r16,r28
ram:0008b7d2  zxh r28
ram:0008b7d4  br 0x0008b892
ram:0008b7d6  LAB_ram_0008b7d6: ld.bu 0x8[r29],r15
ram:0008b7da  cmp r0,r15
ram:0008b7dc  be 0x0008b892
ram:0008b7de  ld.bu 0x4[r29],r14
ram:0008b7e2  st.b r14,0x0[r9]
ram:0008b7e6  addi 0x1,r9,r13
ram:0008b7ea  ld.hu 0x6[r29],r12
ram:0008b7ee  mov r12,r11
ram:0008b7f0  sar 0x8,r11
ram:0008b7f2  andi 0xff,r11,r10
ram:0008b7f6  mov r10,r17
ram:0008b7f8  zxb r17
ram:0008b7fa  st.b r17,0x0[r13]
ram:0008b7fe  addi 0x2,r9,r16
ram:0008b802  ld.hu 0x6[r29],r15
ram:0008b806  andi 0xff,r15,r14
ram:0008b80a  mov r14,r13
ram:0008b80c  zxb r13
ram:0008b80e  st.b r13,0x0[r16]
ram:0008b812  addi 0x3,r9,r12
ram:0008b816  ld.bu 0x5[r29],r11
ram:0008b81a  st.b r11,0x0[r12]
ram:0008b81e  ld.hu 0x6[r29],r10
ram:0008b822  andi 0xff,r10,r17
ram:0008b826  mov r17,r16
ram:0008b828  zxb r16
ram:0008b82a  mov r16,r15
ram:0008b82c  andi 0x30,r15,r14
ram:0008b830  addi -0x20,r14,r0
ram:0008b834  bne 0x0008b864
ram:0008b836  addi 0x3,r9,r13
ram:0008b83a  ld.bu 0x5[r29],r12
ram:0008b83e  addi 0x1,r12,r11
ram:0008b842  mov r11,r10
ram:0008b844  zxb r10
ram:0008b846  st.b r10,0x0[r13]
ram:0008b84a  addi 0x4,r9,r17
ram:0008b84e  ld.bu 0x10c[r29],r16
ram:0008b852  st.b r16,0x0[r17]
ram:0008b856  addi 0x5,r9,r15
ram:0008b85a  ld.bu 0x5[r29],r14
ram:0008b85e  st.b r14,0x0[r15]
ram:0008b862  mov 0x2,r28
ram:0008b864  LAB_ram_0008b864: mov r28,r13
ram:0008b866  addi 0x4,r13,r12
ram:0008b86a  mov r12,r11
ram:0008b86c  add r9,r11
ram:0008b86e  mov r11,r6
ram:0008b870  movea 0xc,r29,r7
ram:0008b874  ld.bu 0x5[r29],r10
ram:0008b878  mov r10,r17
ram:0008b87a  mov r17,r8
ram:0008b87c  jarl 0x00038e32,lp
ram:0008b880  ld.bu 0x5[r29],r14
ram:0008b884  mov r14,r15
ram:0008b886  shl 0x1,r15
ram:0008b888  mov r15,r16
ram:0008b88a  addi 0x4,r16,r13
ram:0008b88e  add r13,r28
ram:0008b890  zxh r28
ram:0008b892  LAB_ram_0008b892: st.b r0,0x8[r29]
ram:0008b896  mov r28,r12
ram:0008b898  mov r12,r11
ram:0008b89a  zxh r11
ram:0008b89c  mov r11,r10
ram:0008b89e  ld.w 0x8[sp],lp
ram:0008b8a2  ld.w 0x0[sp],r29
ram:0008b8a6  ld.w 0x4[sp],r28
ram:0008b8aa  add 0xc,sp
ram:0008b8ac  jmp [lp]
*/
