// can_dyn_set_id @ ram:0000c404  (132 bytes)

/* Writes the identifier of a dynamic buffer; unused */

void can_dyn_set_id(short param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  undefined2 local_4;
  undefined2 uStack_2;
  
  uVar1 = (uint)(byte)(&DAT_ram_000bc8ab)[param_1 * 0x98] +
          ((param_2 & 0xffff) -
          (uint)*(ushort *)(&PTR_DAT_ram_00340034_ram_000bc8e4 + param_1 * 0x26)) & 0xff;
  local_4 = (undefined2)param_3;
  *(undefined2 *)(uVar1 * 0x20 + DAT_ram_000bbf4c + 0x10) = local_4;
  uStack_2 = (undefined2)((uint)param_3 >> 0x10);
  *(undefined2 *)(uVar1 * 0x20 + DAT_ram_000bbf4c + 0x12) = uStack_2;
  return;
}


/* ---- disassembly ----
ram:0000c404  add -0x4,sp
ram:0000c406  zxh r7
ram:0000c408  st.w r8,0x0[sp]
ram:0000c40c  mov r7,r17
ram:0000c40e  mov r6,r16
ram:0000c410  sxh r16
ram:0000c412  mulhi 0x98,r16,r15
ram:0000c416  mov 0xbc890,r13
ram:0000c41c  mov r15,r14
ram:0000c41e  add r13,r14
ram:0000c420  ld.hu 0x54[r14],r12
ram:0000c424  mov r17,r11
ram:0000c426  sub r12,r11
ram:0000c428  mov r6,r10
ram:0000c42a  sxh r10
ram:0000c42c  mulhi 0x98,r10,r17
ram:0000c430  mov 0xbc890,r15
ram:0000c436  mov r17,r16
ram:0000c438  add r15,r16
ram:0000c43a  ld.bu 0x1b[r16],r14
ram:0000c43e  mov r14,r13
ram:0000c440  mov r13,r12
ram:0000c442  add r11,r12
ram:0000c444  mov r12,r10
ram:0000c446  zxb r10
ram:0000c448  mov r10,r16
ram:0000c44a  shl 0x5,r16
ram:0000c44c  mov r16,r17
ram:0000c44e  movhi 0xc,r0,r14
ram:0000c452  ld.w -0x40b4[r14],r14
ram:0000c456  mov r17,r15
ram:0000c458  add r14,r15
ram:0000c45a  ld.hu 0x0[sp],r13
ram:0000c45e  st.h r13,0x10[r15]
ram:0000c462  mov r10,r11
ram:0000c464  shl 0x5,r11
ram:0000c466  mov r11,r12
ram:0000c468  movhi 0xc,r0,r17
ram:0000c46c  ld.w -0x40b4[r17],r17
ram:0000c470  mov r12,r10
ram:0000c472  add r17,r10
ram:0000c474  movea 0x0,sp,r15
ram:0000c478  addi 0x2,r15,r16
ram:0000c47c  ld.hu 0x0[r16],r14
ram:0000c480  st.h r14,0x12[r10]
ram:0000c484  add 0x4,sp
ram:0000c486  jmp [lp]
*/
