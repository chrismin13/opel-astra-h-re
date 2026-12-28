// FUN_ram_0008b59a @ ram:0008b59a  (138 bytes)

void FUN_ram_0008b59a(int param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)param_3;
  if (((param_2 == 0) || (uVar2 == 0)) || (0x80 < uVar2)) {
    *(undefined1 *)(param_1 + 5) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  else if ((uVar2 != *(byte *)(param_1 + 5)) ||
          (iVar1 = FUN_ram_000bd684(param_2,param_1 + 0xc,uVar2 << 1), iVar1 != 0)) {
    FUN_ram_000abd0e(param_1 + 0xc,param_2,uVar2 << 1);
    *(byte *)(param_1 + 5) = param_3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008b59a  add -0x10,sp
ram:0008b59c  st.w lp,0xc[sp]
ram:0008b5a0  st.w r27,0x8[sp]
ram:0008b5a4  st.w r28,0x4[sp]
ram:0008b5a8  st.w r29,0x0[sp]
ram:0008b5ac  mov r6,r28
ram:0008b5ae  mov r7,r27
ram:0008b5b0  mov r8,r29
ram:0008b5b2  zxb r29
ram:0008b5b4  cmp r0,r27
ram:0008b5b6  be 0x0008b604
ram:0008b5b8  mov r29,r17
ram:0008b5ba  cmp r0,r17
ram:0008b5bc  be 0x0008b604
ram:0008b5be  mov r29,r16
ram:0008b5c0  addi -0x81,r16,r0
ram:0008b5c4  bc 0x0008b604
ram:0008b5c6  mov r29,r15
ram:0008b5c8  ld.bu 0x5[r28],r14
ram:0008b5cc  cmp r14,r15
ram:0008b5ce  bne 0x0008b5e6
ram:0008b5d0  mov r27,r6
ram:0008b5d2  movea 0xc,r28,r7
ram:0008b5d6  mov r29,r12
ram:0008b5d8  shl 0x1,r12
ram:0008b5da  mov r12,r13
ram:0008b5dc  mov r13,r8
ram:0008b5de  jarl 0x000bd684,lp
ram:0008b5e2  cmp r0,r10
ram:0008b5e4  be 0x0008b60e
ram:0008b5e6  LAB_ram_0008b5e6: movea 0xc,r28,r6
ram:0008b5ea  mov r27,r7
ram:0008b5ec  mov r29,r10
ram:0008b5ee  shl 0x1,r10
ram:0008b5f0  mov r10,r11
ram:0008b5f2  mov r11,r8
ram:0008b5f4  jarl 0x000abd0e,lp
ram:0008b5f8  st.b r29,0x5[r28]
ram:0008b5fc  mov 0x1,r17
ram:0008b5fe  st.b r17,0x8[r28]
ram:0008b602  br 0x0008b60e
ram:0008b604  LAB_ram_0008b604: st.b r0,0x5[r28]
ram:0008b608  mov 0x1,r16
ram:0008b60a  st.b r16,0x8[r28]
ram:0008b60e  LAB_ram_0008b60e: ld.w 0xc[sp],lp
ram:0008b612  ld.w 0x0[sp],r29
ram:0008b616  ld.w 0x4[sp],r28
ram:0008b61a  ld.w 0x8[sp],r27
ram:0008b61e  addi 0x10,sp,sp
ram:0008b622  jmp [lp]
*/
