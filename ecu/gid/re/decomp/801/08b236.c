// FUN_ram_0008b236 @ ram:0008b236  (422 bytes)

void FUN_ram_0008b236(int param_1,char param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  byte bStack_16;
  
  *(undefined4 *)(param_1 + 0xa04) = 0;
  *(undefined1 *)(param_1 + 0x1070) = 0;
  *(undefined1 *)(param_1 + 0x1071) = 0;
  *(undefined1 *)(param_1 + 0x1072) = 0;
  *(undefined1 *)(param_1 + 0x1073) = 0;
  uVar3 = 0;
  do {
    bStack_16 = (byte)(&DAT_ram_000d987a)[uVar3 * 2];
    if (*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) != 0) {
      if (param_2 == '\0') {
        iVar2 = *(int *)(*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) + 0x1c);
        (**(code **)(iVar2 + 0x34))
                  ((int)*(short *)(iVar2 + 0x30) + *(int *)(uVar3 * 0x18 + param_1 + 0x5bc));
        *(undefined4 *)(uVar3 * 0x18 + param_1 + 0x5b4) = 0;
      }
      else {
        iVar2 = *(int *)(*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) + 0x1c);
        uVar1 = 0;
        if ((*(char *)(param_1 + 0x5ad) != '\0') &&
           ((bStack_16 &
            *(byte *)((uint)(byte)((char)(&DAT_ram_000d9878)[uVar3 * 2] + 0x5f) + param_1 + 0x1076))
            != 0)) {
          uVar1 = 1;
        }
        (**(code **)(iVar2 + 0x1c))
                  ((int)*(short *)(iVar2 + 0x18) + *(int *)(uVar3 * 0x18 + param_1 + 0x5bc),uVar1);
        if (*(int *)(param_1 + 0xa00) != uVar3 * 0x18 + param_1 + 0x5b0) {
          FUN_ram_0008b3dc(param_1,uVar3 * 0x18 + param_1 + 0x5b0,param_2);
        }
      }
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0x2e);
  FUN_ram_00008a18();
  return;
}


/* ---- disassembly ----
ram:0008b236  addi -0x18,sp,sp
ram:0008b23a  st.w lp,0x14[sp]
ram:0008b23e  st.w r26,0x10[sp]
ram:0008b242  st.w r27,0xc[sp]
ram:0008b246  st.w r28,0x8[sp]
ram:0008b24a  st.w r29,0x4[sp]
ram:0008b24e  mov r6,r29
ram:0008b250  mov r7,r27
ram:0008b252  zxb r27
ram:0008b254  st.w r0,0xa04[r29]
ram:0008b258  st.b r0,0x1070[r29]
ram:0008b25c  st.b r0,0x1071[r29]
ram:0008b260  st.b r0,0x1072[r29]
ram:0008b264  st.b r0,0x1073[r29]
ram:0008b268  mov 0x0,r28
ram:0008b26a  LAB_ram_0008b26a: mov r28,r16
ram:0008b26c  shl 0x2,r16
ram:0008b26e  mov r16,r17
ram:0008b270  mov 0xd9878,r14
ram:0008b276  mov r17,r15
ram:0008b278  add r14,r15
ram:0008b27a  mov r15,r13
ram:0008b27c  movea 0x0,sp,r12
ram:0008b280  ld.h 0x0[r13],r11
ram:0008b284  st.h r11,0x0[r12]
ram:0008b288  ld.h 0x2[r13],r10
ram:0008b28c  st.h r10,0x2[r12]
ram:0008b290  ld.bu 0x2[sp],r10
ram:0008b294  ld.hu 0x0[sp],r17
ram:0008b298  addi -0xa1,r17,r16
ram:0008b29c  mov r16,r15
ram:0008b29e  zxb r15
ram:0008b2a0  mov r15,r11
ram:0008b2a2  movea 0x1076,r29,r13
ram:0008b2a6  mov r11,r14
ram:0008b2a8  add r13,r14
ram:0008b2aa  ld.bu 0x0[r14],r12
ram:0008b2ae  mov r10,r11
ram:0008b2b0  mov r11,r10
ram:0008b2b2  and r12,r10
ram:0008b2b4  cmp r0,r10
ram:0008b2b6  be 0x0008b2bc
ram:0008b2b8  mov 0x1,r10
ram:0008b2ba  br 0x0008b2be
ram:0008b2bc  LAB_ram_0008b2bc: mov 0x0,r10
ram:0008b2be  LAB_ram_0008b2be: mov r10,r26
ram:0008b2c0  mulhi 0x18,r28,r17
ram:0008b2c4  movea 0x5b0,r29,r15
ram:0008b2c8  mov r17,r16
ram:0008b2ca  add r15,r16
ram:0008b2cc  ld.w 0xc[r16],r14
ram:0008b2d0  cmp r0,r14
ram:0008b2d2  be 0x0008b3ae
ram:0008b2d4  mov r27,r13
ram:0008b2d6  cmp r0,r13
ram:0008b2d8  be 0x0008b360
ram:0008b2da  mulhi 0x18,r28,r12
ram:0008b2de  movea 0x5b0,r29,r10
ram:0008b2e2  mov r12,r11
ram:0008b2e4  add r10,r11
ram:0008b2e6  ld.w 0xc[r11],r17
ram:0008b2ea  ld.w 0x1c[r17],r9
ram:0008b2ee  addi 0x18,r9,r9
ram:0008b2f2  mov 0x0,r8
ram:0008b2f4  ld.bu 0x5ad[r29],r16
ram:0008b2f8  cmp r0,r16
ram:0008b2fa  be 0x0008b304
ram:0008b2fc  mov r26,r15
ram:0008b2fe  cmp r0,r15
ram:0008b300  be 0x0008b304
ram:0008b302  mov 0x1,r8
ram:0008b304  LAB_ram_0008b304: mulhi 0x18,r28,r14
ram:0008b308  movea 0x5b0,r29,r12
ram:0008b30c  mov r14,r13
ram:0008b30e  add r12,r13
ram:0008b310  ld.h 0x0[r9],r10
ram:0008b314  ld.w 0xc[r13],r17
ram:0008b318  mov r10,r11
ram:0008b31a  add r17,r11
ram:0008b31c  mov r11,r6
ram:0008b31e  mov r8,r16
ram:0008b320  zxb r16
ram:0008b322  mov r16,r15
ram:0008b324  mov r15,r7
ram:0008b326  ld.w 0x4[r9],r14
ram:0008b32a  mov 0x8b332,lp
ram:0008b330  jmp [r14]
ram:0008b332  mulhi 0x18,r28,r13
ram:0008b336  movea 0x5b0,r29,r11
ram:0008b33a  mov r13,r12
ram:0008b33c  add r11,r12
ram:0008b33e  ld.w 0xa00[r29],r10
ram:0008b342  cmp r12,r10
ram:0008b344  be 0x0008b3ae
ram:0008b346  mov r29,r6
ram:0008b348  mulhi 0x18,r28,r17
ram:0008b34c  movea 0x5b0,r29,r15
ram:0008b350  mov r17,r16
ram:0008b352  add r15,r16
ram:0008b354  mov r16,r7
ram:0008b356  mov r27,r14
ram:0008b358  mov r14,r8
ram:0008b35a  jarl 0x0008b3dc,lp
ram:0008b35e  br 0x0008b3ae
ram:0008b360  LAB_ram_0008b360: mulhi 0x18,r28,r13
ram:0008b364  movea 0x5b0,r29,r11
ram:0008b368  mov r13,r12
ram:0008b36a  add r11,r12
ram:0008b36c  ld.w 0xc[r12],r10
ram:0008b370  ld.w 0x1c[r10],r10
ram:0008b374  addi 0x30,r10,r10
ram:0008b378  mulhi 0x18,r28,r17
ram:0008b37c  movea 0x5b0,r29,r15
ram:0008b380  mov r17,r16
ram:0008b382  add r15,r16
ram:0008b384  ld.h 0x0[r10],r13
ram:0008b388  ld.w 0xc[r16],r12
ram:0008b38c  mov r13,r14
ram:0008b38e  add r12,r14
ram:0008b390  mov r14,r6
ram:0008b392  ld.w 0x4[r10],r11
ram:0008b396  mov 0x8b39e,lp
ram:0008b39c  jmp [r11]
ram:0008b39e  mulhi 0x18,r28,r10
ram:0008b3a2  movea 0x5b0,r29,r16
ram:0008b3a6  mov r10,r17
ram:0008b3a8  add r16,r17
ram:0008b3aa  st.w r0,0x4[r17]
ram:0008b3ae  LAB_ram_0008b3ae: add 0x1,r28
ram:0008b3b0  zxb r28
ram:0008b3b2  mov r28,r15
ram:0008b3b4  addi -0x2e,r15,r0
ram:0008b3b8  bc 0x0008b3be
ram:0008b3ba  jr 0x0008b26a
ram:0008b3be  LAB_ram_0008b3be: jarl 0x00008a18,lp
ram:0008b3c2  ld.w 0x14[sp],lp
ram:0008b3c6  ld.w 0x4[sp],r29
ram:0008b3ca  ld.w 0x8[sp],r28
ram:0008b3ce  ld.w 0xc[sp],r27
ram:0008b3d2  ld.w 0x10[sp],r26
ram:0008b3d6  addi 0x18,sp,sp
ram:0008b3da  jmp [lp]
*/
