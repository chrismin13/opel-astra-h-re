// Rect_Overlaps @ ram:0005b51c  (140 bytes)

undefined4 Rect_Overlaps(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined1 local_28 [4];
  uint uStack_24;
  short sStack_20;
  short sStack_1e;
  short sStack_c;
  short sStack_a;
  
  uVar1 = 0;
  (**(code **)(*(int *)(param_1 + 0x2c) + 0x4c))
            (local_28,*(short *)(*(int *)(param_1 + 0x2c) + 0x48) + param_1);
  sStack_a = (short)((uint)param_2 >> 0x10);
  sStack_1e = local_28._2_2_;
  if (((int)sStack_1e <= (int)((param_3 >> 0x10) + (int)sStack_a)) &&
     ((int)sStack_a <= (int)((uStack_24 >> 0x10) + (int)sStack_1e))) {
    sStack_c = (short)param_2;
    sStack_20 = local_28._0_2_;
    if (((int)sStack_20 <= (int)((param_3 & 0xffff) + (int)sStack_c)) &&
       ((int)sStack_c <= (int)((uStack_24 & 0xffff) + (int)sStack_20))) {
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005b51c  addi -0x28,sp,sp
ram:0005b520  st.w r8,0x20[sp]
ram:0005b524  st.w r7,0x1c[sp]
ram:0005b528  st.w lp,0x14[sp]
ram:0005b52c  st.w r29,0x10[sp]
ram:0005b530  ld.w 0x2c[r6],r10
ram:0005b534  ld.h 0x48[r10],r16
ram:0005b538  ld.w 0x4c[r10],r15
ram:0005b53c  mov 0x0,r29
ram:0005b53e  mov 0x5b54c,lp
ram:0005b544  mov r16,r7
ram:0005b546  add r6,r7
ram:0005b548  mov sp,r6
ram:0005b54a  jmp [r15]
ram:0005b54c  ld.w 0x4[sp],r11
ram:0005b550  ld.w 0x0[sp],r12
ram:0005b554  ld.hu 0x22[sp],r10
ram:0005b558  st.w r11,0xc[sp]
ram:0005b55c  ld.h 0x1e[sp],r11
ram:0005b560  st.w r12,0x8[sp]
ram:0005b564  ld.h 0xa[sp],r12
ram:0005b568  add r11,r10
ram:0005b56a  cmp r12,r10
ram:0005b56c  blt 0x0005b596
ram:0005b56e  ld.hu 0xe[sp],r16
ram:0005b572  add r12,r16
ram:0005b574  cmp r16,r11
ram:0005b576  bgt 0x0005b596
ram:0005b578  ld.h 0x1c[sp],r10
ram:0005b57c  ld.hu 0x20[sp],r14
ram:0005b580  ld.h 0x8[sp],r11
ram:0005b584  add r10,r14
ram:0005b586  cmp r11,r14
ram:0005b588  blt 0x0005b596
ram:0005b58a  ld.hu 0xc[sp],r12
ram:0005b58e  add r11,r12
ram:0005b590  cmp r12,r10
ram:0005b592  bgt 0x0005b596
ram:0005b594  mov 0x1,r29
ram:0005b596  LAB_ram_0005b596: ld.w 0x14[sp],lp
ram:0005b59a  mov r29,r10
ram:0005b59c  ld.w 0x10[sp],r29
ram:0005b5a0  zxb r10
ram:0005b5a2  addi 0x28,sp,sp
ram:0005b5a6  jmp [lp]
*/
