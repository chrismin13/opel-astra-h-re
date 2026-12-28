// shell_poll @ ram:0002e774  (172 bytes)

/* Called from the console task: reads up to 128 received characters */

void shell_poll(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 uStack_8f;
  ushort uStack_8e;
  undefined1 auStack_8c [128];
  
  if ((DAT_ram_010801bc != '\0') && (uVar1 = uart_read(auStack_8c,0x80,&uStack_8f), uVar1 != 0)) {
    uStack_8e = 0;
    if (DAT_ram_010801b8 != (code *)0x0) {
      uStack_8e = (ushort)uVar1;
      iVar2 = (*DAT_ram_010801b8)(auStack_8c,&uStack_8e);
      if (iVar2 == 0) {
        DAT_ram_010801b8 = (code *)0x0;
        shell_print(&DAT_ram_000bce22);
      }
    }
    for (uVar3 = (uint)uStack_8e; uVar3 < uVar1; uVar3 = uVar3 + 1 & 0xffff) {
      shell_line_editor(auStack_8c[uVar3]);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002e774  addi -0x90,sp,sp
ram:0002e778  st.w lp,0x8c[sp]
ram:0002e77c  st.w r28,0x88[sp]
ram:0002e780  st.w r29,0x84[sp]
ram:0002e784  movhi 0x108,r0,r17
ram:0002e788  ld.bu 0x1bc[r17],r17
ram:0002e78c  cmp r0,r17
ram:0002e78e  be 0x0002e80e
ram:0002e790  movea 0x4,sp,r6
ram:0002e794  movea 0x80,r0,r7
ram:0002e798  movea 0x1,sp,r8
ram:0002e79c  jarl 0x000a7528,lp
ram:0002e7a0  mov r10,r28
ram:0002e7a2  mov r28,r16
ram:0002e7a4  cmp r0,r16
ram:0002e7a6  be 0x0002e80e
ram:0002e7a8  st.h r0,0x2[sp]
ram:0002e7ac  movhi 0x108,r0,r15
ram:0002e7b0  ld.w 0x1b8[r15],r15
ram:0002e7b4  cmp r0,r15
ram:0002e7b6  be 0x0002e7ea
ram:0002e7b8  st.h r28,0x2[sp]
ram:0002e7bc  movea 0x4,sp,r6
ram:0002e7c0  movea 0x2,sp,r7
ram:0002e7c4  movhi 0x108,r0,r14
ram:0002e7c8  ld.w 0x1b8[r14],r14
ram:0002e7cc  mov 0x2e7d4,lp
ram:0002e7d2  jmp [r14]
ram:0002e7d4  cmp r0,r10
ram:0002e7d6  bne 0x0002e7ea
ram:0002e7d8  movhi 0x108,r0,r1
ram:0002e7dc  st.w r0,0x1b8[r1]
ram:0002e7e0  mov 0xbce22,r6
ram:0002e7e6  jarl 0x0002e740,lp
ram:0002e7ea  LAB_ram_0002e7ea: ld.hu 0x2[sp],r29
ram:0002e7ee  br 0x0002e806
ram:0002e7f0  LAB_ram_0002e7f0: movea 0x4,sp,r12
ram:0002e7f4  mov r29,r13
ram:0002e7f6  add r12,r13
ram:0002e7f8  ld.bu 0x0[r13],r11
ram:0002e7fc  mov r11,r6
ram:0002e7fe  jarl 0x0002d65c,lp
ram:0002e802  add 0x1,r29
ram:0002e804  zxh r29
ram:0002e806  LAB_ram_0002e806: mov r29,r10
ram:0002e808  mov r28,r17
ram:0002e80a  cmp r17,r10
ram:0002e80c  bc 0x0002e7f0
ram:0002e80e  LAB_ram_0002e80e: ld.w 0x8c[sp],lp
ram:0002e812  ld.w 0x84[sp],r29
ram:0002e816  ld.w 0x88[sp],r28
ram:0002e81a  addi 0x90,sp,sp
ram:0002e81e  jmp [lp]
*/
