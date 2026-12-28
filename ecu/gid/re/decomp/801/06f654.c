// FUN_ram_0006f654 @ ram:0006f654  (208 bytes)

void FUN_ram_0006f654(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_ram_0006f5fa();
  if (iVar1 == 0) {
    uVar2 = (uint)DAT_ram_01029ee2;
    *(undefined2 *)(&DAT_ram_01029fd0 + uVar2 * 0x20) = param_2;
    *(undefined4 *)(&DAT_ram_01029fd4 + uVar2 * 0x20) = DAT_ram_01045708;
    FUN_ram_000acbce((&DAT_ram_01029fdc)[uVar2 * 8],param_1,7);
    *(undefined2 *)(&DAT_ram_01029fe0 + uVar2 * 0x20) = 7;
    DAT_ram_01029ee2 = (DAT_ram_01029ee2 + 1) - (DAT_ram_01029ee2 + 1 & 0xffe0);
  }
  return;
}


/* ---- disassembly ----
ram:0006f654  add -0x10,sp
ram:0006f656  st.w lp,0xc[sp]
ram:0006f65a  st.w r27,0x8[sp]
ram:0006f65e  st.w r28,0x4[sp]
ram:0006f662  st.w r29,0x0[sp]
ram:0006f666  mov r6,r27
ram:0006f668  mov r7,r28
ram:0006f66a  zxh r28
ram:0006f66c  jarl 0x0006f5fa,lp
ram:0006f670  cmp r0,r10
ram:0006f672  bne 0x0006f70e
ram:0006f674  movhi 0x103,r0,r29
ram:0006f678  ld.hu -0x611e[r29],r29
ram:0006f67c  mov r29,r16
ram:0006f67e  shl 0x5,r16
ram:0006f680  mov r16,r17
ram:0006f682  mov 0x1029fd0,r14
ram:0006f688  mov r17,r15
ram:0006f68a  add r14,r15
ram:0006f68c  st.h r28,0x0[r15]
ram:0006f690  mov r29,r12
ram:0006f692  shl 0x5,r12
ram:0006f694  mov r12,r13
ram:0006f696  mov 0x1029fd0,r10
ram:0006f69c  mov r13,r11
ram:0006f69e  add r10,r11
ram:0006f6a0  movhi 0x104,r0,r17
ram:0006f6a4  ld.w 0x5708[r17],r17
ram:0006f6a8  st.w r17,0x4[r11]
ram:0006f6ac  mov r29,r15
ram:0006f6ae  shl 0x5,r15
ram:0006f6b0  mov r15,r16
ram:0006f6b2  mov 0x1029fd0,r13
ram:0006f6b8  mov r16,r14
ram:0006f6ba  add r13,r14
ram:0006f6bc  ld.w 0xc[r14],r6
ram:0006f6c0  mov r27,r7
ram:0006f6c2  mov 0x7,r8
ram:0006f6c4  jarl 0x000acbce,lp
ram:0006f6c8  mov r29,r11
ram:0006f6ca  shl 0x5,r11
ram:0006f6cc  mov r11,r12
ram:0006f6ce  mov 0x1029fd0,r17
ram:0006f6d4  mov r12,r10
ram:0006f6d6  add r17,r10
ram:0006f6d8  mov 0x7,r16
ram:0006f6da  st.h r16,0x10[r10]
ram:0006f6de  movhi 0x103,r0,r15
ram:0006f6e2  ld.hu -0x611e[r15],r15
ram:0006f6e6  addi 0x1,r15,r15
ram:0006f6ea  mov r15,r14
ram:0006f6ec  sar 0x1f,r14
ram:0006f6ee  andi 0x1f,r14,r13
ram:0006f6f2  mov r15,r12
ram:0006f6f4  add r13,r12
ram:0006f6f6  movea -0x20,r0,r10
ram:0006f6fa  mov r12,r11
ram:0006f6fc  and r10,r11
ram:0006f6fe  mov r15,r17
ram:0006f700  sub r11,r17
ram:0006f702  mov r17,r16
ram:0006f704  zxh r16
ram:0006f706  movhi 0x103,r0,r1
ram:0006f70a  st.h r16,-0x611e[r1]
ram:0006f70e  LAB_ram_0006f70e: ld.w 0xc[sp],lp
ram:0006f712  ld.w 0x0[sp],r29
ram:0006f716  ld.w 0x4[sp],r28
ram:0006f71a  ld.w 0x8[sp],r27
ram:0006f71e  addi 0x10,sp,sp
ram:0006f722  jmp [lp]
*/
