// LongText_alloc @ ram:00038f00  (212 bytes)

/* (blocks) At most 5 blocks, else the text stays empty */

void LongText_alloc(int param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  
  *(ushort *)(param_1 + 0x14) = param_2 & 0xff;
  if (*(ushort *)(param_1 + 0x14) < 6) {
    for (uVar2 = 0; piVar1 = DAT_ram_010e6298, uVar2 < *(ushort *)(param_1 + 0x14);
        uVar2 = uVar2 + 1 & 0xffff) {
      if (DAT_ram_010e6298 == (int *)0x0) {
        log_critical("CPool: Unable to allocate pool element. (elementsize=%d, nrElements=%d)",0x68,
                     200);
      }
      else {
        DAT_ram_010e6298 = (int *)*DAT_ram_010e6298;
        DAT_ram_010e629c = DAT_ram_010e629c + 1;
        DAT_ram_010e629e =
             DAT_ram_010e629c * (DAT_ram_010e629e <= DAT_ram_010e629c) +
             DAT_ram_010e629e * (DAT_ram_010e629e > DAT_ram_010e629c);
      }
      *(int **)(uVar2 * 4 + param_1) = piVar1;
      *(undefined2 *)(*(int *)(uVar2 * 4 + param_1) + 0x66) = 0;
    }
  }
  else {
    *(undefined2 *)(param_1 + 0x14) = 0;
    *(undefined2 *)(param_1 + 0x16) = 0;
  }
  return;
}


/* ---- disassembly ----
ram:00038f00  add -0x10,sp
ram:00038f02  st.w lp,0xc[sp]
ram:00038f06  st.w r27,0x8[sp]
ram:00038f0a  st.w r28,0x4[sp]
ram:00038f0e  st.w r29,0x0[sp]
ram:00038f12  mov r6,r28
ram:00038f14  zxb r7
ram:00038f16  mov r7,r17
ram:00038f18  st.h r17,0x14[r28]
ram:00038f1c  ld.hu 0x14[r28],r16
ram:00038f20  cmp 0x5,r16
ram:00038f22  bh 0x00038fb6
ram:00038f24  mov 0x0,r29
ram:00038f26  br 0x00038faa
ram:00038f28  LAB_ram_00038f28: movhi 0x10e,r0,r27
ram:00038f2c  ld.w 0x6298[r27],r27
ram:00038f30  cmp r0,r27
ram:00038f32  be 0x00038f70
ram:00038f34  ld.w 0x0[r27],r15
ram:00038f38  movhi 0x10e,r0,r1
ram:00038f3c  st.w r15,0x6298[r1]
ram:00038f40  mov 0x10e1158,r10
ram:00038f46  ld.hu 0x5144[r10],r14
ram:00038f4a  add 0x1,r14
ram:00038f4c  st.h r14,0x5144[r10]
ram:00038f50  movhi 0x10e,r0,r13
ram:00038f54  ld.hu 0x629c[r13],r13
ram:00038f58  movhi 0x10e,r0,r12
ram:00038f5c  ld.hu 0x629e[r12],r12
ram:00038f60  cmp r13,r12
ram:00038f62  cmovle r13,r12,r11
ram:00038f66  movhi 0x10e,r0,r1
ram:00038f6a  st.h r11,0x629e[r1]
ram:00038f6e  br 0x00038f82
ram:00038f70  LAB_ram_00038f70: mov 0xc0544,r6
ram:00038f76  movea 0x68,r0,r7
ram:00038f7a  movea 0xc8,r0,r8
ram:00038f7e  jarl 0x0002e340,lp
ram:00038f82  LAB_ram_00038f82: mov r29,r17
ram:00038f84  shl 0x2,r17
ram:00038f86  mov r17,r10
ram:00038f88  mov r10,r16
ram:00038f8a  add r28,r16
ram:00038f8c  st.w r27,0x0[r16]
ram:00038f90  mov r29,r14
ram:00038f92  shl 0x2,r14
ram:00038f94  mov r14,r15
ram:00038f96  mov r15,r13
ram:00038f98  add r28,r13
ram:00038f9a  ld.w 0x0[r13],r10
ram:00038f9e  addi 0x66,r10,r12
ram:00038fa2  st.h r0,0x0[r12]
ram:00038fa6  add 0x1,r29
ram:00038fa8  zxh r29
ram:00038faa  LAB_ram_00038faa: mov r29,r11
ram:00038fac  ld.hu 0x14[r28],r10
ram:00038fb0  cmp r10,r11
ram:00038fb2  bc 0x00038f28
ram:00038fb4  br 0x00038fbe
ram:00038fb6  LAB_ram_00038fb6: st.h r0,0x14[r28]
ram:00038fba  st.h r0,0x16[r28]
ram:00038fbe  LAB_ram_00038fbe: ld.w 0xc[sp],lp
ram:00038fc2  ld.w 0x0[sp],r29
ram:00038fc6  ld.w 0x4[sp],r28
ram:00038fca  ld.w 0x8[sp],r27
ram:00038fce  addi 0x10,sp,sp
ram:00038fd2  jmp [lp]
*/
