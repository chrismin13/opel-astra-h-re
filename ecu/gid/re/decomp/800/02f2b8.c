// FUN_ram_0002f2b8 @ ram:0002f2b8  (172 bytes)

void FUN_ram_0002f2b8(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 uStack_8f;
  ushort uStack_8e;
  undefined1 auStack_8c [128];
  
  if ((DAT_ram_010001bc != '\0') &&
     (uVar1 = FUN_ram_000a9570(auStack_8c,0x80,&uStack_8f), uVar1 != 0)) {
    uStack_8e = 0;
    if (DAT_ram_010001b8 != (code *)0x0) {
      uStack_8e = (ushort)uVar1;
      iVar2 = (*DAT_ram_010001b8)(auStack_8c,&uStack_8e);
      if (iVar2 == 0) {
        DAT_ram_010001b8 = (code *)0x0;
        shell_print(&DAT_ram_000c2a1e);
      }
    }
    for (uVar3 = (uint)uStack_8e; uVar3 < uVar1; uVar3 = uVar3 + 1 & 0xffff) {
      shell_line_editor(auStack_8c[uVar3]);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002f2b8  addi -0x90,sp,sp
ram:0002f2bc  st.w lp,0x8c[sp]
ram:0002f2c0  st.w r28,0x88[sp]
ram:0002f2c4  st.w r29,0x84[sp]
ram:0002f2c8  movhi 0x100,r0,r17
ram:0002f2cc  ld.bu 0x1bc[r17],r17
ram:0002f2d0  cmp r0,r17
ram:0002f2d2  be 0x0002f352
ram:0002f2d4  movea 0x4,sp,r6
ram:0002f2d8  movea 0x80,r0,r7
ram:0002f2dc  movea 0x1,sp,r8
ram:0002f2e0  jarl 0x000a9570,lp
ram:0002f2e4  mov r10,r28
ram:0002f2e6  mov r28,r16
ram:0002f2e8  cmp r0,r16
ram:0002f2ea  be 0x0002f352
ram:0002f2ec  st.h r0,0x2[sp]
ram:0002f2f0  movhi 0x100,r0,r15
ram:0002f2f4  ld.w 0x1b8[r15],r15
ram:0002f2f8  cmp r0,r15
ram:0002f2fa  be 0x0002f32e
ram:0002f2fc  st.h r28,0x2[sp]
ram:0002f300  movea 0x4,sp,r6
ram:0002f304  movea 0x2,sp,r7
ram:0002f308  movhi 0x100,r0,r14
ram:0002f30c  ld.w 0x1b8[r14],r14
ram:0002f310  mov 0x2f318,lp
ram:0002f316  jmp [r14]
ram:0002f318  cmp r0,r10
ram:0002f31a  bne 0x0002f32e
ram:0002f31c  movhi 0x100,r0,r1
ram:0002f320  st.w r0,0x1b8[r1]
ram:0002f324  mov 0xc2a1e,r6
ram:0002f32a  jarl 0x0002f284,lp
ram:0002f32e  LAB_ram_0002f32e: ld.hu 0x2[sp],r29
ram:0002f332  br 0x0002f34a
ram:0002f334  LAB_ram_0002f334: movea 0x4,sp,r12
ram:0002f338  mov r29,r13
ram:0002f33a  add r12,r13
ram:0002f33c  ld.bu 0x0[r13],r11
ram:0002f340  mov r11,r6
ram:0002f342  jarl 0x0002e1a0,lp
ram:0002f346  add 0x1,r29
ram:0002f348  zxh r29
ram:0002f34a  LAB_ram_0002f34a: mov r29,r10
ram:0002f34c  mov r28,r17
ram:0002f34e  cmp r17,r10
ram:0002f350  bc 0x0002f334
ram:0002f352  LAB_ram_0002f352: ld.w 0x8c[sp],lp
ram:0002f356  ld.w 0x84[sp],r29
ram:0002f35a  ld.w 0x88[sp],r28
ram:0002f35e  addi 0x90,sp,sp
ram:0002f362  jmp [lp]
*/
