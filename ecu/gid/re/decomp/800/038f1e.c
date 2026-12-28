// FUN_ram_00038f1e @ ram:00038f1e  (102 bytes)

void FUN_ram_00038f1e(uint *param_1,uint param_2,uint param_3)

{
  if (*param_1 == 0x14) {
    *param_1 = param_3;
    param_1[1] = param_2;
    param_1[4] = (byte)(&DAT_ram_010040c8)[param_3 & 0xffff] + 4;
    (&DAT_ram_010040c8)[param_3 & 0xffff] = (&DAT_ram_010040c8)[param_3 & 0xffff] + '\x01';
    FUN_ram_0003a088(param_1[4],param_1,*param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00038f1e  add -0x4,sp
ram:00038f20  st.w lp,0x0[sp]
ram:00038f24  mov r6,r9
ram:00038f26  mov r7,r11
ram:00038f28  mov r8,r10
ram:00038f2a  ld.w 0x0[r9],r17
ram:00038f2e  addi -0x14,r17,r0
ram:00038f32  bne 0x00038f7c
ram:00038f34  st.w r10,0x0[r9]
ram:00038f38  st.w r11,0x4[r9]
ram:00038f3c  mov r10,r16
ram:00038f3e  zxh r16
ram:00038f40  mov 0x10040c8,r14
ram:00038f46  mov r16,r15
ram:00038f48  add r14,r15
ram:00038f4a  ld.bu 0x0[r15],r13
ram:00038f4e  addi 0x4,r13,r12
ram:00038f52  st.w r12,0x10[r9]
ram:00038f56  mov r10,r11
ram:00038f58  zxh r11
ram:00038f5a  mov 0x10040c8,r17
ram:00038f60  mov r11,r10
ram:00038f62  add r17,r10
ram:00038f64  ld.bu 0x0[r10],r16
ram:00038f68  add 0x1,r16
ram:00038f6a  st.b r16,0x0[r10]
ram:00038f6e  ld.w 0x10[r9],r6
ram:00038f72  mov r9,r7
ram:00038f74  ld.w 0x0[r9],r8
ram:00038f78  jarl 0x0003a088,lp
ram:00038f7c  LAB_ram_00038f7c: ld.w 0x0[sp],lp
ram:00038f80  add 0x4,sp
ram:00038f82  jmp [lp]
*/
