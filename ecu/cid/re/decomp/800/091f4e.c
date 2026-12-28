// CFuMain_OnPreSendDataExchange @ ram:00091f4e  (138 bytes)

/* Fills the bytes of 0x80 and 0x81 */

undefined4 CFuMain_OnPreSendDataExchange(int param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined1 uStack_2;
  undefined1 local_1;
  
  uVar2 = 0;
  if (*(int *)(param_2 + 4) == 0x81) {
    uVar1 = *(undefined2 *)(param_1 + 0x2324);
    local_1 = (undefined1)((ushort)uVar1 >> 8);
    **(undefined1 **)(param_2 + 0xc) = local_1;
    uStack_2 = (undefined1)uVar1;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = uStack_2;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 2) = *(undefined1 *)(param_1 + 0x2320);
    uVar2 = 1;
  }
  else if (*(int *)(param_2 + 4) == 0x80) {
    **(undefined1 **)(param_2 + 0xc) = 0;
    *(undefined1 *)(*(int *)(param_2 + 0xc) + 1) = 4;
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00091f4e  add -0x4,sp
ram:00091f50  mov 0x0,r10
ram:00091f52  ld.w 0x4[r7],r17
ram:00091f56  addi -0x81,r17,r0
ram:00091f5a  bne 0x00091f98
ram:00091f5c  ld.hu 0x2324[r6],r16
ram:00091f60  st.h r16,0x2[sp]
ram:00091f64  ld.w 0xc[r7],r15
ram:00091f68  movea 0x2,sp,r13
ram:00091f6c  addi 0x1,r13,r14
ram:00091f70  ld.bu 0x0[r14],r12
ram:00091f74  st.b r12,0x0[r15]
ram:00091f78  ld.w 0xc[r7],r11
ram:00091f7c  add 0x1,r11
ram:00091f7e  ld.bu 0x2[sp],r10
ram:00091f82  st.b r10,0x0[r11]
ram:00091f86  ld.w 0xc[r7],r17
ram:00091f8a  add 0x2,r17
ram:00091f8c  ld.bu 0x2320[r6],r16
ram:00091f90  st.b r16,0x0[r17]
ram:00091f94  mov 0x1,r10
ram:00091f96  br 0x00091fcc
ram:00091f98  LAB_ram_00091f98: ld.w 0x4[r7],r15
ram:00091f9c  addi -0x80,r15,r0
ram:00091fa0  bne 0x00091fcc
ram:00091fa2  mov 0x4,r14
ram:00091fa4  st.h r14,0x2[sp]
ram:00091fa8  ld.w 0xc[r7],r13
ram:00091fac  movea 0x2,sp,r11
ram:00091fb0  addi 0x1,r11,r12
ram:00091fb4  ld.bu 0x0[r12],r10
ram:00091fb8  st.b r10,0x0[r13]
ram:00091fbc  ld.w 0xc[r7],r17
ram:00091fc0  add 0x1,r17
ram:00091fc2  ld.bu 0x2[sp],r16
ram:00091fc6  st.b r16,0x0[r17]
ram:00091fca  mov 0x1,r10
ram:00091fcc  LAB_ram_00091fcc: mov r10,r15
ram:00091fce  mov r15,r11
ram:00091fd0  zxb r11
ram:00091fd2  mov r11,r10
ram:00091fd4  add 0x4,sp
ram:00091fd6  jmp [lp]
*/
