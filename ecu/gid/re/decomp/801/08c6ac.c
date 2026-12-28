// FUN_ram_0008c6ac @ ram:0008c6ac  (138 bytes)

void FUN_ram_0008c6ac(int param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)param_3;
  if (((param_2 == 0) || (uVar2 == 0)) || (0xff < uVar2)) {
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  else if ((uVar2 != *(byte *)(param_1 + 5)) ||
          (iVar1 = FUN_ram_000be544(param_2,param_1 + 0x10,uVar2 << 1), iVar1 != 0)) {
    FUN_ram_000acbce(param_1 + 0x10,param_2,uVar2 << 1);
    *(byte *)(param_1 + 5) = param_3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c6ac  add -0x10,sp
ram:0008c6ae  st.w lp,0xc[sp]
ram:0008c6b2  st.w r27,0x8[sp]
ram:0008c6b6  st.w r28,0x4[sp]
ram:0008c6ba  st.w r29,0x0[sp]
ram:0008c6be  mov r6,r28
ram:0008c6c0  mov r7,r27
ram:0008c6c2  mov r8,r29
ram:0008c6c4  zxb r29
ram:0008c6c6  cmp r0,r27
ram:0008c6c8  be 0x0008c716
ram:0008c6ca  mov r29,r17
ram:0008c6cc  cmp r0,r17
ram:0008c6ce  be 0x0008c716
ram:0008c6d0  mov r29,r16
ram:0008c6d2  addi -0x100,r16,r0
ram:0008c6d6  bc 0x0008c716
ram:0008c6d8  mov r29,r15
ram:0008c6da  ld.bu 0x5[r28],r14
ram:0008c6de  cmp r14,r15
ram:0008c6e0  bne 0x0008c6f8
ram:0008c6e2  mov r27,r6
ram:0008c6e4  movea 0x10,r28,r7
ram:0008c6e8  mov r29,r12
ram:0008c6ea  shl 0x1,r12
ram:0008c6ec  mov r12,r13
ram:0008c6ee  mov r13,r8
ram:0008c6f0  jarl 0x000be544,lp
ram:0008c6f4  cmp r0,r10
ram:0008c6f6  be 0x0008c720
ram:0008c6f8  LAB_ram_0008c6f8: movea 0x10,r28,r6
ram:0008c6fc  mov r27,r7
ram:0008c6fe  mov r29,r10
ram:0008c700  shl 0x1,r10
ram:0008c702  mov r10,r11
ram:0008c704  mov r11,r8
ram:0008c706  jarl 0x000acbce,lp
ram:0008c70a  st.b r29,0x5[r28]
ram:0008c70e  mov 0x1,r17
ram:0008c710  st.b r17,0x8[r28]
ram:0008c714  br 0x0008c720
ram:0008c716  LAB_ram_0008c716: st.b r0,0x5[r28]
ram:0008c71a  mov 0x1,r16
ram:0008c71c  st.b r16,0x8[r28]
ram:0008c720  LAB_ram_0008c720: ld.w 0xc[sp],lp
ram:0008c724  ld.w 0x0[sp],r29
ram:0008c728  ld.w 0x4[sp],r28
ram:0008c72c  ld.w 0x8[sp],r27
ram:0008c730  addi 0x10,sp,sp
ram:0008c734  jmp [lp]
*/
