// FUN_ram_0008c888 @ ram:0008c888  (134 bytes)

void FUN_ram_0008c888(int param_1,int param_2,byte param_3)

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
          (iVar1 = FUN_ram_000bd684(param_2,param_1 + 0xc,uVar2 << 1), iVar1 != 0)) {
    FUN_ram_000abd0e(param_1 + 0xc,param_2,uVar2 << 1);
    *(byte *)(param_1 + 0xd4) = param_3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008c888  add -0x10,sp
ram:0008c88a  st.w lp,0xc[sp]
ram:0008c88e  st.w r27,0x8[sp]
ram:0008c892  st.w r28,0x4[sp]
ram:0008c896  st.w r29,0x0[sp]
ram:0008c89a  mov r6,r29
ram:0008c89c  mov r7,r27
ram:0008c89e  mov r8,r28
ram:0008c8a0  zxb r28
ram:0008c8a2  cmp r0,r27
ram:0008c8a4  be 0x0008c8ea
ram:0008c8a6  mov r28,r17
ram:0008c8a8  cmp r0,r17
ram:0008c8aa  bnh 0x0008c8ea
ram:0008c8ac  ld.bu 0xd4[r29],r16
ram:0008c8b0  mov r28,r15
ram:0008c8b2  cmp r15,r16
ram:0008c8b4  bne 0x0008c8cc
ram:0008c8b6  mov r27,r6
ram:0008c8b8  movea 0xc,r29,r7
ram:0008c8bc  mov r28,r13
ram:0008c8be  shl 0x1,r13
ram:0008c8c0  mov r13,r14
ram:0008c8c2  mov r14,r8
ram:0008c8c4  jarl 0x000bd684,lp
ram:0008c8c8  cmp r0,r10
ram:0008c8ca  be 0x0008c8f8
ram:0008c8cc  LAB_ram_0008c8cc: movea 0xc,r29,r6
ram:0008c8d0  mov r27,r7
ram:0008c8d2  mov r28,r11
ram:0008c8d4  shl 0x1,r11
ram:0008c8d6  mov r11,r12
ram:0008c8d8  mov r12,r8
ram:0008c8da  jarl 0x000abd0e,lp
ram:0008c8de  st.b r28,0xd4[r29]
ram:0008c8e2  mov 0x1,r10
ram:0008c8e4  st.b r10,0x8[r29]
ram:0008c8e8  br 0x0008c8f8
ram:0008c8ea  LAB_ram_0008c8ea: st.b r0,0xd4[r29]
ram:0008c8ee  st.h r0,0xc[r29]
ram:0008c8f2  mov 0x1,r17
ram:0008c8f4  st.b r17,0x8[r29]
ram:0008c8f8  LAB_ram_0008c8f8: ld.w 0xc[sp],lp
ram:0008c8fc  ld.w 0x0[sp],r29
ram:0008c900  ld.w 0x4[sp],r28
ram:0008c904  ld.w 0x8[sp],r27
ram:0008c908  addi 0x10,sp,sp
ram:0008c90c  jmp [lp]
*/
