// FUN_ram_0008d386 @ ram:0008d386  (574 bytes)

int FUN_ram_0008d386(int param_1,uint param_2,undefined4 param_3,undefined1 *param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (param_2 < 2) {
    *param_4 = *(undefined1 *)(param_1 + 4);
    param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
    param_4[2] = (char)*(undefined2 *)(param_1 + 6);
    param_4[3] = *(char *)(param_1 + 0xd5) + *(char *)(param_1 + 0xd4) + '\x05';
    param_4[4] = (char)((ushort)*(undefined2 *)(param_1 + 0xdc) >> 8);
    param_4[5] = (char)*(undefined2 *)(param_1 + 0xdc);
    param_4[6] = (char)((ushort)*(undefined2 *)(param_1 + 0xda) >> 8);
    param_4[7] = (char)*(undefined2 *)(param_1 + 0xda);
    param_4[8] = (char)((ushort)*(undefined2 *)(param_1 + 0xd8) >> 8);
    param_4[9] = (char)*(undefined2 *)(param_1 + 0xd8);
    param_4[10] = (char)((ushort)*(undefined2 *)(param_1 + 0xd6) >> 8);
    param_4[0xb] = (char)*(undefined2 *)(param_1 + 0xd6);
    param_4[0xc] = *(undefined1 *)(param_1 + 0xd4);
    FUN_ram_00038b90(param_4 + 0xd,param_1 + 0xc,*(undefined1 *)(param_1 + 0xd4));
    param_4[(uint)*(byte *)(param_1 + 0xd4) * 2 + 0xd] = *(undefined1 *)(param_1 + 0xd5);
    FUN_ram_00038b90(param_4 + (uint)*(byte *)(param_1 + 0xd4) * 2 + 0xe,param_1 + 0x70,
                     *(undefined1 *)(param_1 + 0xd5));
    iVar1 = (uint)(byte)param_4[3] * 2 + 4;
  }
  else if ((param_2 < 4) && (*(char *)(param_1 + 8) != '\0')) {
    *param_4 = *(undefined1 *)(param_1 + 4);
    param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
    param_4[2] = (byte)*(undefined2 *)(param_1 + 6) | 0x80;
    param_4[3] = 1;
    param_4[4] = (char)((ushort)*(undefined2 *)(param_1 + 0xdc) >> 8);
    param_4[5] = (char)*(undefined2 *)(param_1 + 0xdc);
    iVar1 = 6;
  }
  *(undefined1 *)(param_1 + 8) = 0;
  return iVar1;
}


/* ---- disassembly ----
ram:0008d386  add -0xc,sp
ram:0008d388  st.w lp,0x8[sp]
ram:0008d38c  st.w r28,0x4[sp]
ram:0008d390  st.w r29,0x0[sp]
ram:0008d394  mov r6,r28
ram:0008d396  mov r9,r29
ram:0008d398  mov 0x0,r11
ram:0008d39a  mov r7,r10
ram:0008d39c  cmp 0x1,r10
ram:0008d39e  bnh 0x0008d3ac
ram:0008d3a0  cmp 0x3,r10
ram:0008d3a2  bh 0x0008d3a8
ram:0008d3a4  jr 0x0008d52a
ram:0008d3a8  LAB_ram_0008d3a8: jr 0x0008d5a8
ram:0008d3ac  LAB_ram_0008d3ac: ld.bu 0x4[r28],r17
ram:0008d3b0  st.b r17,0x0[r29]
ram:0008d3b4  addi 0x1,r29,r16
ram:0008d3b8  ld.hu 0x6[r28],r15
ram:0008d3bc  mov r15,r14
ram:0008d3be  sar 0x8,r14
ram:0008d3c0  andi 0xff,r14,r13
ram:0008d3c4  mov r13,r12
ram:0008d3c6  zxb r12
ram:0008d3c8  st.b r12,0x0[r16]
ram:0008d3cc  addi 0x2,r29,r11
ram:0008d3d0  ld.hu 0x6[r28],r10
ram:0008d3d4  andi 0xff,r10,r17
ram:0008d3d8  mov r17,r16
ram:0008d3da  zxb r16
ram:0008d3dc  st.b r16,0x0[r11]
ram:0008d3e0  addi 0x3,r29,r15
ram:0008d3e4  ld.bu 0xd4[r28],r14
ram:0008d3e8  ld.bu 0xd5[r28],r13
ram:0008d3ec  mov r13,r12
ram:0008d3ee  add r14,r12
ram:0008d3f0  addi 0x5,r12,r11
ram:0008d3f4  mov r11,r10
ram:0008d3f6  zxb r10
ram:0008d3f8  st.b r10,0x0[r15]
ram:0008d3fc  addi 0x4,r29,r17
ram:0008d400  ld.hu 0xdc[r28],r16
ram:0008d404  mov r16,r15
ram:0008d406  mov r15,r14
ram:0008d408  sar 0x8,r14
ram:0008d40a  andi 0xff,r14,r13
ram:0008d40e  mov r13,r12
ram:0008d410  zxb r12
ram:0008d412  st.b r12,0x0[r17]
ram:0008d416  addi 0x5,r29,r11
ram:0008d41a  ld.h 0xdc[r28],r10
ram:0008d41e  andi 0xff,r10,r17
ram:0008d422  mov r17,r16
ram:0008d424  zxb r16
ram:0008d426  st.b r16,0x0[r11]
ram:0008d42a  addi 0x6,r29,r15
ram:0008d42e  ld.hu 0xda[r28],r14
ram:0008d432  mov r14,r13
ram:0008d434  mov r13,r12
ram:0008d436  sar 0x8,r12
ram:0008d438  andi 0xff,r12,r11
ram:0008d43c  mov r11,r10
ram:0008d43e  zxb r10
ram:0008d440  st.b r10,0x0[r15]
ram:0008d444  addi 0x7,r29,r17
ram:0008d448  ld.h 0xda[r28],r16
ram:0008d44c  andi 0xff,r16,r15
ram:0008d450  mov r15,r14
ram:0008d452  zxb r14
ram:0008d454  st.b r14,0x0[r17]
ram:0008d458  addi 0x8,r29,r13
ram:0008d45c  ld.hu 0xd8[r28],r12
ram:0008d460  mov r12,r11
ram:0008d462  mov r11,r10
ram:0008d464  sar 0x8,r10
ram:0008d466  andi 0xff,r10,r17
ram:0008d46a  mov r17,r16
ram:0008d46c  zxb r16
ram:0008d46e  st.b r16,0x0[r13]
ram:0008d472  addi 0x9,r29,r15
ram:0008d476  ld.h 0xd8[r28],r14
ram:0008d47a  andi 0xff,r14,r13
ram:0008d47e  mov r13,r12
ram:0008d480  zxb r12
ram:0008d482  st.b r12,0x0[r15]
ram:0008d486  addi 0xa,r29,r11
ram:0008d48a  ld.hu 0xd6[r28],r10
ram:0008d48e  mov r10,r17
ram:0008d490  sar 0x8,r17
ram:0008d492  andi 0xff,r17,r16
ram:0008d496  mov r16,r15
ram:0008d498  zxb r15
ram:0008d49a  st.b r15,0x0[r11]
ram:0008d49e  addi 0xb,r29,r14
ram:0008d4a2  ld.hu 0xd6[r28],r13
ram:0008d4a6  andi 0xff,r13,r12
ram:0008d4aa  mov r12,r11
ram:0008d4ac  zxb r11
ram:0008d4ae  st.b r11,0x0[r14]
ram:0008d4b2  addi 0xc,r29,r10
ram:0008d4b6  ld.bu 0xd4[r28],r17
ram:0008d4ba  st.b r17,0x0[r10]
ram:0008d4be  addi 0xd,r29,r16
ram:0008d4c2  mov r16,r6
ram:0008d4c4  movea 0xc,r28,r7
ram:0008d4c8  ld.bu 0xd4[r28],r15
ram:0008d4cc  mov r15,r14
ram:0008d4ce  mov r14,r8
ram:0008d4d0  jarl 0x00038b90,lp
ram:0008d4d4  ld.bu 0xd4[r28],r11
ram:0008d4d8  mov r11,r12
ram:0008d4da  shl 0x1,r12
ram:0008d4dc  mov r12,r13
ram:0008d4de  addi 0xd,r13,r10
ram:0008d4e2  mov r10,r17
ram:0008d4e4  add r29,r17
ram:0008d4e6  ld.bu 0xd5[r28],r16
ram:0008d4ea  st.b r16,0x0[r17]
ram:0008d4ee  ld.bu 0xd4[r28],r13
ram:0008d4f2  mov r13,r14
ram:0008d4f4  shl 0x1,r14
ram:0008d4f6  mov r14,r15
ram:0008d4f8  addi 0xe,r15,r12
ram:0008d4fc  mov r12,r11
ram:0008d4fe  add r29,r11
ram:0008d500  mov r11,r6
ram:0008d502  movea 0x70,r28,r7
ram:0008d506  ld.bu 0xd5[r28],r10
ram:0008d50a  mov r10,r17
ram:0008d50c  mov r17,r8
ram:0008d50e  jarl 0x00038b90,lp
ram:0008d512  addi 0x3,r29,r16
ram:0008d516  ld.bu 0x0[r16],r13
ram:0008d51a  mov r13,r14
ram:0008d51c  shl 0x1,r14
ram:0008d51e  mov r14,r15
ram:0008d520  addi 0x4,r15,r12
ram:0008d524  mov r12,r11
ram:0008d526  zxh r11
ram:0008d528  br 0x0008d5a8
ram:0008d52a  LAB_ram_0008d52a: ld.bu 0x8[r28],r10
ram:0008d52e  cmp r0,r10
ram:0008d530  be 0x0008d5a8
ram:0008d532  ld.bu 0x4[r28],r17
ram:0008d536  st.b r17,0x0[r29]
ram:0008d53a  addi 0x1,r29,r16
ram:0008d53e  ld.hu 0x6[r28],r15
ram:0008d542  ori 0x80,r15,r14
ram:0008d546  mov r14,r13
ram:0008d548  sar 0x8,r13
ram:0008d54a  andi 0xff,r13,r12
ram:0008d54e  mov r12,r11
ram:0008d550  zxb r11
ram:0008d552  st.b r11,0x0[r16]
ram:0008d556  addi 0x2,r29,r10
ram:0008d55a  ld.hu 0x6[r28],r17
ram:0008d55e  ori 0x80,r17,r16
ram:0008d562  andi 0xff,r16,r15
ram:0008d566  mov r15,r14
ram:0008d568  zxb r14
ram:0008d56a  st.b r14,0x0[r10]
ram:0008d56e  addi 0x3,r29,r13
ram:0008d572  mov 0x1,r12
ram:0008d574  st.b r12,0x0[r13]
ram:0008d578  addi 0x4,r29,r11
ram:0008d57c  ld.hu 0xdc[r28],r10
ram:0008d580  mov r10,r17
ram:0008d582  mov r17,r16
ram:0008d584  sar 0x8,r16
ram:0008d586  andi 0xff,r16,r15
ram:0008d58a  mov r15,r14
ram:0008d58c  zxb r14
ram:0008d58e  st.b r14,0x0[r11]
ram:0008d592  addi 0x5,r29,r13
ram:0008d596  ld.h 0xdc[r28],r12
ram:0008d59a  andi 0xff,r12,r11
ram:0008d59e  mov r11,r10
ram:0008d5a0  zxb r10
ram:0008d5a2  st.b r10,0x0[r13]
ram:0008d5a6  mov 0x6,r11
ram:0008d5a8  LAB_ram_0008d5a8: st.b r0,0x8[r28]
ram:0008d5ac  mov r11,r17
ram:0008d5ae  mov r17,r11
ram:0008d5b0  zxh r11
ram:0008d5b2  mov r11,r10
ram:0008d5b4  ld.w 0x8[sp],lp
ram:0008d5b8  ld.w 0x0[sp],r29
ram:0008d5bc  ld.w 0x4[sp],r28
ram:0008d5c0  add 0xc,sp
ram:0008d5c2  jmp [lp]
*/
