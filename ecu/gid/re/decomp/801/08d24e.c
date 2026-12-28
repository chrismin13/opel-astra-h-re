// FUN_ram_0008d24e @ ram:0008d24e  (134 bytes)

void FUN_ram_0008d24e(int param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)param_3;
  if ((param_2 == 0) || (uVar2 == 0)) {
    *(undefined1 *)(param_1 + 0xd4) = 0;
    *(undefined2 *)(param_1 + 0xc) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  else if ((*(byte *)(param_1 + 0xd4) != uVar2) ||
          (iVar1 = FUN_ram_000be544(param_2,param_1 + 0xc,uVar2 << 1), iVar1 != 0)) {
    FUN_ram_000acbce(param_1 + 0xc,param_2,uVar2 << 1);
    *(byte *)(param_1 + 0xd4) = param_3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008d24e  add -0x10,sp
ram:0008d250  st.w lp,0xc[sp]
ram:0008d254  st.w r27,0x8[sp]
ram:0008d258  st.w r28,0x4[sp]
ram:0008d25c  st.w r29,0x0[sp]
ram:0008d260  mov r6,r29
ram:0008d262  mov r7,r27
ram:0008d264  mov r8,r28
ram:0008d266  zxb r28
ram:0008d268  cmp r0,r27
ram:0008d26a  be 0x0008d2b0
ram:0008d26c  mov r28,r17
ram:0008d26e  cmp r0,r17
ram:0008d270  bnh 0x0008d2b0
ram:0008d272  ld.bu 0xd4[r29],r16
ram:0008d276  mov r28,r15
ram:0008d278  cmp r15,r16
ram:0008d27a  bne 0x0008d292
ram:0008d27c  mov r27,r6
ram:0008d27e  movea 0xc,r29,r7
ram:0008d282  mov r28,r13
ram:0008d284  shl 0x1,r13
ram:0008d286  mov r13,r14
ram:0008d288  mov r14,r8
ram:0008d28a  jarl 0x000be544,lp
ram:0008d28e  cmp r0,r10
ram:0008d290  be 0x0008d2be
ram:0008d292  LAB_ram_0008d292: movea 0xc,r29,r6
ram:0008d296  mov r27,r7
ram:0008d298  mov r28,r11
ram:0008d29a  shl 0x1,r11
ram:0008d29c  mov r11,r12
ram:0008d29e  mov r12,r8
ram:0008d2a0  jarl 0x000acbce,lp
ram:0008d2a4  st.b r28,0xd4[r29]
ram:0008d2a8  mov 0x1,r10
ram:0008d2aa  st.b r10,0x8[r29]
ram:0008d2ae  br 0x0008d2be
ram:0008d2b0  LAB_ram_0008d2b0: st.b r0,0xd4[r29]
ram:0008d2b4  st.h r0,0xc[r29]
ram:0008d2b8  mov 0x1,r17
ram:0008d2ba  st.b r17,0x8[r29]
ram:0008d2be  LAB_ram_0008d2be: ld.w 0xc[sp],lp
ram:0008d2c2  ld.w 0x0[sp],r29
ram:0008d2c6  ld.w 0x4[sp],r28
ram:0008d2ca  ld.w 0x8[sp],r27
ram:0008d2ce  addi 0x10,sp,sp
ram:0008d2d2  jmp [lp]
*/
