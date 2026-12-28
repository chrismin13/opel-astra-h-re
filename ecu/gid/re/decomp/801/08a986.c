// FUN_ram_0008a986 @ ram:0008a986  (340 bytes)

void FUN_ram_0008a986(int param_1,char param_2)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  
  if ((*(char *)(param_1 + 0x5ad) != '\0') || (param_2 != '\0')) {
    uVar3 = 0;
    do {
      if ((*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) != 0) &&
         (*(int *)(uVar3 * 0x18 + param_1 + 0x5b8) != 0)) {
        FUN_ram_0008546a(*(undefined4 *)(uVar3 * 0x18 + param_1 + 0x5bc));
        *(undefined1 *)(uVar3 * 0x18 + param_1 + 0x5b0) = 0;
        *(undefined4 *)(uVar3 * 0x18 + param_1 + 0x5b4) = 0;
        if (param_2 == '\0') {
          uVar2 = *(undefined1 *)(*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) + 0x18);
        }
        else {
          uVar2 = 1;
        }
        iVar1 = *(int *)(*(int *)(uVar3 * 0x18 + param_1 + 0x5b8) + 0x14);
        (**(code **)(iVar1 + 0x14))
                  ((int)*(short *)(iVar1 + 0x10) + *(int *)(uVar3 * 0x18 + param_1 + 0x5b8),uVar2);
        iVar1 = *(int *)(*(int *)(uVar3 * 0x18 + param_1 + 0x5bc) + 0x1c);
        (**(code **)(iVar1 + 0x3c))
                  ((int)*(short *)(iVar1 + 0x38) + *(int *)(uVar3 * 0x18 + param_1 + 0x5bc));
      }
      uVar3 = uVar3 + 1 & 0xff;
    } while (uVar3 < 0x2e);
  }
  return;
}


/* ---- disassembly ----
ram:0008a986  add -0x10,sp
ram:0008a988  st.w lp,0xc[sp]
ram:0008a98c  st.w r27,0x8[sp]
ram:0008a990  st.w r28,0x4[sp]
ram:0008a994  st.w r29,0x0[sp]
ram:0008a998  mov r6,r28
ram:0008a99a  mov r7,r27
ram:0008a99c  zxb r27
ram:0008a99e  ld.bu 0x5ad[r28],r17
ram:0008a9a2  cmp r0,r17
ram:0008a9a4  bne 0x0008a9b0
ram:0008a9a6  mov r27,r16
ram:0008a9a8  cmp r0,r16
ram:0008a9aa  bne 0x0008a9b0
ram:0008a9ac  jr 0x0008aac4
ram:0008a9b0  LAB_ram_0008a9b0: mov 0x0,r29
ram:0008a9b2  LAB_ram_0008a9b2: mulhi 0x18,r29,r15
ram:0008a9b6  movea 0x5b0,r28,r13
ram:0008a9ba  mov r15,r14
ram:0008a9bc  add r13,r14
ram:0008a9be  ld.w 0xc[r14],r12
ram:0008a9c2  cmp r0,r12
ram:0008a9c4  be 0x0008aab4
ram:0008a9c6  mulhi 0x18,r29,r11
ram:0008a9ca  movea 0x5b0,r28,r17
ram:0008a9ce  mov r11,r10
ram:0008a9d0  add r17,r10
ram:0008a9d2  ld.w 0x8[r10],r16
ram:0008a9d6  cmp r0,r16
ram:0008a9d8  be 0x0008aab4
ram:0008a9da  mulhi 0x18,r29,r15
ram:0008a9de  movea 0x5b0,r28,r13
ram:0008a9e2  mov r15,r14
ram:0008a9e4  add r13,r14
ram:0008a9e6  ld.w 0xc[r14],r6
ram:0008a9ea  jarl 0x0008546a,lp
ram:0008a9ee  mulhi 0x18,r29,r12
ram:0008a9f2  movea 0x5b0,r28,r10
ram:0008a9f6  mov r12,r11
ram:0008a9f8  add r10,r11
ram:0008a9fa  st.b r0,0x0[r11]
ram:0008a9fe  mulhi 0x18,r29,r17
ram:0008aa02  movea 0x5b0,r28,r15
ram:0008aa06  mov r17,r16
ram:0008aa08  add r15,r16
ram:0008aa0a  st.w r0,0x4[r16]
ram:0008aa0e  mov r27,r14
ram:0008aa10  cmp r0,r14
ram:0008aa12  be 0x0008aa18
ram:0008aa14  mov 0x1,r10
ram:0008aa16  br 0x0008aa32
ram:0008aa18  LAB_ram_0008aa18: mulhi 0x18,r29,r13
ram:0008aa1c  movea 0x5b0,r28,r11
ram:0008aa20  mov r13,r12
ram:0008aa22  add r11,r12
ram:0008aa24  ld.w 0xc[r12],r10
ram:0008aa28  ld.bu 0x18[r10],r10
ram:0008aa2c  mov r10,r17
ram:0008aa2e  zxb r17
ram:0008aa30  mov r17,r10
ram:0008aa32  LAB_ram_0008aa32: mov r10,r8
ram:0008aa34  mulhi 0x18,r29,r16
ram:0008aa38  movea 0x5b0,r28,r14
ram:0008aa3c  mov r16,r15
ram:0008aa3e  add r14,r15
ram:0008aa40  ld.w 0x8[r15],r13
ram:0008aa44  ld.w 0x14[r13],r9
ram:0008aa48  addi 0x10,r9,r9
ram:0008aa4c  mulhi 0x18,r29,r12
ram:0008aa50  movea 0x5b0,r28,r10
ram:0008aa54  mov r12,r11
ram:0008aa56  add r10,r11
ram:0008aa58  ld.h 0x0[r9],r16
ram:0008aa5c  ld.w 0x8[r11],r15
ram:0008aa60  mov r16,r17
ram:0008aa62  add r15,r17
ram:0008aa64  mov r17,r6
ram:0008aa66  mov r8,r14
ram:0008aa68  mov r14,r7
ram:0008aa6a  ld.w 0x4[r9],r13
ram:0008aa6e  mov 0x8aa76,lp
ram:0008aa74  jmp [r13]
ram:0008aa76  mulhi 0x18,r29,r12
ram:0008aa7a  movea 0x5b0,r28,r10
ram:0008aa7e  mov r12,r11
ram:0008aa80  add r10,r11
ram:0008aa82  ld.w 0xc[r11],r17
ram:0008aa86  ld.w 0x1c[r17],r9
ram:0008aa8a  addi 0x38,r9,r9
ram:0008aa8e  mulhi 0x18,r29,r16
ram:0008aa92  movea 0x5b0,r28,r14
ram:0008aa96  mov r16,r15
ram:0008aa98  add r14,r15
ram:0008aa9a  ld.h 0x0[r9],r12
ram:0008aa9e  ld.w 0xc[r15],r11
ram:0008aaa2  mov r12,r13
ram:0008aaa4  add r11,r13
ram:0008aaa6  mov r13,r6
ram:0008aaa8  ld.w 0x4[r9],r10
ram:0008aaac  mov 0x8aab4,lp
ram:0008aab2  jmp [r10]
ram:0008aab4  LAB_ram_0008aab4: add 0x1,r29
ram:0008aab6  zxb r29
ram:0008aab8  mov r29,r17
ram:0008aaba  addi -0x2e,r17,r0
ram:0008aabe  bc 0x0008aac4
ram:0008aac0  jr 0x0008a9b2
ram:0008aac4  LAB_ram_0008aac4: ld.w 0xc[sp],lp
ram:0008aac8  ld.w 0x0[sp],r29
ram:0008aacc  ld.w 0x4[sp],r28
ram:0008aad0  ld.w 0x8[sp],r27
ram:0008aad4  addi 0x10,sp,sp
ram:0008aad8  jmp [lp]
*/
