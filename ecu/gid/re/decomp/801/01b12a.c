// FUN_ram_0001b12a @ ram:0001b12a  (108 bytes)

void FUN_ram_0001b12a(uint param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = FUN_ram_0001b0d8();
  if ((int)((param_2 & 0xffff) + (param_1 & 0xffff)) <= iVar1) {
    FUN_ram_000acbce(&DAT_ram_01046366 + (param_1 & 0xffff),param_3,param_2 & 0xffff);
  }
  DAT_ram_0100000b = 1;
  return;
}


/* ---- disassembly ----
ram:0001b12a  addi -0x14,sp,sp
ram:0001b12e  st.w lp,0x10[sp]
ram:0001b132  st.w r26,0xc[sp]
ram:0001b136  st.w r27,0x8[sp]
ram:0001b13a  st.w r28,0x4[sp]
ram:0001b13e  st.w r29,0x0[sp]
ram:0001b142  mov r6,r29
ram:0001b144  zxh r29
ram:0001b146  mov r7,r28
ram:0001b148  zxh r28
ram:0001b14a  mov r8,r26
ram:0001b14c  mov r29,r10
ram:0001b14e  mov r28,r11
ram:0001b150  mov r11,r27
ram:0001b152  add r10,r27
ram:0001b154  jarl 0x0001b0d8,lp
ram:0001b158  cmp r10,r27
ram:0001b15a  bgt 0x0001b172
ram:0001b15c  mov 0x1046366,r16
ram:0001b162  mov r29,r17
ram:0001b164  add r16,r17
ram:0001b166  mov r17,r6
ram:0001b168  mov r26,r7
ram:0001b16a  mov r28,r15
ram:0001b16c  mov r15,r8
ram:0001b16e  jarl 0x000acbce,lp
ram:0001b172  LAB_ram_0001b172: mov 0x1,r14
ram:0001b174  movhi 0x100,r0,r1
ram:0001b178  st.b r14,0xb[r1]
ram:0001b17c  ld.w 0x10[sp],lp
ram:0001b180  ld.w 0x0[sp],r29
ram:0001b184  ld.w 0x4[sp],r28
ram:0001b188  ld.w 0x8[sp],r27
ram:0001b18c  ld.w 0xc[sp],r26
ram:0001b190  addi 0x14,sp,sp
ram:0001b194  jmp [lp]
*/
