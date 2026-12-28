// FUN_ram_00084076 @ ram:00084076  (152 bytes)

undefined2 FUN_ram_00084076(int *param_1,int param_2,undefined1 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  
  if (param_2 == 1) {
    (**(code **)(*param_1 + 0x44))((int)*(short *)(*param_1 + 0x40) + (int)param_1);
    iVar2 = FUN_ram_000732d2();
    param_1[0xff] = *(int *)(iVar2 + 0x22b0);
    FUN_ram_00084192(param_1,param_1[0xff] + 6U & 0xff);
  }
  uVar1 = FUN_ram_0008e92c(param_1,param_2,param_3,param_4);
  return uVar1;
}


/* ---- disassembly ----
ram:00084076  addi -0x14,sp,sp
ram:0008407a  st.w lp,0x10[sp]
ram:0008407e  st.w r26,0xc[sp]
ram:00084082  st.w r27,0x8[sp]
ram:00084086  st.w r28,0x4[sp]
ram:0008408a  st.w r29,0x0[sp]
ram:0008408e  mov r6,r29
ram:00084090  mov r7,r27
ram:00084092  mov r8,r28
ram:00084094  zxb r28
ram:00084096  mov r9,r26
ram:00084098  cmp 0x1,r27
ram:0008409a  bne 0x000840e0
ram:0008409c  ld.w 0x0[r29],r10
ram:000840a0  addi 0x40,r10,r10
ram:000840a4  ld.h 0x0[r10],r16
ram:000840a8  mov r16,r17
ram:000840aa  add r29,r17
ram:000840ac  mov r17,r6
ram:000840ae  ld.w 0x4[r10],r15
ram:000840b2  mov 0x840ba,lp
ram:000840b8  jmp [r15]
ram:000840ba  jarl 0x000732d2,lp
ram:000840be  movea 0x1c78,r10,r10
ram:000840c2  ld.w 0x638[r10],r14
ram:000840c6  st.w r14,0x3fc[r29]
ram:000840ca  mov r29,r6
ram:000840cc  ld.w 0x3fc[r29],r12
ram:000840d0  addi 0x6,r12,r13
ram:000840d4  mov r13,r11
ram:000840d6  zxb r11
ram:000840d8  mov r11,r10
ram:000840da  mov r10,r7
ram:000840dc  jarl 0x00084192,lp
ram:000840e0  LAB_ram_000840e0: mov r29,r6
ram:000840e2  mov r27,r7
ram:000840e4  mov r28,r17
ram:000840e6  mov r17,r8
ram:000840e8  mov r26,r9
ram:000840ea  jarl 0x0008e92c,lp
ram:000840ee  mov r10,r11
ram:000840f0  zxh r11
ram:000840f2  mov r11,r10
ram:000840f4  ld.w 0x10[sp],lp
ram:000840f8  ld.w 0x0[sp],r29
ram:000840fc  ld.w 0x4[sp],r28
ram:00084100  ld.w 0x8[sp],r27
ram:00084104  ld.w 0xc[sp],r26
ram:00084108  addi 0x14,sp,sp
ram:0008410c  jmp [lp]
*/
