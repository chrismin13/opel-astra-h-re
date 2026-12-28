// shell_poll @ ram:0002e786  (172 bytes)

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
        shell_print(&DAT_ram_000bdcee);
      }
    }
    for (uVar3 = (uint)uStack_8e; uVar3 < uVar1; uVar3 = uVar3 + 1 & 0xffff) {
      shell_line_editor(auStack_8c[uVar3]);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002e786  addi -0x90,sp,sp
ram:0002e78a  st.w lp,0x8c[sp]
ram:0002e78e  st.w r28,0x88[sp]
ram:0002e792  st.w r29,0x84[sp]
ram:0002e796  movhi 0x108,r0,r17
ram:0002e79a  ld.bu 0x1bc[r17],r17
ram:0002e79e  cmp r0,r17
ram:0002e7a0  be 0x0002e820
ram:0002e7a2  movea 0x4,sp,r6
ram:0002e7a6  movea 0x80,r0,r7
ram:0002e7aa  movea 0x1,sp,r8
ram:0002e7ae  jarl 0x000a83da,lp
ram:0002e7b2  mov r10,r28
ram:0002e7b4  mov r28,r16
ram:0002e7b6  cmp r0,r16
ram:0002e7b8  be 0x0002e820
ram:0002e7ba  st.h r0,0x2[sp]
ram:0002e7be  movhi 0x108,r0,r15
ram:0002e7c2  ld.w 0x1b8[r15],r15
ram:0002e7c6  cmp r0,r15
ram:0002e7c8  be 0x0002e7fc
ram:0002e7ca  st.h r28,0x2[sp]
ram:0002e7ce  movea 0x4,sp,r6
ram:0002e7d2  movea 0x2,sp,r7
ram:0002e7d6  movhi 0x108,r0,r14
ram:0002e7da  ld.w 0x1b8[r14],r14
ram:0002e7de  mov 0x2e7e6,lp
ram:0002e7e4  jmp [r14]
ram:0002e7e6  cmp r0,r10
ram:0002e7e8  bne 0x0002e7fc
ram:0002e7ea  movhi 0x108,r0,r1
ram:0002e7ee  st.w r0,0x1b8[r1]
ram:0002e7f2  mov 0xbdcee,r6
ram:0002e7f8  jarl 0x0002e752,lp
ram:0002e7fc  LAB_ram_0002e7fc: ld.hu 0x2[sp],r29
ram:0002e800  br 0x0002e818
ram:0002e802  LAB_ram_0002e802: movea 0x4,sp,r12
ram:0002e806  mov r29,r13
ram:0002e808  add r12,r13
ram:0002e80a  ld.bu 0x0[r13],r11
ram:0002e80e  mov r11,r6
ram:0002e810  jarl 0x0002d66e,lp
ram:0002e814  add 0x1,r29
ram:0002e816  zxh r29
ram:0002e818  LAB_ram_0002e818: mov r29,r10
ram:0002e81a  mov r28,r17
ram:0002e81c  cmp r17,r10
ram:0002e81e  bc 0x0002e802
ram:0002e820  LAB_ram_0002e820: ld.w 0x8c[sp],lp
ram:0002e824  ld.w 0x84[sp],r29
ram:0002e828  ld.w 0x88[sp],r28
ram:0002e82c  addi 0x90,sp,sp
ram:0002e830  jmp [lp]
*/
