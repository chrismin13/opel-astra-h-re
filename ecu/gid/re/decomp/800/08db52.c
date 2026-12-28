// FUN_ram_0008db52 @ ram:0008db52  (356 bytes)

short FUN_ram_0008db52(int param_1,uint param_2,undefined4 param_3,undefined1 *param_4)

{
  short sVar1;
  
  sVar1 = 0;
  if (param_2 < 2) {
    if (param_2 == 0) {
      *param_4 = *(undefined1 *)(param_1 + 4);
      param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
      param_4[2] = (char)*(undefined2 *)(param_1 + 6);
      param_4[3] = *(undefined1 *)(param_1 + 5);
      FUN_ram_00038e32(param_4 + 4,param_1 + 0xc,*(undefined1 *)(param_1 + 5));
      sVar1 = (ushort)*(byte *)(param_1 + 5) * 2 + 4;
      goto LAB_ram_0008dc9a;
    }
  }
  else {
    if (param_2 < 3) {
      if (*(char *)(param_1 + 8) != '\0') {
        *param_4 = *(undefined1 *)(param_1 + 4);
        param_4[1] = (char)((ushort)*(undefined2 *)(param_1 + 6) >> 8);
        param_4[2] = (char)*(undefined2 *)(param_1 + 6);
        param_4[3] = *(undefined1 *)(param_1 + 5);
        FUN_ram_00038e32(param_4 + 4,param_1 + 0xc,*(undefined1 *)(param_1 + 5));
        sVar1 = (ushort)*(byte *)(param_1 + 5) * 2 + 4;
      }
      goto LAB_ram_0008dc9a;
    }
    if ((param_2 != 3) && (3 < param_2 - 10)) goto LAB_ram_0008dc9a;
  }
  if (*(int *)(param_1 + 0x110) != 0) {
    sVar1 = (**(code **)(**(int **)(param_1 + 0x110) + 0x14))
                      ((int)*(short *)(**(int **)(param_1 + 0x110) + 0x10) +
                       *(int *)(param_1 + 0x110),param_2,0,param_4);
  }
LAB_ram_0008dc9a:
  *(undefined1 *)(param_1 + 8) = 0;
  return sVar1;
}


/* ---- disassembly ----
ram:0008db52  add -0xc,sp
ram:0008db54  st.w lp,0x8[sp]
ram:0008db58  st.w r28,0x4[sp]
ram:0008db5c  st.w r29,0x0[sp]
ram:0008db60  mov r6,r29
ram:0008db62  mov r7,r17
ram:0008db64  mov r9,r28
ram:0008db66  mov 0x0,r11
ram:0008db68  mov r17,r10
ram:0008db6a  cmp 0x2,r10
ram:0008db6c  bnc 0x0008db74
ram:0008db6e  cmp 0x1,r10
ram:0008db70  bnc 0x0008dc64
ram:0008db72  br 0x0008db84
ram:0008db74  LAB_ram_0008db74: cmp 0x3,r10
ram:0008db76  bc 0x0008dbf0
ram:0008db78  be 0x0008dc64
ram:0008db7a  add -0xa,r10
ram:0008db7c  cmp 0x3,r10
ram:0008db7e  bnh 0x0008dc64
ram:0008db80  jr 0x0008dc9a
ram:0008db84  LAB_ram_0008db84: ld.bu 0x4[r29],r17
ram:0008db88  st.b r17,0x0[r28]
ram:0008db8c  addi 0x1,r28,r16
ram:0008db90  ld.hu 0x6[r29],r15
ram:0008db94  mov r15,r14
ram:0008db96  sar 0x8,r14
ram:0008db98  andi 0xff,r14,r13
ram:0008db9c  mov r13,r12
ram:0008db9e  zxb r12
ram:0008dba0  st.b r12,0x0[r16]
ram:0008dba4  addi 0x2,r28,r11
ram:0008dba8  ld.hu 0x6[r29],r10
ram:0008dbac  andi 0xff,r10,r17
ram:0008dbb0  mov r17,r16
ram:0008dbb2  zxb r16
ram:0008dbb4  st.b r16,0x0[r11]
ram:0008dbb8  addi 0x3,r28,r15
ram:0008dbbc  ld.bu 0x5[r29],r14
ram:0008dbc0  st.b r14,0x0[r15]
ram:0008dbc4  addi 0x4,r28,r13
ram:0008dbc8  mov r13,r6
ram:0008dbca  movea 0xc,r29,r7
ram:0008dbce  ld.bu 0x5[r29],r12
ram:0008dbd2  mov r12,r11
ram:0008dbd4  mov r11,r8
ram:0008dbd6  jarl 0x00038e32,lp
ram:0008dbda  ld.bu 0x5[r29],r16
ram:0008dbde  mov r16,r17
ram:0008dbe0  shl 0x1,r17
ram:0008dbe2  mov r17,r10
ram:0008dbe4  addi 0x4,r10,r15
ram:0008dbe8  mov r15,r14
ram:0008dbea  zxh r14
ram:0008dbec  mov r14,r11
ram:0008dbee  br 0x0008dc9a
ram:0008dbf0  LAB_ram_0008dbf0: ld.bu 0x8[r29],r13
ram:0008dbf4  cmp r0,r13
ram:0008dbf6  be 0x0008dc9a
ram:0008dbf8  ld.bu 0x4[r29],r12
ram:0008dbfc  st.b r12,0x0[r28]
ram:0008dc00  addi 0x1,r28,r11
ram:0008dc04  ld.hu 0x6[r29],r10
ram:0008dc08  mov r10,r17
ram:0008dc0a  sar 0x8,r17
ram:0008dc0c  andi 0xff,r17,r16
ram:0008dc10  mov r16,r15
ram:0008dc12  zxb r15
ram:0008dc14  st.b r15,0x0[r11]
ram:0008dc18  addi 0x2,r28,r14
ram:0008dc1c  ld.hu 0x6[r29],r13
ram:0008dc20  andi 0xff,r13,r12
ram:0008dc24  mov r12,r11
ram:0008dc26  zxb r11
ram:0008dc28  st.b r11,0x0[r14]
ram:0008dc2c  addi 0x3,r28,r10
ram:0008dc30  ld.bu 0x5[r29],r17
ram:0008dc34  st.b r17,0x0[r10]
ram:0008dc38  addi 0x4,r28,r16
ram:0008dc3c  mov r16,r6
ram:0008dc3e  movea 0xc,r29,r7
ram:0008dc42  ld.bu 0x5[r29],r15
ram:0008dc46  mov r15,r14
ram:0008dc48  mov r14,r8
ram:0008dc4a  jarl 0x00038e32,lp
ram:0008dc4e  ld.bu 0x5[r29],r11
ram:0008dc52  mov r11,r12
ram:0008dc54  shl 0x1,r12
ram:0008dc56  mov r12,r13
ram:0008dc58  addi 0x4,r13,r10
ram:0008dc5c  mov r10,r17
ram:0008dc5e  zxh r17
ram:0008dc60  mov r17,r11
ram:0008dc62  br 0x0008dc9a
ram:0008dc64  LAB_ram_0008dc64: ld.w 0x110[r29],r16
ram:0008dc68  cmp r0,r16
ram:0008dc6a  be 0x0008dc9a
ram:0008dc6c  ld.w 0x110[r29],r15
ram:0008dc70  ld.w 0x0[r15],r10
ram:0008dc74  addi 0x10,r10,r10
ram:0008dc78  ld.h 0x0[r10],r13
ram:0008dc7c  ld.w 0x110[r29],r12
ram:0008dc80  mov r13,r14
ram:0008dc82  add r12,r14
ram:0008dc84  mov r14,r6
ram:0008dc86  mov r17,r7
ram:0008dc88  mov r28,r9
ram:0008dc8a  mov 0x0,r8
ram:0008dc8c  ld.w 0x4[r10],r11
ram:0008dc90  mov 0x8dc98,lp
ram:0008dc96  jmp [r11]
ram:0008dc98  mov r10,r11
ram:0008dc9a  LAB_ram_0008dc9a: st.b r0,0x8[r29]
ram:0008dc9e  mov r11,r10
ram:0008dca0  mov r10,r11
ram:0008dca2  zxh r11
ram:0008dca4  mov r11,r10
ram:0008dca6  ld.w 0x8[sp],lp
ram:0008dcaa  ld.w 0x0[sp],r29
ram:0008dcae  ld.w 0x4[sp],r28
ram:0008dcb2  add 0xc,sp
ram:0008dcb4  jmp [lp]
*/
