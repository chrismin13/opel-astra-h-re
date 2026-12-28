// FUN_ram_0004f688 @ ram:0004f688  (246 bytes)

void FUN_ram_0004f688(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined1 uStack_13;
  undefined1 uStack_12;
  
  if (((param_2 != 0) && (*(char *)(param_2 + 0x17c) != '\0')) &&
     ((((*(ushort *)(param_1 + 0x31a) & 0x38) == 0 && (param_2 != param_1)) ||
      (iVar2 = (**(code **)(*(int *)(param_2 + 0x2c) + 0xdc))
                         (*(short *)(*(int *)(param_2 + 0x2c) + 0xd8) + param_2), iVar2 == 0)))) {
    local_18 = *(undefined1 *)(param_2 + 0x17c);
    uStack_17 = 0x90;
    uVar3 = ((int)*(short *)(param_1 + 0x31a) & 0x38U) >> 3;
    uVar1 = (undefined1)(uVar3 << 4);
    if (param_2 == param_1) {
      uVar1 = 0x80;
    }
    else if (uVar3 == 0) {
      iVar2 = FUN_ram_00057e3e(param_1 + 400);
      if (iVar2 == 0) {
        uVar1 = 1;
      }
      else if (iVar2 == 0x100) {
        uVar1 = 2;
      }
    }
    uStack_16 = uVar1;
    uVar1 = FUN_ram_0004e5b4(param_2);
    iVar2 = FUN_ram_0004f67c(param_2);
    if (iVar2 == *(short *)(param_2 + 0x17e)) {
      uVar1 = 0xfe;
    }
    uStack_14 = 0;
    uStack_13 = 0;
    uStack_12 = 0;
    uStack_15 = uVar1;
    cs_post_message(0x79,&local_18,7);
  }
  return;
}


/* ---- disassembly ----
ram:0004f688  addi -0x18,sp,sp
ram:0004f68c  st.w lp,0x14[sp]
ram:0004f690  st.w r27,0x10[sp]
ram:0004f694  st.w r28,0xc[sp]
ram:0004f698  st.w r29,0x8[sp]
ram:0004f69c  mov r6,r27
ram:0004f69e  mov r7,r28
ram:0004f6a0  cmp r0,r28
ram:0004f6a2  be 0x0004f768
ram:0004f6a4  ld.bu 0x17c[r28],r17
ram:0004f6a8  cmp r0,r17
ram:0004f6aa  be 0x0004f768
ram:0004f6ac  ld.h 0x31a[r27],r16
ram:0004f6b0  andi 0x38,r16,r13
ram:0004f6b4  shr 0x3,r13
ram:0004f6b6  zxb r13
ram:0004f6b8  cmp r0,r13
ram:0004f6ba  bne 0x0004f6c0
ram:0004f6bc  cmp r27,r28
ram:0004f6be  bne 0x0004f6de
ram:0004f6c0  LAB_ram_0004f6c0: ld.w 0x2c[r28],r10
ram:0004f6c4  ld.h 0xd8[r10],r17
ram:0004f6c8  ld.w 0xdc[r10],r16
ram:0004f6cc  mov 0x4f6d8,lp
ram:0004f6d2  mov r17,r6
ram:0004f6d4  add r28,r6
ram:0004f6d6  jmp [r16]
ram:0004f6d8  mov r10,r15
ram:0004f6da  cmp r0,r15
ram:0004f6dc  bne 0x0004f768
ram:0004f6de  LAB_ram_0004f6de: ld.bu 0x17c[r28],r14
ram:0004f6e2  ld.h 0x31a[r27],r12
ram:0004f6e6  movea 0x90,r0,r13
ram:0004f6ea  st.b r14,0x0[sp]
ram:0004f6ee  st.b r13,0x1[sp]
ram:0004f6f2  andi 0x38,r12,r14
ram:0004f6f6  shr 0x3,r14
ram:0004f6f8  zxb r14
ram:0004f6fa  mov r14,r29
ram:0004f6fc  shl 0x4,r29
ram:0004f6fe  zxb r29
ram:0004f700  cmp r27,r28
ram:0004f702  bne 0x0004f70a
ram:0004f704  movea 0x80,r0,r29
ram:0004f708  br 0x0004f72c
ram:0004f70a  LAB_ram_0004f70a: cmp r0,r14
ram:0004f70c  bne 0x0004f72c
ram:0004f70e  movea 0x190,r27,r6
ram:0004f712  jarl 0x00057e3e,lp
ram:0004f716  cmp r0,r10
ram:0004f718  be 0x0004f722
ram:0004f71a  addi -0x100,r10,r0
ram:0004f71e  be 0x0004f728
ram:0004f720  br 0x0004f72c
ram:0004f722  LAB_ram_0004f722: ori 0x1,r29,r29
ram:0004f726  br 0x0004f72c
ram:0004f728  LAB_ram_0004f728: ori 0x2,r29,r29
ram:0004f72c  LAB_ram_0004f72c: st.b r29,0x2[sp]
ram:0004f730  mov r28,r6
ram:0004f732  jarl 0x0004e5b4,lp
ram:0004f736  mov r10,r29
ram:0004f738  zxb r29
ram:0004f73a  mov r28,r6
ram:0004f73c  jarl 0x0004f67c,lp
ram:0004f740  ld.h 0x17e[r28],r11
ram:0004f744  cmp r11,r10
ram:0004f746  bne 0x0004f74c
ram:0004f748  movea 0xfe,r0,r29
ram:0004f74c  LAB_ram_0004f74c: st.b r29,0x3[sp]
ram:0004f750  st.b r0,0x4[sp]
ram:0004f754  st.b r0,0x5[sp]
ram:0004f758  st.b r0,0x6[sp]
ram:0004f75c  mov sp,r7
ram:0004f75e  movea 0x79,r0,r6
ram:0004f762  mov 0x7,r8
ram:0004f764  jarl 0x0003a250,lp
ram:0004f768  LAB_ram_0004f768: ld.w 0x10[sp],r27
ram:0004f76c  ld.w 0xc[sp],r28
ram:0004f770  ld.w 0x8[sp],r29
ram:0004f774  ld.w 0x14[sp],lp
ram:0004f778  addi 0x18,sp,sp
ram:0004f77c  jmp [lp]
*/
