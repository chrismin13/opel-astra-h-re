// FUN_ram_0008b0de @ ram:0008b0de  (412 bytes)

void FUN_ram_0008b0de(undefined4 param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_94 [16];
  undefined1 auStack_84 [16];
  undefined1 auStack_74 [16];
  undefined1 auStack_64 [16];
  undefined1 *puStack_54;
  undefined1 *puStack_50;
  undefined1 *puStack_4c;
  undefined1 *puStack_48;
  undefined2 local_44;
  undefined1 auStack_42 [2];
  int iStack_40;
  undefined1 auStack_3c [40];
  
  uVar3 = FUN_ram_0009e864();
  iVar4 = FUN_ram_0009e938(uVar3);
  uVar5 = 0;
  do {
    uVar3 = FUN_ram_0008592a();
    uVar2 = FUN_ram_0008596e(uVar3,uVar5);
    *(undefined2 *)(auStack_42 + uVar5 * 0xc + -2) = uVar2;
    uVar3 = FUN_ram_0008592a();
    uVar1 = FUN_ram_00085ac8(uVar3,uVar5);
    auStack_3c[uVar5 * 0xc] = uVar1;
    if (iVar4 == 0) {
      FUN_ram_000873f8(*(undefined2 *)(auStack_42 + uVar5 * 0xc + -2),auStack_42 + uVar5 * 0xc,
                       auStack_42 + uVar5 * 0xc + 1);
    }
    else if (((iVar4 == 1) || (iVar4 == 2)) || (iVar4 == 3)) {
      FUN_ram_0008742c(*(undefined2 *)(auStack_42 + uVar5 * 0xc + -2),auStack_42 + uVar5 * 0xc,
                       auStack_42 + uVar5 * 0xc + 1);
    }
    *(int *)(auStack_3c + uVar5 * 0xc + -4) = iVar4;
    FUN_ram_000861ec(auStack_42 + uVar5 * 0xc + -2,uVar5);
    uVar5 = uVar5 + 1 & 0xff;
  } while (uVar5 < 4);
  FUN_ram_0008a6e4(param_1,&local_44,0,auStack_64);
  puStack_54 = auStack_64;
  FUN_ram_0008a6e4(param_1,&local_44,1,auStack_74);
  puStack_50 = auStack_74;
  FUN_ram_0008a6e4(param_1,&local_44,2,auStack_84);
  puStack_4c = auStack_84;
  FUN_ram_0008a6e4(param_1,&local_44,3,auStack_94);
  puStack_48 = auStack_94;
  cs_post_message(0x10d,&puStack_54,0x10);
  return;
}


/* ---- disassembly ----
ram:0008b0de  addi -0x94,sp,sp
ram:0008b0e2  st.w lp,0x90[sp]
ram:0008b0e6  st.w r26,0x8c[sp]
ram:0008b0ea  st.w r27,0x88[sp]
ram:0008b0ee  st.w r28,0x84[sp]
ram:0008b0f2  st.w r29,0x80[sp]
ram:0008b0f6  mov r6,r27
ram:0008b0f8  jarl 0x0009e864,lp
ram:0008b0fc  mov r10,r6
ram:0008b0fe  jarl 0x0009e938,lp
ram:0008b102  mov r10,r28
ram:0008b104  mov 0x0,r29
ram:0008b106  LAB_ram_0008b106: mulhi 0xc,r29,r10
ram:0008b10a  movea 0x50,sp,r11
ram:0008b10e  mov r10,r26
ram:0008b110  add r11,r26
ram:0008b112  jarl 0x0008592a,lp
ram:0008b116  mov r10,r6
ram:0008b118  mov r29,r17
ram:0008b11a  mov r17,r7
ram:0008b11c  jarl 0x0008596e,lp
ram:0008b120  st.h r10,0x0[r26]
ram:0008b124  mulhi 0xc,r29,r10
ram:0008b128  movea 0x50,sp,r11
ram:0008b12c  mov r10,r26
ram:0008b12e  add r11,r26
ram:0008b130  jarl 0x0008592a,lp
ram:0008b134  mov r10,r6
ram:0008b136  mov r29,r16
ram:0008b138  mov r16,r7
ram:0008b13a  jarl 0x00085ac8,lp
ram:0008b13e  st.b r10,0x8[r26]
ram:0008b142  cmp r0,r28
ram:0008b144  bne 0x0008b17e
ram:0008b146  mulhi 0xc,r29,r15
ram:0008b14a  movea 0x50,sp,r13
ram:0008b14e  mov r15,r14
ram:0008b150  add r13,r14
ram:0008b152  ld.hu 0x0[r14],r12
ram:0008b156  mov r12,r6
ram:0008b158  mulhi 0xc,r29,r11
ram:0008b15c  movea 0x50,sp,r17
ram:0008b160  mov r11,r10
ram:0008b162  add r17,r10
ram:0008b164  movea 0x2,r10,r7
ram:0008b168  mulhi 0xc,r29,r16
ram:0008b16c  movea 0x50,sp,r14
ram:0008b170  mov r16,r15
ram:0008b172  add r14,r15
ram:0008b174  movea 0x3,r15,r8
ram:0008b178  jarl 0x000873f8,lp
ram:0008b17c  br 0x0008b1c0
ram:0008b17e  LAB_ram_0008b17e: cmp 0x1,r28
ram:0008b180  be 0x0008b18a
ram:0008b182  cmp 0x2,r28
ram:0008b184  be 0x0008b18a
ram:0008b186  cmp 0x3,r28
ram:0008b188  bne 0x0008b1c0
ram:0008b18a  LAB_ram_0008b18a: mulhi 0xc,r29,r13
ram:0008b18e  movea 0x50,sp,r11
ram:0008b192  mov r13,r12
ram:0008b194  add r11,r12
ram:0008b196  ld.hu 0x0[r12],r10
ram:0008b19a  mov r10,r6
ram:0008b19c  mulhi 0xc,r29,r17
ram:0008b1a0  movea 0x50,sp,r15
ram:0008b1a4  mov r17,r16
ram:0008b1a6  add r15,r16
ram:0008b1a8  movea 0x2,r16,r7
ram:0008b1ac  mulhi 0xc,r29,r14
ram:0008b1b0  movea 0x50,sp,r12
ram:0008b1b4  mov r14,r13
ram:0008b1b6  add r12,r13
ram:0008b1b8  movea 0x3,r13,r8
ram:0008b1bc  jarl 0x0008742c,lp
ram:0008b1c0  LAB_ram_0008b1c0: mulhi 0xc,r29,r11
ram:0008b1c4  movea 0x50,sp,r17
ram:0008b1c8  mov r11,r10
ram:0008b1ca  add r17,r10
ram:0008b1cc  st.w r28,0x4[r10]
ram:0008b1d0  mulhi 0xc,r29,r16
ram:0008b1d4  movea 0x50,sp,r14
ram:0008b1d8  mov r16,r15
ram:0008b1da  add r14,r15
ram:0008b1dc  mov r15,r6
ram:0008b1de  mov r29,r13
ram:0008b1e0  mov r13,r7
ram:0008b1e2  jarl 0x000861ec,lp
ram:0008b1e6  add 0x1,r29
ram:0008b1e8  zxb r29
ram:0008b1ea  mov r29,r12
ram:0008b1ec  cmp 0x4,r12
ram:0008b1ee  bc 0x0008b106
ram:0008b1f0  mov r27,r6
ram:0008b1f2  movea 0x50,sp,r7
ram:0008b1f6  mov 0x0,r8
ram:0008b1f8  movea 0x30,sp,r9
ram:0008b1fc  jarl 0x0008a6e4,lp
ram:0008b200  movea 0x30,sp,r11
ram:0008b204  st.w r11,0x40[sp]
ram:0008b208  mov r27,r6
ram:0008b20a  movea 0x50,sp,r7
ram:0008b20e  mov 0x1,r8
ram:0008b210  movea 0x20,sp,r9
ram:0008b214  jarl 0x0008a6e4,lp
ram:0008b218  movea 0x20,sp,r10
ram:0008b21c  st.w r10,0x44[sp]
ram:0008b220  mov r27,r6
ram:0008b222  movea 0x50,sp,r7
ram:0008b226  mov 0x2,r8
ram:0008b228  movea 0x10,sp,r9
ram:0008b22c  jarl 0x0008a6e4,lp
ram:0008b230  movea 0x10,sp,r17
ram:0008b234  st.w r17,0x48[sp]
ram:0008b238  mov r27,r6
ram:0008b23a  movea 0x50,sp,r7
ram:0008b23e  mov 0x3,r8
ram:0008b240  movea 0x0,sp,r9
ram:0008b244  jarl 0x0008a6e4,lp
ram:0008b248  movea 0x0,sp,r16
ram:0008b24c  st.w r16,0x4c[sp]
ram:0008b250  movea 0x40,sp,r7
ram:0008b254  movea 0x10d,r0,r6
ram:0008b258  movea 0x10,r0,r8
ram:0008b25c  jarl 0x0003a4e6,lp
ram:0008b260  ld.w 0x90[sp],lp
ram:0008b264  ld.w 0x80[sp],r29
ram:0008b268  ld.w 0x84[sp],r28
ram:0008b26c  ld.w 0x88[sp],r27
ram:0008b270  ld.w 0x8c[sp],r26
ram:0008b274  addi 0x94,sp,sp
ram:0008b278  jmp [lp]
*/
