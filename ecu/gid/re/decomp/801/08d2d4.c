// FUN_ram_0008d2d4 @ ram:0008d2d4  (134 bytes)

void FUN_ram_0008d2d4(int param_1,int param_2,byte param_3)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = (uint)param_3;
  if ((param_2 == 0) || (uVar2 == 0)) {
    *(undefined1 *)(param_1 + 0xd5) = 0;
    *(undefined2 *)(param_1 + 0x70) = 0;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  else if ((*(byte *)(param_1 + 0xd5) != uVar2) ||
          (iVar1 = FUN_ram_000be544(param_2,param_1 + 0x70,uVar2 << 1), iVar1 != 0)) {
    FUN_ram_000acbce(param_1 + 0x70,param_2,uVar2 << 1);
    *(byte *)(param_1 + 0xd5) = param_3;
    *(undefined1 *)(param_1 + 8) = 1;
  }
  return;
}


/* ---- disassembly ----
ram:0008d2d4  add -0x10,sp
ram:0008d2d6  st.w lp,0xc[sp]
ram:0008d2da  st.w r27,0x8[sp]
ram:0008d2de  st.w r28,0x4[sp]
ram:0008d2e2  st.w r29,0x0[sp]
ram:0008d2e6  mov r6,r29
ram:0008d2e8  mov r7,r27
ram:0008d2ea  mov r8,r28
ram:0008d2ec  zxb r28
ram:0008d2ee  cmp r0,r27
ram:0008d2f0  be 0x0008d336
ram:0008d2f2  mov r28,r17
ram:0008d2f4  cmp r0,r17
ram:0008d2f6  bnh 0x0008d336
ram:0008d2f8  ld.bu 0xd5[r29],r16
ram:0008d2fc  mov r28,r15
ram:0008d2fe  cmp r15,r16
ram:0008d300  bne 0x0008d318
ram:0008d302  mov r27,r6
ram:0008d304  movea 0x70,r29,r7
ram:0008d308  mov r28,r13
ram:0008d30a  shl 0x1,r13
ram:0008d30c  mov r13,r14
ram:0008d30e  mov r14,r8
ram:0008d310  jarl 0x000be544,lp
ram:0008d314  cmp r0,r10
ram:0008d316  be 0x0008d344
ram:0008d318  LAB_ram_0008d318: movea 0x70,r29,r6
ram:0008d31c  mov r27,r7
ram:0008d31e  mov r28,r11
ram:0008d320  shl 0x1,r11
ram:0008d322  mov r11,r12
ram:0008d324  mov r12,r8
ram:0008d326  jarl 0x000acbce,lp
ram:0008d32a  st.b r28,0xd5[r29]
ram:0008d32e  mov 0x1,r10
ram:0008d330  st.b r10,0x8[r29]
ram:0008d334  br 0x0008d344
ram:0008d336  LAB_ram_0008d336: st.b r0,0xd5[r29]
ram:0008d33a  st.h r0,0x70[r29]
ram:0008d33e  mov 0x1,r17
ram:0008d340  st.b r17,0x8[r29]
ram:0008d344  LAB_ram_0008d344: ld.w 0xc[sp],lp
ram:0008d348  ld.w 0x0[sp],r29
ram:0008d34c  ld.w 0x4[sp],r28
ram:0008d350  ld.w 0x8[sp],r27
ram:0008d354  addi 0x10,sp,sp
ram:0008d358  jmp [lp]
*/
