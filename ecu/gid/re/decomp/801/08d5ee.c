// FUN_ram_0008d5ee @ ram:0008d5ee  (160 bytes)

void FUN_ram_0008d5ee(int param_1)

{
  uint uVar1;
  undefined2 uStack_e;
  
  uStack_e = 0;
  uVar1 = 0;
  do {
    FUN_ram_0008bda4(uVar1 * 0x110 + param_1 + 0x114,0x4000);
    FUN_ram_0008bf60(uVar1 * 0x110 + param_1 + 0x114,&uStack_e,0);
    FUN_ram_0008bda4(uVar1 * 0x110 + param_1 + 0x1ba4,0x4000);
    FUN_ram_0008bf60(uVar1 * 0x110 + param_1 + 0x1ba4,&uStack_e,0);
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x19);
  *(undefined1 *)(param_1 + 0x3661) = 1;
  *(undefined1 *)(param_1 + 0x3663) = 1;
  *(undefined1 *)(param_1 + 0x110) = 0;
  return;
}


/* ---- disassembly ----
ram:0008d5ee  add -0x10,sp
ram:0008d5f0  st.w lp,0xc[sp]
ram:0008d5f4  st.w r28,0x8[sp]
ram:0008d5f8  st.w r29,0x4[sp]
ram:0008d5fc  mov r6,r28
ram:0008d5fe  st.h r0,0x2[sp]
ram:0008d602  mov 0x0,r29
ram:0008d604  LAB_ram_0008d604: mulhi 0x110,r29,r17
ram:0008d608  movea 0x114,r28,r15
ram:0008d60c  mov r17,r16
ram:0008d60e  add r15,r16
ram:0008d610  mov r16,r6
ram:0008d612  movea 0x4000,r0,r7
ram:0008d616  jarl 0x0008bda4,lp
ram:0008d61a  mulhi 0x110,r29,r14
ram:0008d61e  movea 0x114,r28,r12
ram:0008d622  mov r14,r13
ram:0008d624  add r12,r13
ram:0008d626  mov r13,r6
ram:0008d628  movea 0x2,sp,r7
ram:0008d62c  mov 0x0,r8
ram:0008d62e  jarl 0x0008bf60,lp
ram:0008d632  mulhi 0x110,r29,r11
ram:0008d636  movea 0x1ba4,r28,r17
ram:0008d63a  mov r11,r10
ram:0008d63c  add r17,r10
ram:0008d63e  mov r10,r6
ram:0008d640  movea 0x4000,r0,r7
ram:0008d644  jarl 0x0008bda4,lp
ram:0008d648  mulhi 0x110,r29,r16
ram:0008d64c  movea 0x1ba4,r28,r14
ram:0008d650  mov r16,r15
ram:0008d652  add r14,r15
ram:0008d654  mov r15,r6
ram:0008d656  movea 0x2,sp,r7
ram:0008d65a  mov 0x0,r8
ram:0008d65c  jarl 0x0008bf60,lp
ram:0008d660  add 0x1,r29
ram:0008d662  zxb r29
ram:0008d664  mov r29,r13
ram:0008d666  addi -0x19,r13,r0
ram:0008d66a  bnc 0x0008d604
ram:0008d66c  mov 0x1,r12
ram:0008d66e  st.b r12,0x3661[r28]
ram:0008d672  mov 0x1,r11
ram:0008d674  st.b r11,0x3663[r28]
ram:0008d678  st.b r0,0x110[r28]
ram:0008d67c  ld.w 0xc[sp],lp
ram:0008d680  ld.w 0x4[sp],r29
ram:0008d684  ld.w 0x8[sp],r28
ram:0008d688  addi 0x10,sp,sp
ram:0008d68c  jmp [lp]
*/
