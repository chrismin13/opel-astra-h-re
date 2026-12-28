// LongText_alloc @ ram:00038f12  (212 bytes)

/* (blocks) At most 5 blocks, else the text stays empty */

void LongText_alloc(int param_1,ushort param_2)

{
  int *piVar1;
  uint uVar2;
  
  *(ushort *)(param_1 + 0x14) = param_2 & 0xff;
  if (*(ushort *)(param_1 + 0x14) < 6) {
    for (uVar2 = 0; piVar1 = DAT_ram_010e6bc0, uVar2 < *(ushort *)(param_1 + 0x14);
        uVar2 = uVar2 + 1 & 0xffff) {
      if (DAT_ram_010e6bc0 == (int *)0x0) {
        log_critical("CPool: Unable to allocate pool element. (elementsize=%d, nrElements=%d)",0x68,
                     200);
      }
      else {
        DAT_ram_010e6bc0 = (int *)*DAT_ram_010e6bc0;
        DAT_ram_010e6bc4 = DAT_ram_010e6bc4 + 1;
        DAT_ram_010e6bc6 =
             DAT_ram_010e6bc4 * (DAT_ram_010e6bc6 <= DAT_ram_010e6bc4) +
             DAT_ram_010e6bc6 * (DAT_ram_010e6bc6 > DAT_ram_010e6bc4);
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
ram:00038f12  add -0x10,sp
ram:00038f14  st.w lp,0xc[sp]
ram:00038f18  st.w r27,0x8[sp]
ram:00038f1c  st.w r28,0x4[sp]
ram:00038f20  st.w r29,0x0[sp]
ram:00038f24  mov r6,r28
ram:00038f26  zxb r7
ram:00038f28  mov r7,r17
ram:00038f2a  st.h r17,0x14[r28]
ram:00038f2e  ld.hu 0x14[r28],r16
ram:00038f32  cmp 0x5,r16
ram:00038f34  bh 0x00038fc8
ram:00038f36  mov 0x0,r29
ram:00038f38  br 0x00038fbc
ram:00038f3a  LAB_ram_00038f3a: movhi 0x10e,r0,r27
ram:00038f3e  ld.w 0x6bc0[r27],r27
ram:00038f42  cmp r0,r27
ram:00038f44  be 0x00038f82
ram:00038f46  ld.w 0x0[r27],r15
ram:00038f4a  movhi 0x10e,r0,r1
ram:00038f4e  st.w r15,0x6bc0[r1]
ram:00038f52  mov 0x10e1a80,r10
ram:00038f58  ld.hu 0x5144[r10],r14
ram:00038f5c  add 0x1,r14
ram:00038f5e  st.h r14,0x5144[r10]
ram:00038f62  movhi 0x10e,r0,r13
ram:00038f66  ld.hu 0x6bc4[r13],r13
ram:00038f6a  movhi 0x10e,r0,r12
ram:00038f6e  ld.hu 0x6bc6[r12],r12
ram:00038f72  cmp r13,r12
ram:00038f74  cmovle r13,r12,r11
ram:00038f78  movhi 0x10e,r0,r1
ram:00038f7c  st.h r11,0x6bc6[r1]
ram:00038f80  br 0x00038f94
ram:00038f82  LAB_ram_00038f82: mov 0xc1410,r6
ram:00038f88  movea 0x68,r0,r7
ram:00038f8c  movea 0xc8,r0,r8
ram:00038f90  jarl 0x0002e352,lp
ram:00038f94  LAB_ram_00038f94: mov r29,r17
ram:00038f96  shl 0x2,r17
ram:00038f98  mov r17,r10
ram:00038f9a  mov r10,r16
ram:00038f9c  add r28,r16
ram:00038f9e  st.w r27,0x0[r16]
ram:00038fa2  mov r29,r14
ram:00038fa4  shl 0x2,r14
ram:00038fa6  mov r14,r15
ram:00038fa8  mov r15,r13
ram:00038faa  add r28,r13
ram:00038fac  ld.w 0x0[r13],r10
ram:00038fb0  addi 0x66,r10,r12
ram:00038fb4  st.h r0,0x0[r12]
ram:00038fb8  add 0x1,r29
ram:00038fba  zxh r29
ram:00038fbc  LAB_ram_00038fbc: mov r29,r11
ram:00038fbe  ld.hu 0x14[r28],r10
ram:00038fc2  cmp r10,r11
ram:00038fc4  bc 0x00038f3a
ram:00038fc6  br 0x00038fd0
ram:00038fc8  LAB_ram_00038fc8: st.h r0,0x14[r28]
ram:00038fcc  st.h r0,0x16[r28]
ram:00038fd0  LAB_ram_00038fd0: ld.w 0xc[sp],lp
ram:00038fd4  ld.w 0x0[sp],r29
ram:00038fd8  ld.w 0x4[sp],r28
ram:00038fdc  ld.w 0x8[sp],r27
ram:00038fe0  addi 0x10,sp,sp
ram:00038fe4  jmp [lp]
*/
