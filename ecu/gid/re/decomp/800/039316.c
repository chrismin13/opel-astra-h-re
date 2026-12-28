// FUN_ram_00039316 @ ram:00039316  (66 bytes)

void FUN_ram_00039316(int param_1,undefined4 param_2,uint param_3,undefined1 param_4)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (param_3 & 0xffff) - 1;
  uVar1 = (uint)*(ushort *)(param_1 + 0x16);
  FUN_ram_00039358(param_1,param_2,0,
                   iVar2 * (uint)(iVar2 <= (int)uVar1) + uVar1 * (iVar2 > (int)uVar1) & 0xffff,
                   param_4);
  return;
}


/* ---- disassembly ----
ram:00039316  add -0x8,sp
ram:00039318  st.w lp,0x4[sp]
ram:0003931c  mov r6,r12
ram:0003931e  mov r7,lp
ram:00039320  mov r8,r10
ram:00039322  zxh r10
ram:00039324  mov r9,r11
ram:00039326  zxb r11
ram:00039328  mov r10,r17
ram:0003932a  addi -0x1,r17,r16
ram:0003932e  ld.hu 0x16[r12],r15
ram:00039332  cmp r16,r15
ram:00039334  cmovge r16,r15,r14
ram:00039338  mov r14,r13
ram:0003933a  zxh r13
ram:0003933c  mov r13,r10
ram:0003933e  mov r12,r6
ram:00039340  mov lp,r7
ram:00039342  mov r10,r12
ram:00039344  mov r12,r9
ram:00039346  st.w r11,0x0[sp]
ram:0003934a  mov 0x0,r8
ram:0003934c  jarl 0x00039358,lp
ram:00039350  ld.w 0x4[sp],lp
ram:00039354  add 0x8,sp
ram:00039356  jmp [lp]
*/
