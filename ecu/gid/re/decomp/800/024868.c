// FUN_ram_00024868 @ ram:00024868  (130 bytes)

void FUN_ram_00024868(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined2 uStack_e;
  
  iVar1 = FUN_ram_00009c92(param_1 & 0xffff);
  if (iVar1 != 0) {
    uVar2 = 0;
    do {
      if (((1 << (uVar2 & 0x1f) & param_1 & 0xffff) != 0) && (uVar2 != 6)) {
        FUN_ram_00024788(uVar2);
        uStack_e = (undefined2)(uVar2 << 8);
        FUN_ram_0003a638(0x8b,&uStack_e,2);
      }
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 0x10);
  }
  return;
}


/* ---- disassembly ----
ram:00024868  add -0x10,sp
ram:0002486a  st.w lp,0xc[sp]
ram:0002486e  st.w r28,0x8[sp]
ram:00024872  st.w r29,0x4[sp]
ram:00024876  mov r6,r28
ram:00024878  zxh r28
ram:0002487a  mov r28,r17
ram:0002487c  mov r17,r6
ram:0002487e  jarl 0x00009c92,lp
ram:00024882  cmp r0,r10
ram:00024884  be 0x000248d8
ram:00024886  mov 0x0,r29
ram:00024888  LAB_ram_00024888: mov r28,r16
ram:0002488a  mov r29,r15
ram:0002488c  mov 0x1,r13
ram:0002488e  mov r13,r14
ram:00024890  shl r15,r14
ram:00024894  mov r14,r12
ram:00024896  and r16,r12
ram:00024898  cmp r0,r12
ram:0002489a  be 0x000248cc
ram:0002489c  mov r29,r11
ram:0002489e  addi 0x40,r11,r10
ram:000248a2  addi -0x46,r10,r0
ram:000248a6  be 0x000248cc
ram:000248a8  mov r29,r17
ram:000248aa  mov r17,r6
ram:000248ac  jarl 0x00024788,lp
ram:000248b0  mov r29,r16
ram:000248b2  mov r16,r15
ram:000248b4  shl 0x8,r15
ram:000248b6  mov r15,r14
ram:000248b8  zxh r14
ram:000248ba  st.h r14,0x2[sp]
ram:000248be  movea 0x2,sp,r7
ram:000248c2  movea 0x8b,r0,r6
ram:000248c6  mov 0x2,r8
ram:000248c8  jarl 0x0003a638,lp
ram:000248cc  LAB_ram_000248cc: add 0x1,r29
ram:000248ce  zxb r29
ram:000248d0  mov r29,r13
ram:000248d2  addi -0x10,r13,r0
ram:000248d6  bnc 0x00024888
ram:000248d8  LAB_ram_000248d8: ld.w 0xc[sp],lp
ram:000248dc  ld.w 0x4[sp],r29
ram:000248e0  ld.w 0x8[sp],r28
ram:000248e4  addi 0x10,sp,sp
ram:000248e8  jmp [lp]
*/
