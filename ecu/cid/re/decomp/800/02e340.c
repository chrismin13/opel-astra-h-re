// log_critical @ ram:0002e340  (188 bytes)

/* Prints "CRITICAL:" lines whenever logging runs */

void log_critical(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if ((DAT_ram_010d4b4a == '\0') && (DAT_ram_010801b5 != '\0')) {
    uStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    strcpy(&DAT_ram_010d5217,"CRITICAL:\t");
    uVar1 = strlen(&DAT_ram_010d5217);
    iVar2 = vsprintf(&DAT_ram_010d5217 + (uVar1 & 0xffff),param_1,&uStack_c,0);
    sprintf(&DAT_ram_010d5217 + ((uVar1 & 0xffff) + iVar2 & 0xffff),&DAT_ram_000bcdbc);
    shell_print(&DAT_ram_010d5217);
  }
  return;
}


/* ---- disassembly ----
ram:0002e340  addi -0x24,sp,sp
ram:0002e344  st.w r9,0x20[sp]
ram:0002e348  st.w r8,0x1c[sp]
ram:0002e34c  st.w lp,0x10[sp]
ram:0002e350  st.w r28,0xc[sp]
ram:0002e354  st.w r29,0x8[sp]
ram:0002e358  mov r6,r28
ram:0002e35a  st.w r7,0x18[sp]
ram:0002e35e  movhi 0x10d,r0,r17
ram:0002e362  ld.bu 0x4b4a[r17],r17
ram:0002e366  cmp r0,r17
ram:0002e368  bne 0x0002e3ea
ram:0002e36a  movhi 0x108,r0,r16
ram:0002e36e  ld.bu 0x1b5[r16],r16
ram:0002e372  cmp r0,r16
ram:0002e374  be 0x0002e3ea
ram:0002e376  mov 0x10d5217,r6
ram:0002e37c  mov 0xbcdc0,r7
ram:0002e382  jarl 0x000b8076,lp
ram:0002e386  mov 0x10d5217,r6
ram:0002e38c  jarl 0x000b8062,lp
ram:0002e390  zxh r10
ram:0002e392  mov r10,r29
ram:0002e394  movea 0x18,sp,r15
ram:0002e398  st.w r15,0x0[sp]
ram:0002e39c  movea 0x14,sp,r14
ram:0002e3a0  andi 0x7,r14,r13
ram:0002e3a4  st.w r13,0x4[sp]
ram:0002e3a8  mov 0x10d5217,r11
ram:0002e3ae  mov r29,r12
ram:0002e3b0  add r11,r12
ram:0002e3b2  mov r12,r6
ram:0002e3b4  mov r28,r7
ram:0002e3b6  movea 0x0,sp,r10
ram:0002e3ba  ld.w 0x0[r10],r8
ram:0002e3be  ld.w 0x4[r10],r9
ram:0002e3c2  jarl 0x000b74d6,lp
ram:0002e3c6  add r10,r29
ram:0002e3c8  zxh r29
ram:0002e3ca  mov 0x10d5217,r17
ram:0002e3d0  mov r29,r10
ram:0002e3d2  add r17,r10
ram:0002e3d4  mov r10,r6
ram:0002e3d6  mov 0xbcdbc,r7
ram:0002e3dc  jarl 0x000b7532,lp
ram:0002e3e0  mov 0x10d5217,r6
ram:0002e3e6  jarl 0x0002e740,lp
ram:0002e3ea  LAB_ram_0002e3ea: ld.w 0x10[sp],lp
ram:0002e3ee  ld.w 0x8[sp],r29
ram:0002e3f2  ld.w 0xc[sp],r28
ram:0002e3f6  addi 0x24,sp,sp
ram:0002e3fa  jmp [lp]
*/
