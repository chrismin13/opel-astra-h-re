// CWodMenu_OnCursor @ ram:0008ccac  (188 bytes)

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
ram:0008ccac  add -0x4,sp
ram:0008ccae  st.w lp,0x0[sp]
ram:0008ccb2  mov r6,r9
ram:0008ccb4  zxb r7
ram:0008ccb6  zxb r8
ram:0008ccb8  mov r7,r17
ram:0008ccba  cmp r0,r17
ram:0008ccbc  bne 0x0008ccf0
ram:0008ccbe  mov r8,r16
ram:0008ccc0  cmp r0,r16
ram:0008ccc2  bnh 0x0008cd5c
ram:0008ccc4  mov r8,r15
ram:0008ccc6  cmp 0x6,r15
ram:0008ccc8  bh 0x0008cd5c
ram:0008ccca  movea 0xc,r9,r13
ram:0008ccce  addi -0x4,r13,r14
ram:0008ccd2  mov r8,r11
ram:0008ccd4  shl 0x2,r11
ram:0008ccd6  mov r11,r12
ram:0008ccd8  mov r12,r10
ram:0008ccda  add r14,r10
ram:0008ccdc  ld.w 0x0[r10],r17
ram:0008cce0  cmp r0,r17
ram:0008cce2  be 0x0008cd5c
ram:0008cce4  mov r9,r6
ram:0008cce6  mov r8,r16
ram:0008cce8  mov r16,r7
ram:0008ccea  jarl 0x0008c4e6,lp
ram:0008ccee  br 0x0008cd5c
ram:0008ccf0  LAB_ram_0008ccf0: mov r7,r15
ram:0008ccf2  cmp r0,r15
ram:0008ccf4  bnh 0x0008cd5c
ram:0008ccf6  mov r7,r14
ram:0008ccf8  cmp 0x7,r14
ram:0008ccfa  bnc 0x0008cd5c
ram:0008ccfc  movea 0xc,r9,r12
ram:0008cd00  addi -0x4,r12,r13
ram:0008cd04  mov r7,r10
ram:0008cd06  shl 0x2,r10
ram:0008cd08  mov r10,r11
ram:0008cd0a  mov r11,r17
ram:0008cd0c  add r13,r17
ram:0008cd0e  ld.w 0x0[r17],r16
ram:0008cd12  cmp r0,r16
ram:0008cd14  be 0x0008cd5c
ram:0008cd16  movea 0xc,r9,r14
ram:0008cd1a  addi -0x4,r14,r15
ram:0008cd1e  mov r7,r12
ram:0008cd20  shl 0x2,r12
ram:0008cd22  mov r12,r13
ram:0008cd24  mov r13,r11
ram:0008cd26  add r15,r11
ram:0008cd28  ld.w 0x0[r11],r10
ram:0008cd2c  ld.w 0x110[r10],r12
ram:0008cd30  cmp r0,r12
ram:0008cd32  be 0x0008cd5c
ram:0008cd34  ld.w 0x0[r12],r11
ram:0008cd38  addi 0x38,r11,r11
ram:0008cd3c  ld.h 0x0[r11],r17
ram:0008cd40  mov r17,r10
ram:0008cd42  add r12,r10
ram:0008cd44  mov r10,r6
ram:0008cd46  mov r8,r16
ram:0008cd48  mov r16,r7
ram:0008cd4a  ld.w 0x4[r11],r15
ram:0008cd4e  mov 0x8cd56,lp
ram:0008cd54  jmp [r15]
ram:0008cd56  mov r10,r11
ram:0008cd58  zxb r11
ram:0008cd5a  br 0x0008cd5e
ram:0008cd5c  LAB_ram_0008cd5c: mov 0x0,r11
ram:0008cd5e  LAB_ram_0008cd5e: mov r11,r10
ram:0008cd60  ld.w 0x0[sp],lp
ram:0008cd64  add 0x4,sp
ram:0008cd66  jmp [lp]
*/
