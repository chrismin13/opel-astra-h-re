// FUN_ram_00086ce0 @ ram:00086ce0  (82 bytes)

void FUN_ram_00086ce0(undefined1 *param_1)

{
  int iVar1;
  byte bStack_a;
  undefined1 uStack_9;
  
  iVar1 = FUN_ram_00087bbc(*param_1,&bStack_a);
  if (iVar1 != 0) {
    FUN_ram_00087cfa(bStack_a + 0xdb,uStack_9,1);
    param_1[0x11] = 0x14;
  }
  return;
}


/* ---- disassembly ----
ram:00086ce0  add -0xc,sp
ram:00086ce2  st.w lp,0x8[sp]
ram:00086ce6  st.w r29,0x4[sp]
ram:00086cea  mov r6,r29
ram:00086cec  ld.bu 0x0[r29],r17
ram:00086cf0  mov r17,r6
ram:00086cf2  movea 0x2,sp,r7
ram:00086cf6  jarl 0x00087bbc,lp
ram:00086cfa  cmp r0,r10
ram:00086cfc  be 0x00086d26
ram:00086cfe  ld.bu 0x2[sp],r16
ram:00086d02  addi 0xdb,r16,r15
ram:00086d06  mov r15,r14
ram:00086d08  zxh r14
ram:00086d0a  mov r14,r10
ram:00086d0c  ld.bu 0x3[sp],r11
ram:00086d10  mov r10,r13
ram:00086d12  mov r13,r6
ram:00086d14  mov r11,r12
ram:00086d16  mov r12,r7
ram:00086d18  mov 0x1,r8
ram:00086d1a  jarl 0x00087cfa,lp
ram:00086d1e  movea 0x14,r0,r11
ram:00086d22  st.b r11,0x11[r29]
ram:00086d26  LAB_ram_00086d26: ld.w 0x8[sp],lp
ram:00086d2a  ld.w 0x4[sp],r29
ram:00086d2e  add 0xc,sp
ram:00086d30  jmp [lp]
*/
