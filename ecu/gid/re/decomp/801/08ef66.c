// FUN_ram_0008ef66 @ ram:0008ef66  (188 bytes)

undefined1 FUN_ram_0008ef66(int param_1,uint param_2,uint param_3)

{
  undefined1 uVar1;
  int *piVar2;
  
  param_2 = param_2 & 0xff;
  param_3 = param_3 & 0xff;
  if (param_2 == 0) {
    if (((param_3 != 0) && (param_3 < 7)) && (*(int *)(param_3 * 4 + param_1 + 8) != 0)) {
      menu_set_cursor(param_1,param_3);
    }
  }
  else if ((((param_2 != 0) && (param_2 < 7)) && (*(int *)(param_2 * 4 + param_1 + 8) != 0)) &&
          (piVar2 = *(int **)(*(int *)(param_2 * 4 + param_1 + 8) + 0x110), piVar2 != (int *)0x0)) {
    uVar1 = (**(code **)(*piVar2 + 0x3c))((int)*(short *)(*piVar2 + 0x38) + (int)piVar2,param_3);
    return uVar1;
  }
  return 0;
}


/* ---- disassembly ----
ram:0008ef66  add -0x4,sp
ram:0008ef68  st.w lp,0x0[sp]
ram:0008ef6c  mov r6,r9
ram:0008ef6e  zxb r7
ram:0008ef70  zxb r8
ram:0008ef72  mov r7,r17
ram:0008ef74  cmp r0,r17
ram:0008ef76  bne 0x0008efaa
ram:0008ef78  mov r8,r16
ram:0008ef7a  cmp r0,r16
ram:0008ef7c  bnh 0x0008f016
ram:0008ef7e  mov r8,r15
ram:0008ef80  cmp 0x6,r15
ram:0008ef82  bh 0x0008f016
ram:0008ef84  movea 0xc,r9,r13
ram:0008ef88  addi -0x4,r13,r14
ram:0008ef8c  mov r8,r11
ram:0008ef8e  shl 0x2,r11
ram:0008ef90  mov r11,r12
ram:0008ef92  mov r12,r10
ram:0008ef94  add r14,r10
ram:0008ef96  ld.w 0x0[r10],r17
ram:0008ef9a  cmp r0,r17
ram:0008ef9c  be 0x0008f016
ram:0008ef9e  mov r9,r6
ram:0008efa0  mov r8,r16
ram:0008efa2  mov r16,r7
ram:0008efa4  jarl 0x0008e7a0,lp
ram:0008efa8  br 0x0008f016
ram:0008efaa  LAB_ram_0008efaa: mov r7,r15
ram:0008efac  cmp r0,r15
ram:0008efae  bnh 0x0008f016
ram:0008efb0  mov r7,r14
ram:0008efb2  cmp 0x7,r14
ram:0008efb4  bnc 0x0008f016
ram:0008efb6  movea 0xc,r9,r12
ram:0008efba  addi -0x4,r12,r13
ram:0008efbe  mov r7,r10
ram:0008efc0  shl 0x2,r10
ram:0008efc2  mov r10,r11
ram:0008efc4  mov r11,r17
ram:0008efc6  add r13,r17
ram:0008efc8  ld.w 0x0[r17],r16
ram:0008efcc  cmp r0,r16
ram:0008efce  be 0x0008f016
ram:0008efd0  movea 0xc,r9,r14
ram:0008efd4  addi -0x4,r14,r15
ram:0008efd8  mov r7,r12
ram:0008efda  shl 0x2,r12
ram:0008efdc  mov r12,r13
ram:0008efde  mov r13,r11
ram:0008efe0  add r15,r11
ram:0008efe2  ld.w 0x0[r11],r10
ram:0008efe6  ld.w 0x110[r10],r12
ram:0008efea  cmp r0,r12
ram:0008efec  be 0x0008f016
ram:0008efee  ld.w 0x0[r12],r11
ram:0008eff2  addi 0x38,r11,r11
ram:0008eff6  ld.h 0x0[r11],r17
ram:0008effa  mov r17,r10
ram:0008effc  add r12,r10
ram:0008effe  mov r10,r6
ram:0008f000  mov r8,r16
ram:0008f002  mov r16,r7
ram:0008f004  ld.w 0x4[r11],r15
ram:0008f008  mov 0x8f010,lp
ram:0008f00e  jmp [r15]
ram:0008f010  mov r10,r11
ram:0008f012  zxb r11
ram:0008f014  br 0x0008f018
ram:0008f016  LAB_ram_0008f016: mov 0x0,r11
ram:0008f018  LAB_ram_0008f018: mov r11,r10
ram:0008f01a  ld.w 0x0[sp],lp
ram:0008f01e  add 0x4,sp
ram:0008f020  jmp [lp]
*/
