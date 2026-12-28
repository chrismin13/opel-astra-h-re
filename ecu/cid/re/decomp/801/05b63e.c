// Rect_Overlaps @ ram:0005b63e  (140 bytes)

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
ram:0005b63e  addi -0x28,sp,sp
ram:0005b642  st.w r8,0x20[sp]
ram:0005b646  st.w r7,0x1c[sp]
ram:0005b64a  st.w lp,0x14[sp]
ram:0005b64e  st.w r29,0x10[sp]
ram:0005b652  ld.w 0x2c[r6],r10
ram:0005b656  ld.h 0x48[r10],r16
ram:0005b65a  ld.w 0x4c[r10],r15
ram:0005b65e  mov 0x0,r29
ram:0005b660  mov 0x5b66e,lp
ram:0005b666  mov r16,r7
ram:0005b668  add r6,r7
ram:0005b66a  mov sp,r6
ram:0005b66c  jmp [r15]
ram:0005b66e  ld.w 0x4[sp],r11
ram:0005b672  ld.w 0x0[sp],r12
ram:0005b676  ld.hu 0x22[sp],r10
ram:0005b67a  st.w r11,0xc[sp]
ram:0005b67e  ld.h 0x1e[sp],r11
ram:0005b682  st.w r12,0x8[sp]
ram:0005b686  ld.h 0xa[sp],r12
ram:0005b68a  add r11,r10
ram:0005b68c  cmp r12,r10
ram:0005b68e  blt 0x0005b6b8
ram:0005b690  ld.hu 0xe[sp],r16
ram:0005b694  add r12,r16
ram:0005b696  cmp r16,r11
ram:0005b698  bgt 0x0005b6b8
ram:0005b69a  ld.h 0x1c[sp],r10
ram:0005b69e  ld.hu 0x20[sp],r14
ram:0005b6a2  ld.h 0x8[sp],r11
ram:0005b6a6  add r10,r14
ram:0005b6a8  cmp r11,r14
ram:0005b6aa  blt 0x0005b6b8
ram:0005b6ac  ld.hu 0xc[sp],r12
ram:0005b6b0  add r11,r12
ram:0005b6b2  cmp r12,r10
ram:0005b6b4  bgt 0x0005b6b8
ram:0005b6b6  mov 0x1,r29
ram:0005b6b8  LAB_ram_0005b6b8: ld.w 0x14[sp],lp
ram:0005b6bc  mov r29,r10
ram:0005b6be  ld.w 0x10[sp],r29
ram:0005b6c2  zxb r10
ram:0005b6c4  addi 0x28,sp,sp
ram:0005b6c8  jmp [lp]
*/
