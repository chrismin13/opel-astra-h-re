// FUN_ram_000950ec @ ram:000950ec  (170 bytes)

uint FUN_ram_000950ec(int param_1,int param_2,undefined1 param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_ram_0008fc84(param_1,param_2,param_3,param_4);
  if ((param_2 == 1) || (param_2 == 3)) {
    iVar2 = FUN_ram_0008c968(param_1 + 0x1abc,4,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    iVar2 = FUN_ram_0008c968(param_1 + 0x1ccc,4,uVar1 + param_4);
    uVar1 = uVar1 + iVar2 & 0xffff;
    if (*(int *)(param_1 + 8) == param_1 + 0xc38) {
      iVar2 = FUN_ram_0008cae2(param_1 + 0x20ec,7,uVar1 + param_4);
      uVar1 = uVar1 + iVar2 & 0xffff;
    }
  }
  return uVar1 & 0xffff;
}


/* ---- disassembly ----
ram:000950ec  addi -0x14,sp,sp
ram:000950f0  st.w lp,0x10[sp]
ram:000950f4  st.w r26,0xc[sp]
ram:000950f8  st.w r27,0x8[sp]
ram:000950fc  st.w r28,0x4[sp]
ram:00095100  st.w r29,0x0[sp]
ram:00095104  mov r6,r28
ram:00095106  mov r7,r26
ram:00095108  mov r8,r10
ram:0009510a  zxb r10
ram:0009510c  mov r9,r27
ram:0009510e  mov 0x0,r29
ram:00095110  mov r28,r6
ram:00095112  mov r26,r7
ram:00095114  mov r10,r17
ram:00095116  mov r17,r8
ram:00095118  mov r27,r9
ram:0009511a  jarl 0x0008fc84,lp
ram:0009511e  mov r10,r11
ram:00095120  mov r11,r29
ram:00095122  cmp 0x1,r26
ram:00095124  be 0x0009512a
ram:00095126  cmp 0x3,r26
ram:00095128  bne 0x00095176
ram:0009512a  LAB_ram_0009512a: movea 0x1abc,r28,r6
ram:0009512e  mov r29,r16
ram:00095130  add r27,r16
ram:00095132  mov r16,r8
ram:00095134  mov 0x4,r7
ram:00095136  jarl 0x0008c968,lp
ram:0009513a  add r10,r29
ram:0009513c  zxh r29
ram:0009513e  movea 0x1ccc,r28,r6
ram:00095142  mov r29,r15
ram:00095144  add r27,r15
ram:00095146  mov r15,r8
ram:00095148  mov 0x4,r7
ram:0009514a  jarl 0x0008c968,lp
ram:0009514e  mov r10,r11
ram:00095150  add r11,r29
ram:00095152  zxh r29
ram:00095154  movea 0xc38,r28,r14
ram:00095158  ld.w 0x8[r28],r13
ram:0009515c  cmp r14,r13
ram:0009515e  bne 0x00095176
ram:00095160  movea 0x20ec,r28,r6
ram:00095164  mov r29,r12
ram:00095166  add r27,r12
ram:00095168  mov r12,r8
ram:0009516a  mov 0x7,r7
ram:0009516c  jarl 0x0008cae2,lp
ram:00095170  mov r10,r11
ram:00095172  add r11,r29
ram:00095174  zxh r29
ram:00095176  LAB_ram_00095176: mov r29,r11
ram:00095178  zxh r11
ram:0009517a  mov r11,r10
ram:0009517c  ld.w 0x10[sp],lp
ram:00095180  ld.w 0x0[sp],r29
ram:00095184  ld.w 0x4[sp],r28
ram:00095188  ld.w 0x8[sp],r27
ram:0009518c  ld.w 0xc[sp],r26
ram:00095190  addi 0x14,sp,sp
ram:00095194  jmp [lp]
*/
