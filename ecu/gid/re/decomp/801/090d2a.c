// FUN_ram_00090d2a @ ram:00090d2a  (1440 bytes)

void FUN_ram_00090d2a(int param_1,int param_2)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_2 + 1);
  if (bVar1 == 0xbf) {
    (**(code **)(*(int *)(param_1 + 0x70) + 0x6c))
              (*(short *)(*(int *)(param_1 + 0x70) + 0x68) + param_1,*(undefined1 *)(param_2 + 3));
  }
  else if (bVar1 == 0x80) {
    if ((*(int *)(param_1 + 0x60) == 0) || (7 < (uint)((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4)))
    {
      if ((*(int *)(param_1 + 100) != 0) && ((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4 == 8)) {
        (**(code **)(**(int **)(param_1 + 100) + 0x1c))
                  ((int)*(short *)(**(int **)(param_1 + 100) + 0x18) + *(int *)(param_1 + 100),
                   *(undefined1 *)(param_2 + 3));
      }
    }
    else {
      (**(code **)(**(int **)(param_1 + 0x60) + 0x2c))
                ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x28) + *(int *)(param_1 + 0x60),
                 (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
                 *(undefined1 *)(param_2 + 3));
    }
    (**(code **)(*(int *)(param_1 + 0x70) + 0x5c))
              (*(short *)(*(int *)(param_1 + 0x70) + 0x58) + param_1,
               (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
               *(undefined1 *)(param_2 + 3));
  }
  else if (bVar1 == 0x82) {
    if ((*(int *)(param_1 + 0x60) != 0) && ((uint)((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4) < 8))
    {
      (**(code **)(**(int **)(param_1 + 0x60) + 0x34))
                ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x30) + *(int *)(param_1 + 0x60),
                 (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,0,*(undefined1 *)(param_2 + 3),param_2,7)
      ;
    }
    (**(code **)(*(int *)(param_1 + 0x70) + 0x5c))
              (*(short *)(*(int *)(param_1 + 0x70) + 0x58) + param_1,
               (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
               (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4);
  }
  else if (bVar1 == 0xa3) {
    if ((*(int *)(param_1 + 0x60) != 0) && ((uint)((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4) < 8))
    {
      (**(code **)(**(int **)(param_1 + 0x60) + 0x3c))
                ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x38) + *(int *)(param_1 + 0x60),
                 (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
                 *(undefined1 *)(param_2 + 3),param_2,7);
    }
  }
  else if (bVar1 != 0x93) {
    if (bVar1 == 0xb0) {
      if (*(int *)(param_1 + 0x60) != 0) {
        (**(code **)(**(int **)(param_1 + 0x60) + 0x44))
                  ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x40) + *(int *)(param_1 + 0x60),
                   CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3)),0,param_2,7);
      }
    }
    else if (bVar1 == 0x83) {
      if ((*(int *)(param_1 + 0x60) == 0) || (7 < (uint)((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4))
         ) {
        if ((*(int *)(param_1 + 100) != 0) && ((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4 == 8)) {
          (**(code **)(**(int **)(param_1 + 100) + 0x1c))
                    ((int)*(short *)(**(int **)(param_1 + 100) + 0x18) + *(int *)(param_1 + 100),
                     *(undefined1 *)(param_2 + 3));
        }
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x60) + 0x34))
                  ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x30) + *(int *)(param_1 + 0x60),
                   (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
                   *(undefined1 *)(param_2 + 3),param_2,7);
      }
      (**(code **)(*(int *)(param_1 + 0x70) + 0x5c))
                (*(short *)(*(int *)(param_1 + 0x70) + 0x58) + param_1,
                 (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(byte *)(param_2 + 2) & 0xf,
                 *(undefined1 *)(param_2 + 3));
    }
    else if (bVar1 == 0x90) {
      if ((*(int *)(param_1 + 0x60) == 0) || (7 < (uint)((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4))
         ) {
        if ((*(int *)(param_1 + 100) != 0) && ((int)(*(byte *)(param_2 + 2) & 0xf0) >> 4 == 8)) {
          (**(code **)(**(int **)(param_1 + 100) + 0x3c))
                    ((int)*(short *)(**(int **)(param_1 + 100) + 0x38) + *(int *)(param_1 + 100),
                     *(undefined1 *)(param_2 + 3));
          (**(code **)(*(int *)(param_1 + 0x70) + 0x74))
                    (*(short *)(*(int *)(param_1 + 0x70) + 0x70) + param_1,
                     (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(undefined1 *)(param_2 + 3));
        }
      }
      else {
        (**(code **)(**(int **)(param_1 + 0x60) + 0x4c))
                  ((int)*(short *)(**(int **)(param_1 + 0x60) + 0x48) + *(int *)(param_1 + 0x60),
                   (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(undefined1 *)(param_2 + 3));
        (**(code **)(*(int *)(param_1 + 0x70) + 0x74))
                  (*(short *)(*(int *)(param_1 + 0x70) + 0x70) + param_1,
                   (int)(*(byte *)(param_2 + 2) & 0xf0) >> 4,*(undefined1 *)(param_2 + 3));
      }
    }
    else if (bVar1 < 0x17) {
      (**(code **)(*(int *)(param_1 + 0x70) + 0x14))
                (*(short *)(*(int *)(param_1 + 0x70) + 0x10) + param_1,
                 *(char *)(param_2 + 2) == '\x01');
    }
  }
  return;
}


/* ---- disassembly ----
ram:00090d2a  addi -0x18,sp,sp
ram:00090d2e  st.w lp,0x14[sp]
ram:00090d32  st.w r27,0x10[sp]
ram:00090d36  st.w r28,0xc[sp]
ram:00090d3a  st.w r29,0x8[sp]
ram:00090d3e  mov r6,r29
ram:00090d40  mov r7,r13
ram:00090d42  ld.bu 0x1[r13],r11
ram:00090d46  mov r11,r17
ram:00090d48  addi -0xbf,r17,r0
ram:00090d4c  bne 0x00090d76
ram:00090d4e  ld.w 0x70[r29],r10
ram:00090d52  addi 0x68,r10,r10
ram:00090d56  ld.h 0x0[r10],r15
ram:00090d5a  mov r15,r16
ram:00090d5c  add r29,r16
ram:00090d5e  mov r16,r6
ram:00090d60  ld.bu 0x3[r13],r14
ram:00090d64  mov r14,r7
ram:00090d66  ld.w 0x4[r10],r13
ram:00090d6a  mov 0x90d72,lp
ram:00090d70  jmp [r13]
ram:00090d72  jr 0x000912b4
ram:00090d76  LAB_ram_00090d76: mov r11,r12
ram:00090d78  addi -0x80,r12,r0
ram:00090d7c  be 0x00090d82
ram:00090d7e  jr 0x00090e7e
ram:00090d82  LAB_ram_00090d82: mov r13,r28
ram:00090d84  ld.w 0x60[r29],r11
ram:00090d88  cmp r0,r11
ram:00090d8a  be 0x00090dee
ram:00090d8c  ld.bu 0x2[r28],r10
ram:00090d90  andi 0xf0,r10,r17
ram:00090d94  mov r17,r16
ram:00090d96  sar 0x4,r16
ram:00090d98  cmp 0x8,r16
ram:00090d9a  bge 0x00090dee
ram:00090d9c  ld.w 0x60[r29],r15
ram:00090da0  ld.w 0x0[r15],r27
ram:00090da4  addi 0x28,r27,r27
ram:00090da8  ld.h 0x0[r27],r13
ram:00090dac  ld.w 0x60[r29],r12
ram:00090db0  mov r13,r14
ram:00090db2  add r12,r14
ram:00090db4  mov r14,r6
ram:00090db6  ld.bu 0x2[r28],r11
ram:00090dba  andi 0xf0,r11,r10
ram:00090dbe  mov r10,r17
ram:00090dc0  sar 0x4,r17
ram:00090dc2  mov r17,r16
ram:00090dc4  zxb r16
ram:00090dc6  mov r16,r15
ram:00090dc8  mov r15,r7
ram:00090dca  ld.bu 0x2[r28],r14
ram:00090dce  andi 0xf,r14,r13
ram:00090dd2  mov r13,r12
ram:00090dd4  zxb r12
ram:00090dd6  mov r12,r11
ram:00090dd8  mov r11,r8
ram:00090dda  ld.bu 0x3[r28],r10
ram:00090dde  mov r10,r9
ram:00090de0  ld.w 0x4[r27],r17
ram:00090de4  mov 0x90dec,lp
ram:00090dea  jmp [r17]
ram:00090dec  br 0x00090e32
ram:00090dee  LAB_ram_00090dee: ld.w 0x64[r29],r16
ram:00090df2  cmp r0,r16
ram:00090df4  be 0x00090e32
ram:00090df6  ld.bu 0x2[r28],r15
ram:00090dfa  andi 0xf0,r15,r14
ram:00090dfe  mov r14,r13
ram:00090e00  sar 0x4,r13
ram:00090e02  cmp 0x8,r13
ram:00090e04  bne 0x00090e32
ram:00090e06  ld.w 0x64[r29],r12
ram:00090e0a  ld.w 0x0[r12],r12
ram:00090e0e  addi 0x18,r12,r12
ram:00090e12  ld.w 0x64[r29],r11
ram:00090e16  ld.h 0x0[r12],r17
ram:00090e1a  mov r17,r10
ram:00090e1c  add r11,r10
ram:00090e1e  mov r10,r6
ram:00090e20  ld.bu 0x3[r28],r16
ram:00090e24  mov r16,r7
ram:00090e26  ld.w 0x4[r12],r15
ram:00090e2a  mov 0x90e32,lp
ram:00090e30  jmp [r15]
ram:00090e32  LAB_ram_00090e32: ld.w 0x70[r29],r27
ram:00090e36  addi 0x58,r27,r27
ram:00090e3a  ld.h 0x0[r27],r13
ram:00090e3e  mov r13,r14
ram:00090e40  add r29,r14
ram:00090e42  mov r14,r6
ram:00090e44  ld.bu 0x2[r28],r12
ram:00090e48  andi 0xf0,r12,r11
ram:00090e4c  mov r11,r10
ram:00090e4e  sar 0x4,r10
ram:00090e50  mov r10,r17
ram:00090e52  zxb r17
ram:00090e54  mov r17,r16
ram:00090e56  mov r16,r7
ram:00090e58  ld.bu 0x2[r28],r15
ram:00090e5c  andi 0xf,r15,r14
ram:00090e60  mov r14,r13
ram:00090e62  zxb r13
ram:00090e64  mov r13,r12
ram:00090e66  mov r12,r8
ram:00090e68  ld.bu 0x3[r28],r11
ram:00090e6c  mov r11,r9
ram:00090e6e  ld.w 0x4[r27],r10
ram:00090e72  mov 0x90e7a,lp
ram:00090e78  jmp [r10]
ram:00090e7a  jr 0x000912b4
ram:00090e7e  LAB_ram_00090e7e: mov r11,r17
ram:00090e80  addi -0x82,r17,r0
ram:00090e84  bne 0x00090f46
ram:00090e86  mov r13,r28
ram:00090e88  ld.w 0x60[r29],r16
ram:00090e8c  cmp r0,r16
ram:00090e8e  be 0x00090eec
ram:00090e90  ld.bu 0x2[r28],r15
ram:00090e94  andi 0xf0,r15,r14
ram:00090e98  mov r14,r13
ram:00090e9a  sar 0x4,r13
ram:00090e9c  cmp 0x8,r13
ram:00090e9e  bge 0x00090eec
ram:00090ea0  ld.w 0x60[r29],r12
ram:00090ea4  ld.w 0x0[r12],r27
ram:00090ea8  addi 0x30,r27,r27
ram:00090eac  ld.h 0x0[r27],r10
ram:00090eb0  ld.w 0x60[r29],r17
ram:00090eb4  mov r10,r11
ram:00090eb6  add r17,r11
ram:00090eb8  mov r11,r6
ram:00090eba  ld.bu 0x2[r28],r16
ram:00090ebe  andi 0xf0,r16,r15
ram:00090ec2  mov r15,r14
ram:00090ec4  sar 0x4,r14
ram:00090ec6  mov r14,r13
ram:00090ec8  zxb r13
ram:00090eca  mov r13,r12
ram:00090ecc  mov r12,r7
ram:00090ece  ld.bu 0x3[r28],r11
ram:00090ed2  mov r11,r9
ram:00090ed4  st.w r28,0x0[sp]
ram:00090ed8  mov 0x7,r10
ram:00090eda  st.w r10,0x4[sp]
ram:00090ede  mov 0x0,r8
ram:00090ee0  ld.w 0x4[r27],r17
ram:00090ee4  mov 0x90eec,lp
ram:00090eea  jmp [r17]
ram:00090eec  LAB_ram_00090eec: ld.w 0x70[r29],r27
ram:00090ef0  addi 0x58,r27,r27
ram:00090ef4  ld.h 0x0[r27],r15
ram:00090ef8  mov r15,r16
ram:00090efa  add r29,r16
ram:00090efc  mov r16,r6
ram:00090efe  ld.bu 0x2[r28],r14
ram:00090f02  andi 0xf0,r14,r13
ram:00090f06  mov r13,r12
ram:00090f08  sar 0x4,r12
ram:00090f0a  mov r12,r11
ram:00090f0c  zxb r11
ram:00090f0e  mov r11,r10
ram:00090f10  mov r10,r7
ram:00090f12  ld.bu 0x2[r28],r17
ram:00090f16  andi 0xf,r17,r16
ram:00090f1a  mov r16,r15
ram:00090f1c  zxb r15
ram:00090f1e  mov r15,r14
ram:00090f20  mov r14,r8
ram:00090f22  ld.bu 0x2[r28],r13
ram:00090f26  andi 0xf0,r13,r12
ram:00090f2a  mov r12,r11
ram:00090f2c  sar 0x4,r11
ram:00090f2e  mov r11,r10
ram:00090f30  zxb r10
ram:00090f32  mov r10,r17
ram:00090f34  mov r17,r9
ram:00090f36  ld.w 0x4[r27],r16
ram:00090f3a  mov 0x90f42,lp
ram:00090f40  jmp [r16]
ram:00090f42  jr 0x000912b4
ram:00090f46  LAB_ram_00090f46: mov r11,r15
ram:00090f48  addi -0xa3,r15,r0
ram:00090f4c  bne 0x00090fce
ram:00090f4e  mov r13,r28
ram:00090f50  ld.w 0x60[r29],r14
ram:00090f54  cmp r0,r14
ram:00090f56  bne 0x00090f5c
ram:00090f58  jr 0x000912b4
ram:00090f5c  LAB_ram_00090f5c: ld.bu 0x2[r28],r13
ram:00090f60  andi 0xf0,r13,r12
ram:00090f64  mov r12,r11
ram:00090f66  sar 0x4,r11
ram:00090f68  cmp 0x8,r11
ram:00090f6a  blt 0x00090f70
ram:00090f6c  jr 0x000912b4
ram:00090f70  LAB_ram_00090f70: ld.w 0x60[r29],r10
ram:00090f74  ld.w 0x0[r10],r27
ram:00090f78  addi 0x38,r27,r27
ram:00090f7c  ld.h 0x0[r27],r16
ram:00090f80  ld.w 0x60[r29],r15
ram:00090f84  mov r16,r17
ram:00090f86  add r15,r17
ram:00090f88  mov r17,r6
ram:00090f8a  ld.bu 0x2[r28],r14
ram:00090f8e  andi 0xf0,r14,r13
ram:00090f92  mov r13,r12
ram:00090f94  sar 0x4,r12
ram:00090f96  mov r12,r11
ram:00090f98  zxb r11
ram:00090f9a  mov r11,r10
ram:00090f9c  mov r10,r7
ram:00090f9e  ld.bu 0x2[r28],r17
ram:00090fa2  andi 0xf,r17,r16
ram:00090fa6  mov r16,r15
ram:00090fa8  zxb r15
ram:00090faa  mov r15,r14
ram:00090fac  mov r14,r8
ram:00090fae  ld.bu 0x3[r28],r13
ram:00090fb2  mov r13,r9
ram:00090fb4  st.w r28,0x0[sp]
ram:00090fb8  mov 0x7,r12
ram:00090fba  st.w r12,0x4[sp]
ram:00090fbe  ld.w 0x4[r27],r11
ram:00090fc2  mov 0x90fca,lp
ram:00090fc8  jmp [r11]
ram:00090fca  jr 0x000912b4
ram:00090fce  LAB_ram_00090fce: mov r11,r10
ram:00090fd0  addi -0x93,r10,r0
ram:00090fd4  bne 0x00090fda
ram:00090fd6  jr 0x000912b4
ram:00090fda  LAB_ram_00090fda: mov r11,r17
ram:00090fdc  addi -0xb0,r17,r0
ram:00090fe0  bne 0x00091050
ram:00090fe2  mov r13,r27
ram:00090fe4  ld.w 0x60[r29],r16
ram:00090fe8  cmp r0,r16
ram:00090fea  bne 0x00090ff0
ram:00090fec  jr 0x000912b4
ram:00090ff0  LAB_ram_00090ff0: ld.w 0x60[r29],r15
ram:00090ff4  ld.w 0x0[r15],r28
ram:00090ff8  addi 0x40,r28,r28
ram:00090ffc  ld.h 0x0[r28],r13
ram:00091000  ld.w 0x60[r29],r12
ram:00091004  mov r13,r14
ram:00091006  add r12,r14
ram:00091008  mov r14,r6
ram:0009100a  ld.bu 0x2[r27],r11
ram:0009100e  mov r11,r10
ram:00091010  mov r10,r17
ram:00091012  shl 0x8,r17
ram:00091014  movea 0x2,r27,r15
ram:00091018  addi 0x1,r15,r16
ram:0009101c  ld.bu 0x0[r16],r14
ram:00091020  andi 0xff,r14,r13
ram:00091024  mov r13,r12
ram:00091026  zxh r12
ram:00091028  mov r12,r11
ram:0009102a  mov r11,r10
ram:0009102c  or r17,r10
ram:0009102e  mov r10,r16
ram:00091030  zxh r16
ram:00091032  mov r16,r15
ram:00091034  mov r15,r7
ram:00091036  mov r27,r9
ram:00091038  mov 0x7,r14
ram:0009103a  st.w r14,0x0[sp]
ram:0009103e  mov 0x0,r8
ram:00091040  ld.w 0x4[r28],r13
ram:00091044  mov 0x9104c,lp
ram:0009104a  jmp [r13]
ram:0009104c  jr 0x000912b4
ram:00091050  LAB_ram_00091050: mov r11,r12
ram:00091052  addi -0x83,r12,r0
ram:00091056  be 0x0009105c
ram:00091058  jr 0x00091162
ram:0009105c  LAB_ram_0009105c: mov r13,r28
ram:0009105e  ld.w 0x60[r29],r11
ram:00091062  cmp r0,r11
ram:00091064  be 0x000910d2
ram:00091066  ld.bu 0x2[r28],r10
ram:0009106a  andi 0xf0,r10,r17
ram:0009106e  mov r17,r16
ram:00091070  sar 0x4,r16
ram:00091072  cmp 0x8,r16
ram:00091074  bge 0x000910d2
ram:00091076  ld.w 0x60[r29],r15
ram:0009107a  ld.w 0x0[r15],r27
ram:0009107e  addi 0x30,r27,r27
ram:00091082  ld.h 0x0[r27],r13
ram:00091086  ld.w 0x60[r29],r12
ram:0009108a  mov r13,r14
ram:0009108c  add r12,r14
ram:0009108e  mov r14,r6
ram:00091090  ld.bu 0x2[r28],r11
ram:00091094  andi 0xf0,r11,r10
ram:00091098  mov r10,r17
ram:0009109a  sar 0x4,r17
ram:0009109c  mov r17,r16
ram:0009109e  zxb r16
ram:000910a0  mov r16,r15
ram:000910a2  mov r15,r7
ram:000910a4  ld.bu 0x2[r28],r14
ram:000910a8  andi 0xf,r14,r13
ram:000910ac  mov r13,r12
ram:000910ae  zxb r12
ram:000910b0  mov r12,r11
ram:000910b2  mov r11,r8
ram:000910b4  ld.bu 0x3[r28],r10
ram:000910b8  mov r10,r9
ram:000910ba  st.w r28,0x0[sp]
ram:000910be  mov 0x7,r17
ram:000910c0  st.w r17,0x4[sp]
ram:000910c4  ld.w 0x4[r27],r16
ram:000910c8  mov 0x910d0,lp
ram:000910ce  jmp [r16]
ram:000910d0  br 0x00091116
ram:000910d2  LAB_ram_000910d2: ld.w 0x64[r29],r15
ram:000910d6  cmp r0,r15
ram:000910d8  be 0x00091116
ram:000910da  ld.bu 0x2[r28],r14
ram:000910de  andi 0xf0,r14,r13
ram:000910e2  mov r13,r12
ram:000910e4  sar 0x4,r12
ram:000910e6  cmp 0x8,r12
ram:000910e8  bne 0x00091116
ram:000910ea  ld.w 0x64[r29],r11
ram:000910ee  ld.w 0x0[r11],r11
ram:000910f2  addi 0x18,r11,r11
ram:000910f6  ld.w 0x64[r29],r10
ram:000910fa  ld.h 0x0[r11],r16
ram:000910fe  mov r16,r17
ram:00091100  add r10,r17
ram:00091102  mov r17,r6
ram:00091104  ld.bu 0x3[r28],r15
ram:00091108  mov r15,r7
ram:0009110a  ld.w 0x4[r11],r14
ram:0009110e  mov 0x91116,lp
ram:00091114  jmp [r14]
ram:00091116  LAB_ram_00091116: ld.w 0x70[r29],r27
ram:0009111a  addi 0x58,r27,r27
ram:0009111e  ld.h 0x0[r27],r12
ram:00091122  mov r12,r13
ram:00091124  add r29,r13
ram:00091126  mov r13,r6
ram:00091128  ld.bu 0x2[r28],r11
ram:0009112c  andi 0xf0,r11,r10
ram:00091130  mov r10,r17
ram:00091132  sar 0x4,r17
ram:00091134  mov r17,r16
ram:00091136  zxb r16
ram:00091138  mov r16,r15
ram:0009113a  mov r15,r7
ram:0009113c  ld.bu 0x2[r28],r14
ram:00091140  andi 0xf,r14,r13
ram:00091144  mov r13,r12
ram:00091146  zxb r12
ram:00091148  mov r12,r11
ram:0009114a  mov r11,r8
ram:0009114c  ld.bu 0x3[r28],r10
ram:00091150  mov r10,r9
ram:00091152  ld.w 0x4[r27],r17
ram:00091156  mov 0x9115e,lp
ram:0009115c  jmp [r17]
ram:0009115e  jr 0x000912b4
ram:00091162  LAB_ram_00091162: mov r11,r16
ram:00091164  addi -0x90,r16,r0
ram:00091168  be 0x0009116e
ram:0009116a  jr 0x00091280
ram:0009116e  LAB_ram_0009116e: mov r13,r28
ram:00091170  ld.w 0x60[r29],r15
ram:00091174  cmp r0,r15
ram:00091176  be 0x00091202
ram:00091178  ld.bu 0x2[r28],r14
ram:0009117c  andi 0xf0,r14,r13
ram:00091180  mov r13,r12
ram:00091182  sar 0x4,r12
ram:00091184  cmp 0x8,r12
ram:00091186  bge 0x00091202
ram:00091188  ld.w 0x60[r29],r11
ram:0009118c  ld.w 0x0[r11],r9
ram:00091190  addi 0x48,r9,r9
ram:00091194  ld.h 0x0[r9],r17
ram:00091198  ld.w 0x60[r29],r16
ram:0009119c  mov r17,r10
ram:0009119e  add r16,r10
ram:000911a0  mov r10,r6
ram:000911a2  ld.bu 0x2[r28],r15
ram:000911a6  andi 0xf0,r15,r14
ram:000911aa  mov r14,r13
ram:000911ac  sar 0x4,r13
ram:000911ae  mov r13,r12
ram:000911b0  zxb r12
ram:000911b2  mov r12,r11
ram:000911b4  mov r11,r7
ram:000911b6  ld.bu 0x3[r28],r10
ram:000911ba  mov r10,r8
ram:000911bc  ld.w 0x4[r9],r17
ram:000911c0  mov 0x911c8,lp
ram:000911c6  jmp [r17]
ram:000911c8  ld.w 0x70[r29],r9
ram:000911cc  addi 0x70,r9,r9
ram:000911d0  ld.h 0x0[r9],r15
ram:000911d4  mov r15,r16
ram:000911d6  add r29,r16
ram:000911d8  mov r16,r6
ram:000911da  ld.bu 0x2[r28],r14
ram:000911de  andi 0xf0,r14,r13
ram:000911e2  mov r13,r12
ram:000911e4  sar 0x4,r12
ram:000911e6  mov r12,r11
ram:000911e8  zxb r11
ram:000911ea  mov r11,r10
ram:000911ec  mov r10,r7
ram:000911ee  ld.bu 0x3[r28],r17
ram:000911f2  mov r17,r8
ram:000911f4  ld.w 0x4[r9],r16
ram:000911f8  mov 0x91200,lp
ram:000911fe  jmp [r16]
ram:00091200  br 0x000912b4
ram:00091202  LAB_ram_00091202: ld.w 0x64[r29],r15
ram:00091206  cmp r0,r15
ram:00091208  be 0x000912b4
ram:0009120a  ld.bu 0x2[r28],r14
ram:0009120e  andi 0xf0,r14,r13
ram:00091212  mov r13,r12
ram:00091214  sar 0x4,r12
ram:00091216  cmp 0x8,r12
ram:00091218  bne 0x000912b4
ram:0009121a  ld.w 0x64[r29],r11
ram:0009121e  ld.w 0x0[r11],r9
ram:00091222  addi 0x38,r9,r9
ram:00091226  ld.h 0x0[r9],r17
ram:0009122a  ld.w 0x64[r29],r16
ram:0009122e  mov r17,r10
ram:00091230  add r16,r10
ram:00091232  mov r10,r6
ram:00091234  ld.bu 0x3[r28],r15
ram:00091238  mov r15,r7
ram:0009123a  ld.w 0x4[r9],r14
ram:0009123e  mov 0x91246,lp
ram:00091244  jmp [r14]
ram:00091246  ld.w 0x70[r29],r9
ram:0009124a  addi 0x70,r9,r9
ram:0009124e  ld.h 0x0[r9],r12
ram:00091252  mov r12,r13
ram:00091254  add r29,r13
ram:00091256  mov r13,r6
ram:00091258  ld.bu 0x2[r28],r11
ram:0009125c  andi 0xf0,r11,r10
ram:00091260  mov r10,r17
ram:00091262  sar 0x4,r17
ram:00091264  mov r17,r16
ram:00091266  zxb r16
ram:00091268  mov r16,r15
ram:0009126a  mov r15,r7
ram:0009126c  ld.bu 0x3[r28],r14
ram:00091270  mov r14,r8
ram:00091272  ld.w 0x4[r9],r13
ram:00091276  mov 0x9127e,lp
ram:0009127c  jmp [r13]
ram:0009127e  br 0x000912b4
ram:00091280  LAB_ram_00091280: mov r11,r12
ram:00091282  addi -0x17,r12,r0
ram:00091286  bc 0x000912b4
ram:00091288  ld.w 0x70[r29],r12
ram:0009128c  addi 0x10,r12,r12
ram:00091290  ld.h 0x0[r12],r10
ram:00091294  mov r10,r11
ram:00091296  add r29,r11
ram:00091298  mov r11,r6
ram:0009129a  ld.bu 0x2[r13],r17
ram:0009129e  cmp 0x1,r17
ram:000912a0  setfe r10
ram:000912a4  mov r10,r16
ram:000912a6  mov r16,r7
ram:000912a8  ld.w 0x4[r12],r15
ram:000912ac  mov 0x912b4,lp
ram:000912b2  jmp [r15]
ram:000912b4  LAB_ram_000912b4: ld.w 0x14[sp],lp
ram:000912b8  ld.w 0x8[sp],r29
ram:000912bc  ld.w 0xc[sp],r28
ram:000912c0  ld.w 0x10[sp],r27
ram:000912c4  addi 0x18,sp,sp
ram:000912c8  jmp [lp]
*/
