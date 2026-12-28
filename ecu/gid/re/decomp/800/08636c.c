// FUN_ram_0008636c @ ram:0008636c  (102 bytes)

void FUN_ram_0008636c(undefined1 *param_1,char param_2)

{
  int iVar1;
  byte bStack_a;
  undefined1 uStack_9;
  
  if ((param_2 != '\0') && (iVar1 = FUN_ram_000871f6(*param_1,&bStack_a), iVar1 != 0)) {
    if (param_1[0x11] == '\0') {
      FUN_ram_00087334(bStack_a + 0xdb,uStack_9,0);
    }
    else {
      param_1[0x11] = param_1[0x11] + -1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008636c  add -0xc,sp
ram:0008636e  st.w lp,0x8[sp]
ram:00086372  st.w r29,0x4[sp]
ram:00086376  mov r6,r29
ram:00086378  zxb r7
ram:0008637a  mov r7,r17
ram:0008637c  cmp r0,r17
ram:0008637e  be 0x000863c6
ram:00086380  ld.bu 0x0[r29],r16
ram:00086384  mov r16,r6
ram:00086386  movea 0x2,sp,r7
ram:0008638a  jarl 0x000871f6,lp
ram:0008638e  cmp r0,r10
ram:00086390  be 0x000863c6
ram:00086392  ld.bu 0x11[r29],r15
ram:00086396  cmp r0,r15
ram:00086398  bne 0x000863bc
ram:0008639a  ld.bu 0x2[sp],r14
ram:0008639e  addi 0xdb,r14,r13
ram:000863a2  mov r13,r12
ram:000863a4  zxh r12
ram:000863a6  mov r12,r10
ram:000863a8  ld.bu 0x3[sp],r12
ram:000863ac  mov r10,r11
ram:000863ae  mov r11,r6
ram:000863b0  mov r12,r10
ram:000863b2  mov r10,r7
ram:000863b4  mov 0x0,r8
ram:000863b6  jarl 0x00087334,lp
ram:000863ba  br 0x000863c6
ram:000863bc  LAB_ram_000863bc: ld.bu 0x11[r29],r17
ram:000863c0  add -0x1,r17
ram:000863c2  st.b r17,0x11[r29]
ram:000863c6  LAB_ram_000863c6: ld.w 0x8[sp],lp
ram:000863ca  ld.w 0x4[sp],r29
ram:000863ce  add 0xc,sp
ram:000863d0  jmp [lp]
*/
