// FUN_ram_0008e5a0 @ ram:0008e5a0  (188 bytes)

undefined1 FUN_ram_0008e5a0(int param_1,uint param_2,uint param_3)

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
ram:0008e5a0  add -0x4,sp
ram:0008e5a2  st.w lp,0x0[sp]
ram:0008e5a6  mov r6,r9
ram:0008e5a8  zxb r7
ram:0008e5aa  zxb r8
ram:0008e5ac  mov r7,r17
ram:0008e5ae  cmp r0,r17
ram:0008e5b0  bne 0x0008e5e4
ram:0008e5b2  mov r8,r16
ram:0008e5b4  cmp r0,r16
ram:0008e5b6  bnh 0x0008e650
ram:0008e5b8  mov r8,r15
ram:0008e5ba  cmp 0x6,r15
ram:0008e5bc  bh 0x0008e650
ram:0008e5be  movea 0xc,r9,r13
ram:0008e5c2  addi -0x4,r13,r14
ram:0008e5c6  mov r8,r11
ram:0008e5c8  shl 0x2,r11
ram:0008e5ca  mov r11,r12
ram:0008e5cc  mov r12,r10
ram:0008e5ce  add r14,r10
ram:0008e5d0  ld.w 0x0[r10],r17
ram:0008e5d4  cmp r0,r17
ram:0008e5d6  be 0x0008e650
ram:0008e5d8  mov r9,r6
ram:0008e5da  mov r8,r16
ram:0008e5dc  mov r16,r7
ram:0008e5de  jarl 0x0008ddda,lp
ram:0008e5e2  br 0x0008e650
ram:0008e5e4  LAB_ram_0008e5e4: mov r7,r15
ram:0008e5e6  cmp r0,r15
ram:0008e5e8  bnh 0x0008e650
ram:0008e5ea  mov r7,r14
ram:0008e5ec  cmp 0x7,r14
ram:0008e5ee  bnc 0x0008e650
ram:0008e5f0  movea 0xc,r9,r12
ram:0008e5f4  addi -0x4,r12,r13
ram:0008e5f8  mov r7,r10
ram:0008e5fa  shl 0x2,r10
ram:0008e5fc  mov r10,r11
ram:0008e5fe  mov r11,r17
ram:0008e600  add r13,r17
ram:0008e602  ld.w 0x0[r17],r16
ram:0008e606  cmp r0,r16
ram:0008e608  be 0x0008e650
ram:0008e60a  movea 0xc,r9,r14
ram:0008e60e  addi -0x4,r14,r15
ram:0008e612  mov r7,r12
ram:0008e614  shl 0x2,r12
ram:0008e616  mov r12,r13
ram:0008e618  mov r13,r11
ram:0008e61a  add r15,r11
ram:0008e61c  ld.w 0x0[r11],r10
ram:0008e620  ld.w 0x110[r10],r12
ram:0008e624  cmp r0,r12
ram:0008e626  be 0x0008e650
ram:0008e628  ld.w 0x0[r12],r11
ram:0008e62c  addi 0x38,r11,r11
ram:0008e630  ld.h 0x0[r11],r17
ram:0008e634  mov r17,r10
ram:0008e636  add r12,r10
ram:0008e638  mov r10,r6
ram:0008e63a  mov r8,r16
ram:0008e63c  mov r16,r7
ram:0008e63e  ld.w 0x4[r11],r15
ram:0008e642  mov 0x8e64a,lp
ram:0008e648  jmp [r15]
ram:0008e64a  mov r10,r11
ram:0008e64c  zxb r11
ram:0008e64e  br 0x0008e652
ram:0008e650  LAB_ram_0008e650: mov 0x0,r11
ram:0008e652  LAB_ram_0008e652: mov r11,r10
ram:0008e654  ld.w 0x0[sp],lp
ram:0008e658  add 0x4,sp
ram:0008e65a  jmp [lp]
*/
