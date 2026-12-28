// FUN_ram_0008c9c0 @ ram:0008c9c0  (574 bytes)

int FUN_ram_0008c9c0(int param_1,uint param_2,undefined4 param_3,undefined1 *param_4)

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
    FUN_ram_00038e32(param_4 + 0xd,param_1 + 0xc,*(undefined1 *)(param_1 + 0xd4));
    param_4[(uint)*(byte *)(param_1 + 0xd4) * 2 + 0xd] = *(undefined1 *)(param_1 + 0xd5);
    FUN_ram_00038e32(param_4 + (uint)*(byte *)(param_1 + 0xd4) * 2 + 0xe,param_1 + 0x70,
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
ram:0008c9c0  add -0xc,sp
ram:0008c9c2  st.w lp,0x8[sp]
ram:0008c9c6  st.w r28,0x4[sp]
ram:0008c9ca  st.w r29,0x0[sp]
ram:0008c9ce  mov r6,r28
ram:0008c9d0  mov r9,r29
ram:0008c9d2  mov 0x0,r11
ram:0008c9d4  mov r7,r10
ram:0008c9d6  cmp 0x1,r10
ram:0008c9d8  bnh 0x0008c9e6
ram:0008c9da  cmp 0x3,r10
ram:0008c9dc  bh 0x0008c9e2
ram:0008c9de  jr 0x0008cb64
ram:0008c9e2  LAB_ram_0008c9e2: jr 0x0008cbe2
ram:0008c9e6  LAB_ram_0008c9e6: ld.bu 0x4[r28],r17
ram:0008c9ea  st.b r17,0x0[r29]
ram:0008c9ee  addi 0x1,r29,r16
ram:0008c9f2  ld.hu 0x6[r28],r15
ram:0008c9f6  mov r15,r14
ram:0008c9f8  sar 0x8,r14
ram:0008c9fa  andi 0xff,r14,r13
ram:0008c9fe  mov r13,r12
ram:0008ca00  zxb r12
ram:0008ca02  st.b r12,0x0[r16]
ram:0008ca06  addi 0x2,r29,r11
ram:0008ca0a  ld.hu 0x6[r28],r10
ram:0008ca0e  andi 0xff,r10,r17
ram:0008ca12  mov r17,r16
ram:0008ca14  zxb r16
ram:0008ca16  st.b r16,0x0[r11]
ram:0008ca1a  addi 0x3,r29,r15
ram:0008ca1e  ld.bu 0xd4[r28],r14
ram:0008ca22  ld.bu 0xd5[r28],r13
ram:0008ca26  mov r13,r12
ram:0008ca28  add r14,r12
ram:0008ca2a  addi 0x5,r12,r11
ram:0008ca2e  mov r11,r10
ram:0008ca30  zxb r10
ram:0008ca32  st.b r10,0x0[r15]
ram:0008ca36  addi 0x4,r29,r17
ram:0008ca3a  ld.hu 0xdc[r28],r16
ram:0008ca3e  mov r16,r15
ram:0008ca40  mov r15,r14
ram:0008ca42  sar 0x8,r14
ram:0008ca44  andi 0xff,r14,r13
ram:0008ca48  mov r13,r12
ram:0008ca4a  zxb r12
ram:0008ca4c  st.b r12,0x0[r17]
ram:0008ca50  addi 0x5,r29,r11
ram:0008ca54  ld.h 0xdc[r28],r10
ram:0008ca58  andi 0xff,r10,r17
ram:0008ca5c  mov r17,r16
ram:0008ca5e  zxb r16
ram:0008ca60  st.b r16,0x0[r11]
ram:0008ca64  addi 0x6,r29,r15
ram:0008ca68  ld.hu 0xda[r28],r14
ram:0008ca6c  mov r14,r13
ram:0008ca6e  mov r13,r12
ram:0008ca70  sar 0x8,r12
ram:0008ca72  andi 0xff,r12,r11
ram:0008ca76  mov r11,r10
ram:0008ca78  zxb r10
ram:0008ca7a  st.b r10,0x0[r15]
ram:0008ca7e  addi 0x7,r29,r17
ram:0008ca82  ld.h 0xda[r28],r16
ram:0008ca86  andi 0xff,r16,r15
ram:0008ca8a  mov r15,r14
ram:0008ca8c  zxb r14
ram:0008ca8e  st.b r14,0x0[r17]
ram:0008ca92  addi 0x8,r29,r13
ram:0008ca96  ld.hu 0xd8[r28],r12
ram:0008ca9a  mov r12,r11
ram:0008ca9c  mov r11,r10
ram:0008ca9e  sar 0x8,r10
ram:0008caa0  andi 0xff,r10,r17
ram:0008caa4  mov r17,r16
ram:0008caa6  zxb r16
ram:0008caa8  st.b r16,0x0[r13]
ram:0008caac  addi 0x9,r29,r15
ram:0008cab0  ld.h 0xd8[r28],r14
ram:0008cab4  andi 0xff,r14,r13
ram:0008cab8  mov r13,r12
ram:0008caba  zxb r12
ram:0008cabc  st.b r12,0x0[r15]
ram:0008cac0  addi 0xa,r29,r11
ram:0008cac4  ld.hu 0xd6[r28],r10
ram:0008cac8  mov r10,r17
ram:0008caca  sar 0x8,r17
ram:0008cacc  andi 0xff,r17,r16
ram:0008cad0  mov r16,r15
ram:0008cad2  zxb r15
ram:0008cad4  st.b r15,0x0[r11]
ram:0008cad8  addi 0xb,r29,r14
ram:0008cadc  ld.hu 0xd6[r28],r13
ram:0008cae0  andi 0xff,r13,r12
ram:0008cae4  mov r12,r11
ram:0008cae6  zxb r11
ram:0008cae8  st.b r11,0x0[r14]
ram:0008caec  addi 0xc,r29,r10
ram:0008caf0  ld.bu 0xd4[r28],r17
ram:0008caf4  st.b r17,0x0[r10]
ram:0008caf8  addi 0xd,r29,r16
ram:0008cafc  mov r16,r6
ram:0008cafe  movea 0xc,r28,r7
ram:0008cb02  ld.bu 0xd4[r28],r15
ram:0008cb06  mov r15,r14
ram:0008cb08  mov r14,r8
ram:0008cb0a  jarl 0x00038e32,lp
ram:0008cb0e  ld.bu 0xd4[r28],r11
ram:0008cb12  mov r11,r12
ram:0008cb14  shl 0x1,r12
ram:0008cb16  mov r12,r13
ram:0008cb18  addi 0xd,r13,r10
ram:0008cb1c  mov r10,r17
ram:0008cb1e  add r29,r17
ram:0008cb20  ld.bu 0xd5[r28],r16
ram:0008cb24  st.b r16,0x0[r17]
ram:0008cb28  ld.bu 0xd4[r28],r13
ram:0008cb2c  mov r13,r14
ram:0008cb2e  shl 0x1,r14
ram:0008cb30  mov r14,r15
ram:0008cb32  addi 0xe,r15,r12
ram:0008cb36  mov r12,r11
ram:0008cb38  add r29,r11
ram:0008cb3a  mov r11,r6
ram:0008cb3c  movea 0x70,r28,r7
ram:0008cb40  ld.bu 0xd5[r28],r10
ram:0008cb44  mov r10,r17
ram:0008cb46  mov r17,r8
ram:0008cb48  jarl 0x00038e32,lp
ram:0008cb4c  addi 0x3,r29,r16
ram:0008cb50  ld.bu 0x0[r16],r13
ram:0008cb54  mov r13,r14
ram:0008cb56  shl 0x1,r14
ram:0008cb58  mov r14,r15
ram:0008cb5a  addi 0x4,r15,r12
ram:0008cb5e  mov r12,r11
ram:0008cb60  zxh r11
ram:0008cb62  br 0x0008cbe2
ram:0008cb64  LAB_ram_0008cb64: ld.bu 0x8[r28],r10
ram:0008cb68  cmp r0,r10
ram:0008cb6a  be 0x0008cbe2
ram:0008cb6c  ld.bu 0x4[r28],r17
ram:0008cb70  st.b r17,0x0[r29]
ram:0008cb74  addi 0x1,r29,r16
ram:0008cb78  ld.hu 0x6[r28],r15
ram:0008cb7c  ori 0x80,r15,r14
ram:0008cb80  mov r14,r13
ram:0008cb82  sar 0x8,r13
ram:0008cb84  andi 0xff,r13,r12
ram:0008cb88  mov r12,r11
ram:0008cb8a  zxb r11
ram:0008cb8c  st.b r11,0x0[r16]
ram:0008cb90  addi 0x2,r29,r10
ram:0008cb94  ld.hu 0x6[r28],r17
ram:0008cb98  ori 0x80,r17,r16
ram:0008cb9c  andi 0xff,r16,r15
ram:0008cba0  mov r15,r14
ram:0008cba2  zxb r14
ram:0008cba4  st.b r14,0x0[r10]
ram:0008cba8  addi 0x3,r29,r13
ram:0008cbac  mov 0x1,r12
ram:0008cbae  st.b r12,0x0[r13]
ram:0008cbb2  addi 0x4,r29,r11
ram:0008cbb6  ld.hu 0xdc[r28],r10
ram:0008cbba  mov r10,r17
ram:0008cbbc  mov r17,r16
ram:0008cbbe  sar 0x8,r16
ram:0008cbc0  andi 0xff,r16,r15
ram:0008cbc4  mov r15,r14
ram:0008cbc6  zxb r14
ram:0008cbc8  st.b r14,0x0[r11]
ram:0008cbcc  addi 0x5,r29,r13
ram:0008cbd0  ld.h 0xdc[r28],r12
ram:0008cbd4  andi 0xff,r12,r11
ram:0008cbd8  mov r11,r10
ram:0008cbda  zxb r10
ram:0008cbdc  st.b r10,0x0[r13]
ram:0008cbe0  mov 0x6,r11
ram:0008cbe2  LAB_ram_0008cbe2: st.b r0,0x8[r28]
ram:0008cbe6  mov r11,r17
ram:0008cbe8  mov r17,r11
ram:0008cbea  zxh r11
ram:0008cbec  mov r11,r10
ram:0008cbee  ld.w 0x8[sp],lp
ram:0008cbf2  ld.w 0x0[sp],r29
ram:0008cbf6  ld.w 0x4[sp],r28
ram:0008cbfa  add 0xc,sp
ram:0008cbfc  jmp [lp]
*/
