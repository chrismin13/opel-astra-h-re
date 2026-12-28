// FUN_ram_000248a0 @ ram:000248a0  (130 bytes)

void FUN_ram_000248a0(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uStack_e;
  
  iVar1 = FUN_ram_00009c92(param_1 & 0xffff);
  if (iVar1 != 0) {
    uVar2 = 0;
    do {
      if (((1 << (uVar2 & 0x1f) & param_1 & 0xffff) != 0) && (uVar2 != 6)) {
        FUN_ram_000247c0(uVar2);
        uStack_e = (undefined2)(uVar2 << 8);
        FUN_ram_0003a3a2(0x8b,&uStack_e,2);
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 0x10);
  }
  return;
}


/* ---- disassembly ----
ram:000248a0  add -0x10,sp
ram:000248a2  st.w lp,0xc[sp]
ram:000248a6  st.w r28,0x8[sp]
ram:000248aa  st.w r29,0x4[sp]
ram:000248ae  mov r6,r28
ram:000248b0  zxh r28
ram:000248b2  mov r28,r17
ram:000248b4  mov r17,r6
ram:000248b6  jarl 0x00009c92,lp
ram:000248ba  cmp r0,r10
ram:000248bc  be 0x00024910
ram:000248be  mov 0x0,r29
ram:000248c0  LAB_ram_000248c0: mov r28,r16
ram:000248c2  mov r29,r15
ram:000248c4  mov 0x1,r13
ram:000248c6  mov r13,r14
ram:000248c8  shl r15,r14
ram:000248cc  mov r14,r12
ram:000248ce  and r16,r12
ram:000248d0  cmp r0,r12
ram:000248d2  be 0x00024904
ram:000248d4  mov r29,r11
ram:000248d6  addi 0x40,r11,r10
ram:000248da  addi -0x46,r10,r0
ram:000248de  be 0x00024904
ram:000248e0  mov r29,r17
ram:000248e2  mov r17,r6
ram:000248e4  jarl 0x000247c0,lp
ram:000248e8  mov r29,r16
ram:000248ea  mov r16,r15
ram:000248ec  shl 0x8,r15
ram:000248ee  mov r15,r14
ram:000248f0  zxh r14
ram:000248f2  st.h r14,0x2[sp]
ram:000248f6  movea 0x2,sp,r7
ram:000248fa  movea 0x8b,r0,r6
ram:000248fe  mov 0x2,r8
ram:00024900  jarl 0x0003a3a2,lp
ram:00024904  LAB_ram_00024904: add 0x1,r29
ram:00024906  zxb r29
ram:00024908  mov r29,r13
ram:0002490a  addi -0x10,r13,r0
ram:0002490e  bnc 0x000248c0
ram:00024910  LAB_ram_00024910: ld.w 0xc[sp],lp
ram:00024914  ld.w 0x4[sp],r29
ram:00024918  ld.w 0x8[sp],r28
ram:0002491c  addi 0x10,sp,sp
ram:00024920  jmp [lp]
*/
