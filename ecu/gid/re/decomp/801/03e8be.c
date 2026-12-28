// FUN_ram_0003e8be @ ram:0003e8be  (578 bytes)

void FUN_ram_0003e8be(int param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  for (uVar6 = 0; uVar6 < *(byte *)(param_1 + 100); uVar6 = uVar6 + 1 & 0xff) {
    if (*(char *)(uVar6 * 0xc + param_1 + 0x6d) != '\0') {
      uVar5 = (uint)*(byte *)(uVar6 * 0xc + param_1 + 0x6c);
      iVar4 = *(int *)(*(int *)(uVar6 * 4 + param_1) + 4);
      uVar2 = (**(code **)(iVar4 + 0x1c))
                        ((int)*(short *)(iVar4 + 0x18) + *(int *)(uVar6 * 4 + param_1),uVar5,
                         param_2 - *(int *)(uVar6 * 0xc + param_1 + 0x74),param_2 - param_3);
      if (uVar2 != uVar5) {
        bVar1 = false;
        if (uVar2 < uVar5) {
          iVar4 = (int)(char)((char)uVar6 + '\x01');
          while ((!bVar1 && (iVar4 < (int)(uint)*(byte *)(param_1 + 100)))) {
            if (*(byte *)(iVar4 * 0xc + param_1 + 0x6c) == uVar2) {
              bVar1 = true;
            }
            else {
              iVar4 = (int)(char)((char)iVar4 + '\x01');
            }
          }
        }
        else {
          iVar4 = (int)(char)((char)uVar6 + -1);
          while ((!bVar1 && (-1 < iVar4))) {
            if (*(byte *)(iVar4 * 0xc + param_1 + 0x6c) == uVar2) {
              bVar1 = true;
            }
            else {
              iVar4 = (int)(char)((char)iVar4 + -1);
            }
          }
        }
        if (bVar1) {
          *(undefined1 *)(iVar4 * 0xc + param_1 + 0x6d) =
               *(undefined1 *)(uVar6 * 0xc + param_1 + 0x6d);
          *(undefined1 *)(iVar4 * 0xc + param_1 + 0x6f) =
               *(undefined1 *)(uVar6 * 0xc + param_1 + 0x6f);
          *(undefined1 *)(iVar4 * 0xc + param_1 + 0x6e) =
               *(undefined1 *)(uVar6 * 0xc + param_1 + 0x6e);
          *(undefined1 *)(iVar4 * 0xc + param_1 + 0x70) =
               *(undefined1 *)(uVar6 * 0xc + param_1 + 0x70);
          *(int *)(iVar4 * 0xc + param_1 + 0x74) = param_2;
          *(undefined1 *)(uVar6 * 0xc + param_1 + 0x6d) = 0;
          FUN_ram_0003eb00(param_1);
        }
        else {
          uVar3 = FUN_ram_0003c54a();
          FUN_ram_0002ea64(uVar3,1);
          log_printf("The new scheduled priority=%d is not found",uVar2);
        }
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:0003e8be  addi -0x20,sp,sp
ram:0003e8c2  st.w lp,0x1c[sp]
ram:0003e8c6  st.w r23,0x18[sp]
ram:0003e8ca  st.w r24,0x14[sp]
ram:0003e8ce  st.w r25,0x10[sp]
ram:0003e8d2  st.w r26,0xc[sp]
ram:0003e8d6  st.w r27,0x8[sp]
ram:0003e8da  st.w r28,0x4[sp]
ram:0003e8de  st.w r29,0x0[sp]
ram:0003e8e2  mov r6,r29
ram:0003e8e4  mov r7,r24
ram:0003e8e6  mov r8,r23
ram:0003e8e8  mov 0x0,r28
ram:0003e8ea  jr 0x0003eacc
ram:0003e8ee  LAB_ram_0003e8ee: mulhi 0xc,r28,r17
ram:0003e8f2  movea 0x6c,r29,r15
ram:0003e8f6  mov r17,r16
ram:0003e8f8  add r15,r16
ram:0003e8fa  ld.bu 0x1[r16],r14
ram:0003e8fe  cmp r0,r14
ram:0003e900  bne 0x0003e906
ram:0003e902  jr 0x0003eac8
ram:0003e906  LAB_ram_0003e906: mulhi 0xc,r28,r13
ram:0003e90a  movea 0x6c,r29,r11
ram:0003e90e  mov r13,r12
ram:0003e910  add r11,r12
ram:0003e912  ld.bu 0x0[r12],r26
ram:0003e916  mulhi 0xc,r28,r10
ram:0003e91a  movea 0x6c,r29,r16
ram:0003e91e  mov r10,r17
ram:0003e920  add r16,r17
ram:0003e922  ld.w 0x8[r17],r15
ram:0003e926  mov r24,r27
ram:0003e928  sub r15,r27
ram:0003e92a  mov r24,r25
ram:0003e92c  sub r23,r25
ram:0003e92e  mov r28,r13
ram:0003e930  shl 0x2,r13
ram:0003e932  mov r13,r14
ram:0003e934  mov r14,r12
ram:0003e936  add r29,r12
ram:0003e938  ld.w 0x0[r12],r11
ram:0003e93c  ld.w 0x4[r11],r11
ram:0003e940  addi 0x18,r11,r11
ram:0003e944  mov r28,r17
ram:0003e946  shl 0x2,r17
ram:0003e948  mov r17,r10
ram:0003e94a  mov r10,r16
ram:0003e94c  add r29,r16
ram:0003e94e  ld.h 0x0[r11],r14
ram:0003e952  ld.w 0x0[r16],r13
ram:0003e956  mov r14,r15
ram:0003e958  add r13,r15
ram:0003e95a  mov r15,r6
ram:0003e95c  mov r26,r12
ram:0003e95e  mov r12,r7
ram:0003e960  mov r27,r8
ram:0003e962  mov r25,r9
ram:0003e964  ld.w 0x4[r11],r11
ram:0003e968  mov 0x3e970,lp
ram:0003e96e  jmp [r11]
ram:0003e970  mov r10,r27
ram:0003e972  mov r27,r10
ram:0003e974  mov r26,r17
ram:0003e976  cmp r17,r10
ram:0003e978  bne 0x0003e97e
ram:0003e97a  jr 0x0003eac8
ram:0003e97e  LAB_ram_0003e97e: mov 0x0,r8
ram:0003e980  mov 0x0,r9
ram:0003e982  mov r27,r16
ram:0003e984  mov r26,r15
ram:0003e986  cmp r15,r16
ram:0003e988  bnc 0x0003e9c8
ram:0003e98a  mov r28,r14
ram:0003e98c  addi 0x1,r14,r13
ram:0003e990  mov r13,r12
ram:0003e992  sxb r12
ram:0003e994  mov r12,r9
ram:0003e996  br 0x0003e9b6
ram:0003e998  LAB_ram_0003e998: mulhi 0xc,r9,r11
ram:0003e99c  movea 0x6c,r29,r17
ram:0003e9a0  mov r11,r10
ram:0003e9a2  add r17,r10
ram:0003e9a4  ld.bu 0x0[r10],r16
ram:0003e9a8  mov r27,r15
ram:0003e9aa  cmp r15,r16
ram:0003e9ac  bne 0x0003e9b2
ram:0003e9ae  mov 0x1,r8
ram:0003e9b0  br 0x0003e9b6
ram:0003e9b2  LAB_ram_0003e9b2: add 0x1,r9
ram:0003e9b4  sxb r9
ram:0003e9b6  LAB_ram_0003e9b6: mov r8,r14
ram:0003e9b8  cmp r0,r14
ram:0003e9ba  bne 0x0003ea00
ram:0003e9bc  mov r9,r13
ram:0003e9be  ld.bu 0x64[r29],r12
ram:0003e9c2  cmp r12,r13
ram:0003e9c4  blt 0x0003e998
ram:0003e9c6  br 0x0003ea00
ram:0003e9c8  LAB_ram_0003e9c8: mov r28,r11
ram:0003e9ca  addi -0x1,r11,r10
ram:0003e9ce  mov r10,r17
ram:0003e9d0  sxb r17
ram:0003e9d2  mov r17,r9
ram:0003e9d4  br 0x0003e9f4
ram:0003e9d6  LAB_ram_0003e9d6: mulhi 0xc,r9,r16
ram:0003e9da  movea 0x6c,r29,r14
ram:0003e9de  mov r16,r15
ram:0003e9e0  add r14,r15
ram:0003e9e2  ld.bu 0x0[r15],r13
ram:0003e9e6  mov r27,r12
ram:0003e9e8  cmp r12,r13
ram:0003e9ea  bne 0x0003e9f0
ram:0003e9ec  mov 0x1,r8
ram:0003e9ee  br 0x0003e9f4
ram:0003e9f0  LAB_ram_0003e9f0: add -0x1,r9
ram:0003e9f2  sxb r9
ram:0003e9f4  LAB_ram_0003e9f4: mov r8,r11
ram:0003e9f6  cmp r0,r11
ram:0003e9f8  bne 0x0003ea00
ram:0003e9fa  mov r9,r10
ram:0003e9fc  cmp r0,r10
ram:0003e9fe  bge 0x0003e9d6
ram:0003ea00  LAB_ram_0003ea00: mov r8,r17
ram:0003ea02  cmp r0,r17
ram:0003ea04  be 0x0003eaae
ram:0003ea06  mulhi 0xc,r9,r16
ram:0003ea0a  movea 0x6c,r29,r14
ram:0003ea0e  mov r16,r15
ram:0003ea10  add r14,r15
ram:0003ea12  mulhi 0xc,r28,r13
ram:0003ea16  movea 0x6c,r29,r11
ram:0003ea1a  mov r13,r12
ram:0003ea1c  add r11,r12
ram:0003ea1e  ld.bu 0x1[r12],r10
ram:0003ea22  st.b r10,0x1[r15]
ram:0003ea26  mulhi 0xc,r9,r17
ram:0003ea2a  movea 0x6c,r29,r15
ram:0003ea2e  mov r17,r16
ram:0003ea30  add r15,r16
ram:0003ea32  mulhi 0xc,r28,r14
ram:0003ea36  movea 0x6c,r29,r12
ram:0003ea3a  mov r14,r13
ram:0003ea3c  add r12,r13
ram:0003ea3e  ld.bu 0x3[r13],r11
ram:0003ea42  st.b r11,0x3[r16]
ram:0003ea46  mulhi 0xc,r9,r10
ram:0003ea4a  movea 0x6c,r29,r16
ram:0003ea4e  mov r10,r17
ram:0003ea50  add r16,r17
ram:0003ea52  mulhi 0xc,r28,r15
ram:0003ea56  movea 0x6c,r29,r13
ram:0003ea5a  mov r15,r14
ram:0003ea5c  add r13,r14
ram:0003ea5e  ld.bu 0x2[r14],r12
ram:0003ea62  st.b r12,0x2[r17]
ram:0003ea66  mulhi 0xc,r9,r11
ram:0003ea6a  movea 0x6c,r29,r17
ram:0003ea6e  mov r11,r10
ram:0003ea70  add r17,r10
ram:0003ea72  mulhi 0xc,r28,r16
ram:0003ea76  movea 0x6c,r29,r14
ram:0003ea7a  mov r16,r15
ram:0003ea7c  add r14,r15
ram:0003ea7e  ld.bu 0x4[r15],r13
ram:0003ea82  st.b r13,0x4[r10]
ram:0003ea86  mulhi 0xc,r9,r12
ram:0003ea8a  movea 0x6c,r29,r10
ram:0003ea8e  mov r12,r11
ram:0003ea90  add r10,r11
ram:0003ea92  st.w r24,0x8[r11]
ram:0003ea96  mulhi 0xc,r28,r17
ram:0003ea9a  movea 0x6c,r29,r15
ram:0003ea9e  mov r17,r16
ram:0003eaa0  add r15,r16
ram:0003eaa2  st.b r0,0x1[r16]
ram:0003eaa6  mov r29,r6
ram:0003eaa8  jarl 0x0003eb00,lp
ram:0003eaac  br 0x0003eac8
ram:0003eaae  LAB_ram_0003eaae: jarl 0x0003c54a,lp
ram:0003eab2  mov r10,r6
ram:0003eab4  mov 0x1,r7
ram:0003eab6  jarl 0x0002ea64,lp
ram:0003eaba  mov r27,r14
ram:0003eabc  mov r14,r7
ram:0003eabe  mov 0xcb828,r6
ram:0003eac4  jarl 0x0002eac0,lp
ram:0003eac8  LAB_ram_0003eac8: add 0x1,r28
ram:0003eaca  zxb r28
ram:0003eacc  LAB_ram_0003eacc: mov r28,r13
ram:0003eace  ld.bu 0x64[r29],r12
ram:0003ead2  cmp r12,r13
ram:0003ead4  bnc 0x0003eada
ram:0003ead6  jr 0x0003e8ee
ram:0003eada  LAB_ram_0003eada: ld.w 0x1c[sp],lp
ram:0003eade  ld.w 0x0[sp],r29
ram:0003eae2  ld.w 0x4[sp],r28
ram:0003eae6  ld.w 0x8[sp],r27
ram:0003eaea  ld.w 0xc[sp],r26
ram:0003eaee  ld.w 0x10[sp],r25
ram:0003eaf2  ld.w 0x14[sp],r24
ram:0003eaf6  ld.w 0x18[sp],r23
ram:0003eafa  addi 0x20,sp,sp
ram:0003eafe  jmp [lp]
*/
