// FUN_ram_000b741a @ ram:000b741a  (244 bytes)

void FUN_ram_000b741a(undefined2 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = DAT_ram_01045dee + -1;
  iVar1 = (**(code **)(DAT_ram_01045de4 + 4))(param_1);
  iVar1 = (iVar5 - iVar1) + 1;
  if ((DAT_ram_01045dda & 1) != 0) {
    uVar2 = (uint)*(byte *)(DAT_ram_01045de4 + 0x1c);
    if (*(byte *)(DAT_ram_01045de4 + 0x14) <= uVar2) {
      uVar2 = *(byte *)(DAT_ram_01045de4 + 0x14) - 1;
    }
    FUN_ram_000b878e(iVar1,(int)DAT_ram_01045df0 + uVar2,iVar5);
  }
  if ((DAT_ram_01045dda & 2) != 0) {
    FUN_ram_000b878e(iVar1,((uint)*(byte *)(DAT_ram_01045de4 + 0x1c) -
                           (*(byte *)(DAT_ram_01045de4 + 0x1e) + 1) / 2) + (int)DAT_ram_01045df0,
                     iVar5);
  }
  if ((DAT_ram_01045dda & 4) != 0) {
    iVar4 = (uint)*(byte *)(DAT_ram_01045de4 + 0x1c) - (uint)*(byte *)(DAT_ram_01045de4 + 0x1e);
    iVar3 = iVar4 + -1;
    if (iVar4 + -1 < 0) {
      iVar3 = 0;
    }
    FUN_ram_000b878e(iVar1,DAT_ram_01045df0 + iVar3,iVar5);
  }
  return;
}


/* ---- disassembly ----
ram:000b741a  add -0x10,sp
ram:000b741c  st.w lp,0xc[sp]
ram:000b7420  st.w r27,0x8[sp]
ram:000b7424  st.w r28,0x4[sp]
ram:000b7428  st.w r29,0x0[sp]
ram:000b742c  movhi 0x104,r0,r29
ram:000b7430  movea 0x5dcc,r29,r29
ram:000b7434  ld.w 0x18[r29],r15
ram:000b7438  movhi 0xb,r0,lp
ram:000b743c  ld.h 0x22[r29],r17
ram:000b7440  ld.w 0x4[r15],r15
ram:000b7444  movea 0x7452,lp,lp
ram:000b7448  addi -0x1,r17,r28
ram:000b744c  andi 0xffff,r6,r6
ram:000b7450  jmp [r15]
ram:000b7452  ld.b 0xe[r29],r14
ram:000b7456  mov r28,r11
ram:000b7458  sub r10,r11
ram:000b745a  addi 0x1,r11,r27
ram:000b745e  shr 0x1,r14
ram:000b7460  bnc 0x000b748c
ram:000b7462  ld.w 0x18[r29],r11
ram:000b7466  ld.b 0x1c[r11],r10
ram:000b746a  ld.b 0x14[r11],r11
ram:000b746e  andi 0xff,r10,r10
ram:000b7472  andi 0xff,r11,r11
ram:000b7476  cmp r11,r10
ram:000b7478  blt 0x000b747e
ram:000b747a  addi -0x1,r11,r10
ram:000b747e  LAB_ram_000b747e: ld.h 0x24[r29],r7
ram:000b7482  mov r27,r6
ram:000b7484  mov r28,r8
ram:000b7486  add r10,r7
ram:000b7488  jarl 0x000b878e,lp
ram:000b748c  LAB_ram_000b748c: ld.b 0xe[r29],r16
ram:000b7490  shr 0x2,r16
ram:000b7492  bnc 0x000b74c4
ram:000b7494  ld.w 0x18[r29],r11
ram:000b7498  mov r27,r6
ram:000b749a  ld.b 0x1c[r11],r7
ram:000b749e  ld.b 0x1e[r11],r12
ram:000b74a2  ld.h 0x24[r29],r14
ram:000b74a6  mov r28,r8
ram:000b74a8  andi 0xff,r7,r7
ram:000b74ac  andi 0xff,r12,r12
ram:000b74b0  addi 0x1,r12,r10
ram:000b74b4  mov r10,r17
ram:000b74b6  shr 0x1f,r17
ram:000b74b8  add r17,r10
ram:000b74ba  sar 0x1,r10
ram:000b74bc  sub r10,r7
ram:000b74be  add r14,r7
ram:000b74c0  jarl 0x000b878e,lp
ram:000b74c4  LAB_ram_000b74c4: ld.b 0xe[r29],r12
ram:000b74c8  shr 0x3,r12
ram:000b74ca  bnc 0x000b74f8
ram:000b74cc  ld.w 0x18[r29],r10
ram:000b74d0  ld.b 0x1c[r10],r16
ram:000b74d4  ld.b 0x1e[r10],r15
ram:000b74d8  andi 0xff,r16,r16
ram:000b74dc  andi 0xff,r15,r15
ram:000b74e0  sub r15,r16
ram:000b74e2  addi -0x1,r16,r10
ram:000b74e6  bp 0x000b74ea
ram:000b74e8  mov 0x0,r10
ram:000b74ea  LAB_ram_000b74ea: ld.h 0x24[r29],r7
ram:000b74ee  mov r27,r6
ram:000b74f0  mov r28,r8
ram:000b74f2  add r10,r7
ram:000b74f4  jarl 0x000b878e,lp
ram:000b74f8  LAB_ram_000b74f8: ld.w 0x8[sp],r27
ram:000b74fc  ld.w 0x4[sp],r28
ram:000b7500  ld.w 0x0[sp],r29
ram:000b7504  ld.w 0xc[sp],lp
ram:000b7508  addi 0x10,sp,sp
ram:000b750c  jmp [lp]
*/
