// log_info @ ram:0002e40e  (200 bytes)

/* Prints "INFO:" lines when info logging is on */

void log_info(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (((DAT_ram_010801b2 != '\0') && (DAT_ram_010d5472 == '\0')) && (DAT_ram_010801b5 != '\0')) {
    uStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    strcpy(&DAT_ram_010d5b3f,"INFO:\t");
    uVar1 = strlen(&DAT_ram_010d5b3f);
    iVar2 = vsprintf(&DAT_ram_010d5b3f + (uVar1 & 0xffff),param_1,&uStack_c,0);
    sprintf(&DAT_ram_010d5b3f + ((uVar1 & 0xffff) + iVar2 & 0xffff),&DAT_ram_000bdc98);
    shell_print(&DAT_ram_010d5b3f);
  }
  return;
}


/* ---- disassembly ----
ram:0002e40e  addi -0x24,sp,sp
ram:0002e412  st.w r9,0x20[sp]
ram:0002e416  st.w r8,0x1c[sp]
ram:0002e41a  st.w lp,0x10[sp]
ram:0002e41e  st.w r28,0xc[sp]
ram:0002e422  st.w r29,0x8[sp]
ram:0002e426  mov r6,r28
ram:0002e428  st.w r7,0x18[sp]
ram:0002e42c  movhi 0x108,r0,r17
ram:0002e430  ld.bu 0x1b2[r17],r17
ram:0002e434  cmp r0,r17
ram:0002e436  be 0x0002e4c4
ram:0002e438  movhi 0x10d,r0,r16
ram:0002e43c  ld.bu 0x5472[r16],r16
ram:0002e440  cmp r0,r16
ram:0002e442  bne 0x0002e4c4
ram:0002e444  movhi 0x108,r0,r15
ram:0002e448  ld.bu 0x1b5[r15],r15
ram:0002e44c  cmp r0,r15
ram:0002e44e  be 0x0002e4c4
ram:0002e450  mov 0x10d5b3f,r6
ram:0002e456  mov 0xbdc9c,r7
ram:0002e45c  jarl 0x000b8f26,lp
ram:0002e460  mov 0x10d5b3f,r6
ram:0002e466  jarl 0x000b8f12,lp
ram:0002e46a  zxh r10
ram:0002e46c  mov r10,r29
ram:0002e46e  movea 0x18,sp,r14
ram:0002e472  st.w r14,0x0[sp]
ram:0002e476  movea 0x14,sp,r13
ram:0002e47a  andi 0x7,r13,r12
ram:0002e47e  st.w r12,0x4[sp]
ram:0002e482  mov 0x10d5b3f,r10
ram:0002e488  mov r29,r11
ram:0002e48a  add r10,r11
ram:0002e48c  mov r11,r6
ram:0002e48e  mov r28,r7
ram:0002e490  movea 0x0,sp,r10
ram:0002e494  ld.w 0x0[r10],r8
ram:0002e498  ld.w 0x4[r10],r9
ram:0002e49c  jarl 0x000b8386,lp
ram:0002e4a0  add r10,r29
ram:0002e4a2  zxh r29
ram:0002e4a4  mov 0x10d5b3f,r16
ram:0002e4aa  mov r29,r17
ram:0002e4ac  add r16,r17
ram:0002e4ae  mov r17,r6
ram:0002e4b0  mov 0xbdc98,r7
ram:0002e4b6  jarl 0x000b83e2,lp
ram:0002e4ba  mov 0x10d5b3f,r6
ram:0002e4c0  jarl 0x0002e752,lp
ram:0002e4c4  LAB_ram_0002e4c4: ld.w 0x10[sp],lp
ram:0002e4c8  ld.w 0x8[sp],r29
ram:0002e4cc  ld.w 0xc[sp],r28
ram:0002e4d0  addi 0x24,sp,sp
ram:0002e4d4  jmp [lp]
*/
