// FUN_ram_0008631a @ ram:0008631a  (82 bytes)

void FUN_ram_0008631a(undefined1 *param_1)

{
  int iVar1;
  byte bStack_a;
  undefined1 uStack_9;
  
  iVar1 = FUN_ram_000871f6(*param_1,&bStack_a);
  if (iVar1 != 0) {
    FUN_ram_00087334(bStack_a + 0xdb,uStack_9,1);
    param_1[0x11] = 0x14;
  }
  return;
}


/* ---- disassembly ----
ram:0008631a  add -0xc,sp
ram:0008631c  st.w lp,0x8[sp]
ram:00086320  st.w r29,0x4[sp]
ram:00086324  mov r6,r29
ram:00086326  ld.bu 0x0[r29],r17
ram:0008632a  mov r17,r6
ram:0008632c  movea 0x2,sp,r7
ram:00086330  jarl 0x000871f6,lp
ram:00086334  cmp r0,r10
ram:00086336  be 0x00086360
ram:00086338  ld.bu 0x2[sp],r16
ram:0008633c  addi 0xdb,r16,r15
ram:00086340  mov r15,r14
ram:00086342  zxh r14
ram:00086344  mov r14,r10
ram:00086346  ld.bu 0x3[sp],r11
ram:0008634a  mov r10,r13
ram:0008634c  mov r13,r6
ram:0008634e  mov r11,r12
ram:00086350  mov r12,r7
ram:00086352  mov 0x1,r8
ram:00086354  jarl 0x00087334,lp
ram:00086358  movea 0x14,r0,r11
ram:0008635c  st.b r11,0x11[r29]
ram:00086360  LAB_ram_00086360: ld.w 0x8[sp],lp
ram:00086364  ld.w 0x4[sp],r29
ram:00086368  add 0xc,sp
ram:0008636a  jmp [lp]
*/
