// FUN_ram_000600a2 @ ram:000600a2  (134 bytes)

undefined4 FUN_ram_000600a2(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  uVar4 = 0;
  iVar2 = FUN_ram_00061d12();
  if ((iVar2 != 0) && (iVar2 = *(int *)(param_2 + 4), iVar2 != 0)) {
    *(undefined2 *)(param_1 + 0x82) = *(undefined2 *)(iVar2 + 0xc);
    *(undefined2 *)(param_1 + 0x84) = *(undefined2 *)(iVar2 + 0xe);
    *(undefined2 *)(param_1 + 0x86) = *(undefined2 *)(iVar2 + 0x10);
    iVar3 = (int)*(char *)(iVar2 + 10);
    uVar4 = 1;
    *(undefined2 *)(param_1 + 0x88) = *(undefined2 *)(iVar2 + 0x12);
    uVar1 = *(undefined2 *)(iVar2 + 0x14);
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined2 *)(param_1 + 0xd4) = uVar1;
    if ((iVar3 == 2) || (iVar3 == 1)) {
      *(int *)(param_1 + 0x98) = iVar3;
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:000600a2  add -0x10,sp
ram:000600a4  st.w lp,0xc[sp]
ram:000600a8  st.w r27,0x8[sp]
ram:000600ac  st.w r28,0x4[sp]
ram:000600b0  st.w r29,0x0[sp]
ram:000600b4  mov 0x0,r27
ram:000600b6  mov r6,r29
ram:000600b8  mov r7,r28
ram:000600ba  jarl 0x00061d12,lp
ram:000600be  cmp r0,r10
ram:000600c0  be 0x0006010e
ram:000600c2  ld.w 0x4[r28],r10
ram:000600c6  cmp r0,r10
ram:000600c8  be 0x0006010e
ram:000600ca  ld.h 0xc[r10],r17
ram:000600ce  st.h r17,0x82[r29]
ram:000600d2  ld.h 0xe[r10],r16
ram:000600d6  st.h r16,0x84[r29]
ram:000600da  ld.hu 0x10[r10],r15
ram:000600de  st.h r15,0x86[r29]
ram:000600e2  ld.hu 0x12[r10],r14
ram:000600e6  ld.b 0xa[r10],r12
ram:000600ea  mov 0x1,r27
ram:000600ec  st.h r14,0x88[r29]
ram:000600f0  ld.h 0x14[r10],r13
ram:000600f4  mov r12,r10
ram:000600f6  cmp 0x2,r10
ram:000600f8  st.w r0,0x98[r29]
ram:000600fc  st.h r13,0xd4[r29]
ram:00060100  be 0x0006010a
ram:00060102  mov r12,r11
ram:00060104  cmp 0x1,r11
ram:00060106  bne 0x0006010e
ram:00060108  mov r11,r10
ram:0006010a  LAB_ram_0006010a: st.w r10,0x98[r29]
ram:0006010e  LAB_ram_0006010e: ld.w 0x4[sp],r28
ram:00060112  ld.w 0x0[sp],r29
ram:00060116  ld.w 0xc[sp],lp
ram:0006011a  mov r27,r10
ram:0006011c  ld.w 0x8[sp],r27
ram:00060120  zxb r10
ram:00060122  addi 0x10,sp,sp
ram:00060126  jmp [lp]
*/
