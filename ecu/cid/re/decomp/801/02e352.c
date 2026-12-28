// log_critical @ ram:0002e352  (188 bytes)

/* Prints "CRITICAL:" lines whenever logging runs */

void log_critical(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((DAT_ram_010d5472 == '\0') && (DAT_ram_010801b5 != '\0')) {
    uStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    strcpy(&DAT_ram_010d5b3f,"CRITICAL:\t");
    uVar1 = strlen(&DAT_ram_010d5b3f);
    iVar2 = vsprintf(&DAT_ram_010d5b3f + (uVar1 & 0xffff),param_1,&uStack_c,0);
    sprintf(&DAT_ram_010d5b3f + ((uVar1 & 0xffff) + iVar2 & 0xffff),&DAT_ram_000bdc88);
    shell_print(&DAT_ram_010d5b3f);
  }
  return;
}


/* ---- disassembly ----
ram:0002e352  addi -0x24,sp,sp
ram:0002e356  st.w r9,0x20[sp]
ram:0002e35a  st.w r8,0x1c[sp]
ram:0002e35e  st.w lp,0x10[sp]
ram:0002e362  st.w r28,0xc[sp]
ram:0002e366  st.w r29,0x8[sp]
ram:0002e36a  mov r6,r28
ram:0002e36c  st.w r7,0x18[sp]
ram:0002e370  movhi 0x10d,r0,r17
ram:0002e374  ld.bu 0x5472[r17],r17
ram:0002e378  cmp r0,r17
ram:0002e37a  bne 0x0002e3fc
ram:0002e37c  movhi 0x108,r0,r16
ram:0002e380  ld.bu 0x1b5[r16],r16
ram:0002e384  cmp r0,r16
ram:0002e386  be 0x0002e3fc
ram:0002e388  mov 0x10d5b3f,r6
ram:0002e38e  mov 0xbdc8c,r7
ram:0002e394  jarl 0x000b8f26,lp
ram:0002e398  mov 0x10d5b3f,r6
ram:0002e39e  jarl 0x000b8f12,lp
ram:0002e3a2  zxh r10
ram:0002e3a4  mov r10,r29
ram:0002e3a6  movea 0x18,sp,r15
ram:0002e3aa  st.w r15,0x0[sp]
ram:0002e3ae  movea 0x14,sp,r14
ram:0002e3b2  andi 0x7,r14,r13
ram:0002e3b6  st.w r13,0x4[sp]
ram:0002e3ba  mov 0x10d5b3f,r11
ram:0002e3c0  mov r29,r12
ram:0002e3c2  add r11,r12
ram:0002e3c4  mov r12,r6
ram:0002e3c6  mov r28,r7
ram:0002e3c8  movea 0x0,sp,r10
ram:0002e3cc  ld.w 0x0[r10],r8
ram:0002e3d0  ld.w 0x4[r10],r9
ram:0002e3d4  jarl 0x000b8386,lp
ram:0002e3d8  add r10,r29
ram:0002e3da  zxh r29
ram:0002e3dc  mov 0x10d5b3f,r17
ram:0002e3e2  mov r29,r10
ram:0002e3e4  add r17,r10
ram:0002e3e6  mov r10,r6
ram:0002e3e8  mov 0xbdc88,r7
ram:0002e3ee  jarl 0x000b83e2,lp
ram:0002e3f2  mov 0x10d5b3f,r6
ram:0002e3f8  jarl 0x0002e752,lp
ram:0002e3fc  LAB_ram_0002e3fc: ld.w 0x10[sp],lp
ram:0002e400  ld.w 0x8[sp],r29
ram:0002e404  ld.w 0xc[sp],r28
ram:0002e408  addi 0x24,sp,sp
ram:0002e40c  jmp [lp]
*/
