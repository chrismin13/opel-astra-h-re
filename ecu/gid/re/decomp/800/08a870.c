// FUN_ram_0008a870 @ ram:0008a870  (422 bytes)

void FUN_ram_0008a870(int param_1,char param_2)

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
    bStack_16 = (byte)(&DAT_ram_000d8602)[uVar3 * 2];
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
            *(byte *)((uint)(byte)((char)(&DAT_ram_000d8600)[uVar3 * 2] + 0x5f) + param_1 + 0x1076))
            != 0)) {
          uVar1 = 1;
        }
        (**(code **)(iVar2 + 0x1c))
                  ((int)*(short *)(iVar2 + 0x18) + *(int *)(uVar3 * 0x18 + param_1 + 0x5bc),uVar1);
        if (*(int *)(param_1 + 0xa00) != uVar3 * 0x18 + param_1 + 0x5b0) {
          FUN_ram_0008aa16(param_1,uVar3 * 0x18 + param_1 + 0x5b0,param_2);
        }
      }
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0x2e);
  FUN_ram_00008a18();
  return;
}


/* ---- disassembly ----
ram:0008a870  addi -0x18,sp,sp
ram:0008a874  st.w lp,0x14[sp]
ram:0008a878  st.w r26,0x10[sp]
ram:0008a87c  st.w r27,0xc[sp]
ram:0008a880  st.w r28,0x8[sp]
ram:0008a884  st.w r29,0x4[sp]
ram:0008a888  mov r6,r29
ram:0008a88a  mov r7,r27
ram:0008a88c  zxb r27
ram:0008a88e  st.w r0,0xa04[r29]
ram:0008a892  st.b r0,0x1070[r29]
ram:0008a896  st.b r0,0x1071[r29]
ram:0008a89a  st.b r0,0x1072[r29]
ram:0008a89e  st.b r0,0x1073[r29]
ram:0008a8a2  mov 0x0,r28
ram:0008a8a4  LAB_ram_0008a8a4: mov r28,r16
ram:0008a8a6  shl 0x2,r16
ram:0008a8a8  mov r16,r17
ram:0008a8aa  mov 0xd8600,r14
ram:0008a8b0  mov r17,r15
ram:0008a8b2  add r14,r15
ram:0008a8b4  mov r15,r13
ram:0008a8b6  movea 0x0,sp,r12
ram:0008a8ba  ld.h 0x0[r13],r11
ram:0008a8be  st.h r11,0x0[r12]
ram:0008a8c2  ld.h 0x2[r13],r10
ram:0008a8c6  st.h r10,0x2[r12]
ram:0008a8ca  ld.bu 0x2[sp],r10
ram:0008a8ce  ld.hu 0x0[sp],r17
ram:0008a8d2  addi -0xa1,r17,r16
ram:0008a8d6  mov r16,r15
ram:0008a8d8  zxb r15
ram:0008a8da  mov r15,r11
ram:0008a8dc  movea 0x1076,r29,r13
ram:0008a8e0  mov r11,r14
ram:0008a8e2  add r13,r14
ram:0008a8e4  ld.bu 0x0[r14],r12
ram:0008a8e8  mov r10,r11
ram:0008a8ea  mov r11,r10
ram:0008a8ec  and r12,r10
ram:0008a8ee  cmp r0,r10
ram:0008a8f0  be 0x0008a8f6
ram:0008a8f2  mov 0x1,r10
ram:0008a8f4  br 0x0008a8f8
ram:0008a8f6  LAB_ram_0008a8f6: mov 0x0,r10
ram:0008a8f8  LAB_ram_0008a8f8: mov r10,r26
ram:0008a8fa  mulhi 0x18,r28,r17
ram:0008a8fe  movea 0x5b0,r29,r15
ram:0008a902  mov r17,r16
ram:0008a904  add r15,r16
ram:0008a906  ld.w 0xc[r16],r14
ram:0008a90a  cmp r0,r14
ram:0008a90c  be 0x0008a9e8
ram:0008a90e  mov r27,r13
ram:0008a910  cmp r0,r13
ram:0008a912  be 0x0008a99a
ram:0008a914  mulhi 0x18,r28,r12
ram:0008a918  movea 0x5b0,r29,r10
ram:0008a91c  mov r12,r11
ram:0008a91e  add r10,r11
ram:0008a920  ld.w 0xc[r11],r17
ram:0008a924  ld.w 0x1c[r17],r9
ram:0008a928  addi 0x18,r9,r9
ram:0008a92c  mov 0x0,r8
ram:0008a92e  ld.bu 0x5ad[r29],r16
ram:0008a932  cmp r0,r16
ram:0008a934  be 0x0008a93e
ram:0008a936  mov r26,r15
ram:0008a938  cmp r0,r15
ram:0008a93a  be 0x0008a93e
ram:0008a93c  mov 0x1,r8
ram:0008a93e  LAB_ram_0008a93e: mulhi 0x18,r28,r14
ram:0008a942  movea 0x5b0,r29,r12
ram:0008a946  mov r14,r13
ram:0008a948  add r12,r13
ram:0008a94a  ld.h 0x0[r9],r10
ram:0008a94e  ld.w 0xc[r13],r17
ram:0008a952  mov r10,r11
ram:0008a954  add r17,r11
ram:0008a956  mov r11,r6
ram:0008a958  mov r8,r16
ram:0008a95a  zxb r16
ram:0008a95c  mov r16,r15
ram:0008a95e  mov r15,r7
ram:0008a960  ld.w 0x4[r9],r14
ram:0008a964  mov 0x8a96c,lp
ram:0008a96a  jmp [r14]
ram:0008a96c  mulhi 0x18,r28,r13
ram:0008a970  movea 0x5b0,r29,r11
ram:0008a974  mov r13,r12
ram:0008a976  add r11,r12
ram:0008a978  ld.w 0xa00[r29],r10
ram:0008a97c  cmp r12,r10
ram:0008a97e  be 0x0008a9e8
ram:0008a980  mov r29,r6
ram:0008a982  mulhi 0x18,r28,r17
ram:0008a986  movea 0x5b0,r29,r15
ram:0008a98a  mov r17,r16
ram:0008a98c  add r15,r16
ram:0008a98e  mov r16,r7
ram:0008a990  mov r27,r14
ram:0008a992  mov r14,r8
ram:0008a994  jarl 0x0008aa16,lp
ram:0008a998  br 0x0008a9e8
ram:0008a99a  LAB_ram_0008a99a: mulhi 0x18,r28,r13
ram:0008a99e  movea 0x5b0,r29,r11
ram:0008a9a2  mov r13,r12
ram:0008a9a4  add r11,r12
ram:0008a9a6  ld.w 0xc[r12],r10
ram:0008a9aa  ld.w 0x1c[r10],r10
ram:0008a9ae  addi 0x30,r10,r10
ram:0008a9b2  mulhi 0x18,r28,r17
ram:0008a9b6  movea 0x5b0,r29,r15
ram:0008a9ba  mov r17,r16
ram:0008a9bc  add r15,r16
ram:0008a9be  ld.h 0x0[r10],r13
ram:0008a9c2  ld.w 0xc[r16],r12
ram:0008a9c6  mov r13,r14
ram:0008a9c8  add r12,r14
ram:0008a9ca  mov r14,r6
ram:0008a9cc  ld.w 0x4[r10],r11
ram:0008a9d0  mov 0x8a9d8,lp
ram:0008a9d6  jmp [r11]
ram:0008a9d8  mulhi 0x18,r28,r10
ram:0008a9dc  movea 0x5b0,r29,r16
ram:0008a9e0  mov r10,r17
ram:0008a9e2  add r16,r17
ram:0008a9e4  st.w r0,0x4[r17]
ram:0008a9e8  LAB_ram_0008a9e8: add 0x1,r28
ram:0008a9ea  zxb r28
ram:0008a9ec  mov r28,r15
ram:0008a9ee  addi -0x2e,r15,r0
ram:0008a9f2  bc 0x0008a9f8
ram:0008a9f4  jr 0x0008a8a4
ram:0008a9f8  LAB_ram_0008a9f8: jarl 0x00008a18,lp
ram:0008a9fc  ld.w 0x14[sp],lp
ram:0008aa00  ld.w 0x4[sp],r29
ram:0008aa04  ld.w 0x8[sp],r28
ram:0008aa08  ld.w 0xc[sp],r27
ram:0008aa0c  ld.w 0x10[sp],r26
ram:0008aa10  addi 0x18,sp,sp
ram:0008aa14  jmp [lp]
*/
