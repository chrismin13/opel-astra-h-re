// CWodMenu_OnCursor @ ram:0008d75a  (188 bytes)

/* Cursor moved */

undefined1 CWodMenu_OnCursor(int param_1,uint param_2,uint param_3)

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
ram:0008d75a  add -0x4,sp
ram:0008d75c  st.w lp,0x0[sp]
ram:0008d760  mov r6,r9
ram:0008d762  zxb r7
ram:0008d764  zxb r8
ram:0008d766  mov r7,r17
ram:0008d768  cmp r0,r17
ram:0008d76a  bne 0x0008d79e
ram:0008d76c  mov r8,r16
ram:0008d76e  cmp r0,r16
ram:0008d770  bnh 0x0008d80a
ram:0008d772  mov r8,r15
ram:0008d774  cmp 0x6,r15
ram:0008d776  bh 0x0008d80a
ram:0008d778  movea 0xc,r9,r13
ram:0008d77c  addi -0x4,r13,r14
ram:0008d780  mov r8,r11
ram:0008d782  shl 0x2,r11
ram:0008d784  mov r11,r12
ram:0008d786  mov r12,r10
ram:0008d788  add r14,r10
ram:0008d78a  ld.w 0x0[r10],r17
ram:0008d78e  cmp r0,r17
ram:0008d790  be 0x0008d80a
ram:0008d792  mov r9,r6
ram:0008d794  mov r8,r16
ram:0008d796  mov r16,r7
ram:0008d798  jarl 0x0008cf94,lp
ram:0008d79c  br 0x0008d80a
ram:0008d79e  LAB_ram_0008d79e: mov r7,r15
ram:0008d7a0  cmp r0,r15
ram:0008d7a2  bnh 0x0008d80a
ram:0008d7a4  mov r7,r14
ram:0008d7a6  cmp 0x7,r14
ram:0008d7a8  bnc 0x0008d80a
ram:0008d7aa  movea 0xc,r9,r12
ram:0008d7ae  addi -0x4,r12,r13
ram:0008d7b2  mov r7,r10
ram:0008d7b4  shl 0x2,r10
ram:0008d7b6  mov r10,r11
ram:0008d7b8  mov r11,r17
ram:0008d7ba  add r13,r17
ram:0008d7bc  ld.w 0x0[r17],r16
ram:0008d7c0  cmp r0,r16
ram:0008d7c2  be 0x0008d80a
ram:0008d7c4  movea 0xc,r9,r14
ram:0008d7c8  addi -0x4,r14,r15
ram:0008d7cc  mov r7,r12
ram:0008d7ce  shl 0x2,r12
ram:0008d7d0  mov r12,r13
ram:0008d7d2  mov r13,r11
ram:0008d7d4  add r15,r11
ram:0008d7d6  ld.w 0x0[r11],r10
ram:0008d7da  ld.w 0x110[r10],r12
ram:0008d7de  cmp r0,r12
ram:0008d7e0  be 0x0008d80a
ram:0008d7e2  ld.w 0x0[r12],r11
ram:0008d7e6  addi 0x38,r11,r11
ram:0008d7ea  ld.h 0x0[r11],r17
ram:0008d7ee  mov r17,r10
ram:0008d7f0  add r12,r10
ram:0008d7f2  mov r10,r6
ram:0008d7f4  mov r8,r16
ram:0008d7f6  mov r16,r7
ram:0008d7f8  ld.w 0x4[r11],r15
ram:0008d7fc  mov 0x8d804,lp
ram:0008d802  jmp [r15]
ram:0008d804  mov r10,r11
ram:0008d806  zxb r11
ram:0008d808  br 0x0008d80c
ram:0008d80a  LAB_ram_0008d80a: mov 0x0,r11
ram:0008d80c  LAB_ram_0008d80c: mov r11,r10
ram:0008d80e  ld.w 0x0[sp],lp
ram:0008d812  add 0x4,sp
ram:0008d814  jmp [lp]
*/
