// FUN_ram_0002f016 @ ram:0002f016  (172 bytes)

void FUN_ram_0002f016(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 uStack_8f;
  ushort uStack_8e;
  undefined1 auStack_8c [128];
  
  if ((DAT_ram_010001bc != '\0') &&
     (uVar1 = FUN_ram_000aa3e8(auStack_8c,0x80,&uStack_8f), uVar1 != 0)) {
    uStack_8e = 0;
    if (DAT_ram_010001b8 != (code *)0x0) {
      uStack_8e = (ushort)uVar1;
      iVar2 = (*DAT_ram_010001b8)(auStack_8c,&uStack_8e);
      if (iVar2 == 0) {
        DAT_ram_010001b8 = (code *)0x0;
        shell_print(&DAT_ram_000c3876);
      }
    }
    for (uVar3 = (uint)uStack_8e; uVar3 < uVar1; uVar3 = uVar3 + 1 & 0xffff) {
      shell_line_editor(auStack_8c[uVar3]);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002f016  addi -0x90,sp,sp
ram:0002f01a  st.w lp,0x8c[sp]
ram:0002f01e  st.w r28,0x88[sp]
ram:0002f022  st.w r29,0x84[sp]
ram:0002f026  movhi 0x100,r0,r17
ram:0002f02a  ld.bu 0x1bc[r17],r17
ram:0002f02e  cmp r0,r17
ram:0002f030  be 0x0002f0b0
ram:0002f032  movea 0x4,sp,r6
ram:0002f036  movea 0x80,r0,r7
ram:0002f03a  movea 0x1,sp,r8
ram:0002f03e  jarl 0x000aa3e8,lp
ram:0002f042  mov r10,r28
ram:0002f044  mov r28,r16
ram:0002f046  cmp r0,r16
ram:0002f048  be 0x0002f0b0
ram:0002f04a  st.h r0,0x2[sp]
ram:0002f04e  movhi 0x100,r0,r15
ram:0002f052  ld.w 0x1b8[r15],r15
ram:0002f056  cmp r0,r15
ram:0002f058  be 0x0002f08c
ram:0002f05a  st.h r28,0x2[sp]
ram:0002f05e  movea 0x4,sp,r6
ram:0002f062  movea 0x2,sp,r7
ram:0002f066  movhi 0x100,r0,r14
ram:0002f06a  ld.w 0x1b8[r14],r14
ram:0002f06e  mov 0x2f076,lp
ram:0002f074  jmp [r14]
ram:0002f076  cmp r0,r10
ram:0002f078  bne 0x0002f08c
ram:0002f07a  movhi 0x100,r0,r1
ram:0002f07e  st.w r0,0x1b8[r1]
ram:0002f082  mov 0xc3876,r6
ram:0002f088  jarl 0x0002efe2,lp
ram:0002f08c  LAB_ram_0002f08c: ld.hu 0x2[sp],r29
ram:0002f090  br 0x0002f0a8
ram:0002f092  LAB_ram_0002f092: movea 0x4,sp,r12
ram:0002f096  mov r29,r13
ram:0002f098  add r12,r13
ram:0002f09a  ld.bu 0x0[r13],r11
ram:0002f09e  mov r11,r6
ram:0002f0a0  jarl 0x0002defe,lp
ram:0002f0a4  add 0x1,r29
ram:0002f0a6  zxh r29
ram:0002f0a8  LAB_ram_0002f0a8: mov r29,r10
ram:0002f0aa  mov r28,r17
ram:0002f0ac  cmp r17,r10
ram:0002f0ae  bc 0x0002f092
ram:0002f0b0  LAB_ram_0002f0b0: ld.w 0x8c[sp],lp
ram:0002f0b4  ld.w 0x84[sp],r29
ram:0002f0b8  ld.w 0x88[sp],r28
ram:0002f0bc  addi 0x90,sp,sp
ram:0002f0c0  jmp [lp]
*/
