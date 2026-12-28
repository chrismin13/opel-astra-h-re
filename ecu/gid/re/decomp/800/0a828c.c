// FUN_ram_000a828c @ ram:000a828c  (200 bytes)

undefined4 FUN_ram_000a828c(uint param_1,int param_2,uint param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  param_1 = param_1 & 0xffff;
  uVar4 = 0;
  if (((param_3 & 0xffff) + param_1 < 0xea) &&
     (iVar3 = FUN_ram_000a7722(), uVar2 = param_1, iVar3 == 0)) {
    for (; uVar2 < (param_3 & 0xffff) + param_1; uVar2 = uVar2 + 1 & 0xffff) {
      bVar1 = (&DAT_ram_03ffa064)[uVar2];
      (&DAT_ram_03ffa064)[uVar2] = *(undefined1 *)((uVar2 - param_1) + param_2);
      DAT_ram_03ffa060 = (uint)(byte)(&DAT_ram_03ffa064)[uVar2] + (DAT_ram_03ffa060 - (uint)bVar1);
    }
    uVar4 = 1;
  }
  return uVar4;
}


/* ---- disassembly ----
ram:000a828c  addi -0x14,sp,sp
ram:000a8290  st.w lp,0x10[sp]
ram:000a8294  st.w r26,0xc[sp]
ram:000a8298  st.w r27,0x8[sp]
ram:000a829c  st.w r28,0x4[sp]
ram:000a82a0  st.w r29,0x0[sp]
ram:000a82a4  mov r6,r29
ram:000a82a6  zxh r29
ram:000a82a8  mov r7,r26
ram:000a82aa  mov r8,r28
ram:000a82ac  zxh r28
ram:000a82ae  mov 0x0,r27
ram:000a82b0  mov r29,r17
ram:000a82b2  mov r28,r16
ram:000a82b4  mov r16,r15
ram:000a82b6  add r17,r15
ram:000a82b8  addi -0xe9,r15,r0
ram:000a82bc  bgt 0x000a8332
ram:000a82be  jarl 0x000a7722,lp
ram:000a82c2  mov r10,r11
ram:000a82c4  cmp r0,r11
ram:000a82c6  bne 0x000a8332
ram:000a82c8  mov r29,r9
ram:000a82ca  br 0x000a8322
ram:000a82cc  LAB_ram_000a82cc: mov 0x3ffa064,r13
ram:000a82d2  mov r9,r14
ram:000a82d4  add r13,r14
ram:000a82d6  ld.bu 0x0[r14],r13
ram:000a82da  mov 0x3ffa064,r11
ram:000a82e0  mov r9,r12
ram:000a82e2  add r11,r12
ram:000a82e4  mov r9,r10
ram:000a82e6  mov r29,r17
ram:000a82e8  mov r10,r16
ram:000a82ea  sub r17,r16
ram:000a82ec  mov r16,r15
ram:000a82ee  add r26,r15
ram:000a82f0  ld.bu 0x0[r15],r14
ram:000a82f4  st.b r14,0x0[r12]
ram:000a82f8  movhi 0x400,r0,r11
ram:000a82fc  ld.w -0x5fa0[r11],r11
ram:000a8300  mov r11,r12
ram:000a8302  sub r13,r12
ram:000a8304  mov 0x3ffa064,r17
ram:000a830a  mov r9,r10
ram:000a830c  add r17,r10
ram:000a830e  ld.bu 0x0[r10],r16
ram:000a8312  mov r16,r15
ram:000a8314  add r12,r15
ram:000a8316  movhi 0x400,r0,r1
ram:000a831a  st.w r15,-0x5fa0[r1]
ram:000a831e  add 0x1,r9
ram:000a8320  zxh r9
ram:000a8322  LAB_ram_000a8322: mov r9,r14
ram:000a8324  mov r29,r13
ram:000a8326  mov r28,r12
ram:000a8328  mov r12,r11
ram:000a832a  add r13,r11
ram:000a832c  cmp r11,r14
ram:000a832e  blt 0x000a82cc
ram:000a8330  mov 0x1,r27
ram:000a8332  LAB_ram_000a8332: mov r27,r10
ram:000a8334  mov r10,r11
ram:000a8336  zxb r11
ram:000a8338  mov r11,r10
ram:000a833a  ld.w 0x10[sp],lp
ram:000a833e  ld.w 0x0[sp],r29
ram:000a8342  ld.w 0x4[sp],r28
ram:000a8346  ld.w 0x8[sp],r27
ram:000a834a  ld.w 0xc[sp],r26
ram:000a834e  addi 0x14,sp,sp
ram:000a8352  jmp [lp]
*/
