// FUN_ram_0005d786 @ ram:0005d786  (140 bytes)

undefined4 FUN_ram_0005d786(int param_1,undefined4 param_2,uint param_3)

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
ram:0005d786  addi -0x28,sp,sp
ram:0005d78a  st.w r8,0x20[sp]
ram:0005d78e  st.w r7,0x1c[sp]
ram:0005d792  st.w lp,0x14[sp]
ram:0005d796  st.w r29,0x10[sp]
ram:0005d79a  ld.w 0x2c[r6],r10
ram:0005d79e  ld.h 0x48[r10],r16
ram:0005d7a2  ld.w 0x4c[r10],r15
ram:0005d7a6  mov 0x0,r29
ram:0005d7a8  mov 0x5d7b6,lp
ram:0005d7ae  mov r16,r7
ram:0005d7b0  add r6,r7
ram:0005d7b2  mov sp,r6
ram:0005d7b4  jmp [r15]
ram:0005d7b6  ld.w 0x4[sp],r11
ram:0005d7ba  ld.w 0x0[sp],r12
ram:0005d7be  ld.hu 0x22[sp],r10
ram:0005d7c2  st.w r11,0xc[sp]
ram:0005d7c6  ld.h 0x1e[sp],r11
ram:0005d7ca  st.w r12,0x8[sp]
ram:0005d7ce  ld.h 0xa[sp],r12
ram:0005d7d2  add r11,r10
ram:0005d7d4  cmp r12,r10
ram:0005d7d6  blt 0x0005d800
ram:0005d7d8  ld.hu 0xe[sp],r16
ram:0005d7dc  add r12,r16
ram:0005d7de  cmp r16,r11
ram:0005d7e0  bgt 0x0005d800
ram:0005d7e2  ld.h 0x1c[sp],r10
ram:0005d7e6  ld.hu 0x20[sp],r14
ram:0005d7ea  ld.h 0x8[sp],r11
ram:0005d7ee  add r10,r14
ram:0005d7f0  cmp r11,r14
ram:0005d7f2  blt 0x0005d800
ram:0005d7f4  ld.hu 0xc[sp],r12
ram:0005d7f8  add r11,r12
ram:0005d7fa  cmp r12,r10
ram:0005d7fc  bgt 0x0005d800
ram:0005d7fe  mov 0x1,r29
ram:0005d800  LAB_ram_0005d800: ld.w 0x14[sp],lp
ram:0005d804  mov r29,r10
ram:0005d806  ld.w 0x10[sp],r29
ram:0005d80a  zxb r10
ram:0005d80c  addi 0x28,sp,sp
ram:0005d810  jmp [lp]
*/
