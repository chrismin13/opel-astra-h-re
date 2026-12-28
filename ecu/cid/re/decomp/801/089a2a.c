// CFuCC_RunMonitors @ ram:00089a2a  (422 bytes)

/* Runs all 46 entries; ignition off clears them */

void CFuCC_RunMonitors(int param_1,char param_2)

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
    bStack_16 = (byte)(&DAT_ram_000d5126)[uVar3 * 2];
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
            *(byte *)((uint)(byte)((char)(&DAT_ram_000d5124)[uVar3 * 2] + 0x5f) + param_1 + 0x1076))
            != 0)) {
          uVar1 = 1;
        }
        (**(code **)(iVar2 + 0x1c))
                  ((int)*(short *)(iVar2 + 0x18) + *(int *)(uVar3 * 0x18 + param_1 + 0x5bc),uVar1);
        if (*(int *)(param_1 + 0xa00) != uVar3 * 0x18 + param_1 + 0x5b0) {
          CFuCC_UpdateEntry(param_1,uVar3 * 0x18 + param_1 + 0x5b0,param_2);
        }
      }
    }
    uVar3 = uVar3 + 1 & 0xff;
  } while (uVar3 < 0x2e);
  os_schedule();
  return;
}


/* ---- disassembly ----
ram:00089a2a  addi -0x18,sp,sp
ram:00089a2e  st.w lp,0x14[sp]
ram:00089a32  st.w r26,0x10[sp]
ram:00089a36  st.w r27,0xc[sp]
ram:00089a3a  st.w r28,0x8[sp]
ram:00089a3e  st.w r29,0x4[sp]
ram:00089a42  mov r6,r29
ram:00089a44  mov r7,r27
ram:00089a46  zxb r27
ram:00089a48  st.w r0,0xa04[r29]
ram:00089a4c  st.b r0,0x1070[r29]
ram:00089a50  st.b r0,0x1071[r29]
ram:00089a54  st.b r0,0x1072[r29]
ram:00089a58  st.b r0,0x1073[r29]
ram:00089a5c  mov 0x0,r28
ram:00089a5e  LAB_ram_00089a5e: mov r28,r16
ram:00089a60  shl 0x2,r16
ram:00089a62  mov r16,r17
ram:00089a64  mov 0xd5124,r14
ram:00089a6a  mov r17,r15
ram:00089a6c  add r14,r15
ram:00089a6e  mov r15,r13
ram:00089a70  movea 0x0,sp,r12
ram:00089a74  ld.h 0x0[r13],r11
ram:00089a78  st.h r11,0x0[r12]
ram:00089a7c  ld.h 0x2[r13],r10
ram:00089a80  st.h r10,0x2[r12]
ram:00089a84  ld.bu 0x2[sp],r10
ram:00089a88  ld.hu 0x0[sp],r17
ram:00089a8c  addi -0xa1,r17,r16
ram:00089a90  mov r16,r15
ram:00089a92  zxb r15
ram:00089a94  mov r15,r11
ram:00089a96  movea 0x1076,r29,r13
ram:00089a9a  mov r11,r14
ram:00089a9c  add r13,r14
ram:00089a9e  ld.bu 0x0[r14],r12
ram:00089aa2  mov r10,r11
ram:00089aa4  mov r11,r10
ram:00089aa6  and r12,r10
ram:00089aa8  cmp r0,r10
ram:00089aaa  be 0x00089ab0
ram:00089aac  mov 0x1,r10
ram:00089aae  br 0x00089ab2
ram:00089ab0  LAB_ram_00089ab0: mov 0x0,r10
ram:00089ab2  LAB_ram_00089ab2: mov r10,r26
ram:00089ab4  mulhi 0x18,r28,r17
ram:00089ab8  movea 0x5b0,r29,r15
ram:00089abc  mov r17,r16
ram:00089abe  add r15,r16
ram:00089ac0  ld.w 0xc[r16],r14
ram:00089ac4  cmp r0,r14
ram:00089ac6  be 0x00089ba2
ram:00089ac8  mov r27,r13
ram:00089aca  cmp r0,r13
ram:00089acc  be 0x00089b54
ram:00089ace  mulhi 0x18,r28,r12
ram:00089ad2  movea 0x5b0,r29,r10
ram:00089ad6  mov r12,r11
ram:00089ad8  add r10,r11
ram:00089ada  ld.w 0xc[r11],r17
ram:00089ade  ld.w 0x1c[r17],r9
ram:00089ae2  addi 0x18,r9,r9
ram:00089ae6  mov 0x0,r8
ram:00089ae8  ld.bu 0x5ad[r29],r16
ram:00089aec  cmp r0,r16
ram:00089aee  be 0x00089af8
ram:00089af0  mov r26,r15
ram:00089af2  cmp r0,r15
ram:00089af4  be 0x00089af8
ram:00089af6  mov 0x1,r8
ram:00089af8  LAB_ram_00089af8: mulhi 0x18,r28,r14
ram:00089afc  movea 0x5b0,r29,r12
ram:00089b00  mov r14,r13
ram:00089b02  add r12,r13
ram:00089b04  ld.h 0x0[r9],r10
ram:00089b08  ld.w 0xc[r13],r17
ram:00089b0c  mov r10,r11
ram:00089b0e  add r17,r11
ram:00089b10  mov r11,r6
ram:00089b12  mov r8,r16
ram:00089b14  zxb r16
ram:00089b16  mov r16,r15
ram:00089b18  mov r15,r7
ram:00089b1a  ld.w 0x4[r9],r14
ram:00089b1e  mov 0x89b26,lp
ram:00089b24  jmp [r14]
ram:00089b26  mulhi 0x18,r28,r13
ram:00089b2a  movea 0x5b0,r29,r11
ram:00089b2e  mov r13,r12
ram:00089b30  add r11,r12
ram:00089b32  ld.w 0xa00[r29],r10
ram:00089b36  cmp r12,r10
ram:00089b38  be 0x00089ba2
ram:00089b3a  mov r29,r6
ram:00089b3c  mulhi 0x18,r28,r17
ram:00089b40  movea 0x5b0,r29,r15
ram:00089b44  mov r17,r16
ram:00089b46  add r15,r16
ram:00089b48  mov r16,r7
ram:00089b4a  mov r27,r14
ram:00089b4c  mov r14,r8
ram:00089b4e  jarl 0x00089bd0,lp
ram:00089b52  br 0x00089ba2
ram:00089b54  LAB_ram_00089b54: mulhi 0x18,r28,r13
ram:00089b58  movea 0x5b0,r29,r11
ram:00089b5c  mov r13,r12
ram:00089b5e  add r11,r12
ram:00089b60  ld.w 0xc[r12],r10
ram:00089b64  ld.w 0x1c[r10],r10
ram:00089b68  addi 0x30,r10,r10
ram:00089b6c  mulhi 0x18,r28,r17
ram:00089b70  movea 0x5b0,r29,r15
ram:00089b74  mov r17,r16
ram:00089b76  add r15,r16
ram:00089b78  ld.h 0x0[r10],r13
ram:00089b7c  ld.w 0xc[r16],r12
ram:00089b80  mov r13,r14
ram:00089b82  add r12,r14
ram:00089b84  mov r14,r6
ram:00089b86  ld.w 0x4[r10],r11
ram:00089b8a  mov 0x89b92,lp
ram:00089b90  jmp [r11]
ram:00089b92  mulhi 0x18,r28,r10
ram:00089b96  movea 0x5b0,r29,r16
ram:00089b9a  mov r10,r17
ram:00089b9c  add r16,r17
ram:00089b9e  st.w r0,0x4[r17]
ram:00089ba2  LAB_ram_00089ba2: add 0x1,r28
ram:00089ba4  zxb r28
ram:00089ba6  mov r28,r15
ram:00089ba8  addi -0x2e,r15,r0
ram:00089bac  bc 0x00089bb2
ram:00089bae  jr 0x00089a5e
ram:00089bb2  LAB_ram_00089bb2: jarl 0x00008ac0,lp
ram:00089bb6  ld.w 0x14[sp],lp
ram:00089bba  ld.w 0x4[sp],r29
ram:00089bbe  ld.w 0x8[sp],r28
ram:00089bc2  ld.w 0xc[sp],r27
ram:00089bc6  ld.w 0x10[sp],r26
ram:00089bca  addi 0x18,sp,sp
ram:00089bce  jmp [lp]
*/
