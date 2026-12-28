// can_dyn_start @ ram:0000c500  (90 bytes)

/* Unused */

void can_dyn_start(short param_1,uint param_2)

{
  *(undefined2 *)
   (((uint)(byte)(&DAT_ram_000bc8ab)[param_1 * 0x98] +
     ((param_2 & 0xffff) - (uint)*(ushort *)(&PTR_DAT_ram_00340034_ram_000bc8e4 + param_1 * 0x26)) &
    0xff) * 0x20 + DAT_ram_000bbf4c + 0x16) = 0x100;
  return;
}


/* ---- disassembly ----
ram:0000c500  zxh r7
ram:0000c502  mov r7,r17
ram:0000c504  mov r6,r16
ram:0000c506  sxh r16
ram:0000c508  mulhi 0x98,r16,r15
ram:0000c50c  mov 0xbc890,r13
ram:0000c512  mov r15,r14
ram:0000c514  add r13,r14
ram:0000c516  ld.hu 0x54[r14],r12
ram:0000c51a  mov r17,r11
ram:0000c51c  sub r12,r11
ram:0000c51e  mov r6,r10
ram:0000c520  sxh r10
ram:0000c522  mulhi 0x98,r10,r17
ram:0000c526  mov 0xbc890,r15
ram:0000c52c  mov r17,r16
ram:0000c52e  add r15,r16
ram:0000c530  ld.bu 0x1b[r16],r14
ram:0000c534  mov r14,r13
ram:0000c536  mov r13,r12
ram:0000c538  add r11,r12
ram:0000c53a  mov r12,r10
ram:0000c53c  zxb r10
ram:0000c53e  mov r10,r16
ram:0000c540  shl 0x5,r16
ram:0000c542  mov r16,r17
ram:0000c544  movhi 0xc,r0,r14
ram:0000c548  ld.w -0x40b4[r14],r14
ram:0000c54c  mov r17,r15
ram:0000c54e  add r14,r15
ram:0000c550  movea 0x100,r0,r13
ram:0000c554  st.h r13,0x16[r15]
ram:0000c558  jmp [lp]
*/
