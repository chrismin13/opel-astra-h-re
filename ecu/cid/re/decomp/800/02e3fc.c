// log_info @ ram:0002e3fc  (200 bytes)

/* Prints "INFO:" lines when info logging is on */

void log_info(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (((DAT_ram_010801b2 != '\0') && (DAT_ram_010d4b4a == '\0')) && (DAT_ram_010801b5 != '\0')) {
    uStack_c = param_2;
    uStack_8 = param_3;
    uStack_4 = param_4;
    strcpy(&DAT_ram_010d5217,"INFO:\t");
    uVar1 = strlen(&DAT_ram_010d5217);
    iVar2 = vsprintf(&DAT_ram_010d5217 + (uVar1 & 0xffff),param_1,&uStack_c,0);
    sprintf(&DAT_ram_010d5217 + ((uVar1 & 0xffff) + iVar2 & 0xffff),&DAT_ram_000bcdcc);
    shell_print(&DAT_ram_010d5217);
  }
  return;
}


/* ---- disassembly ----
ram:0002e3fc  addi -0x24,sp,sp
ram:0002e400  st.w r9,0x20[sp]
ram:0002e404  st.w r8,0x1c[sp]
ram:0002e408  st.w lp,0x10[sp]
ram:0002e40c  st.w r28,0xc[sp]
ram:0002e410  st.w r29,0x8[sp]
ram:0002e414  mov r6,r28
ram:0002e416  st.w r7,0x18[sp]
ram:0002e41a  movhi 0x108,r0,r17
ram:0002e41e  ld.bu 0x1b2[r17],r17
ram:0002e422  cmp r0,r17
ram:0002e424  be 0x0002e4b2
ram:0002e426  movhi 0x10d,r0,r16
ram:0002e42a  ld.bu 0x4b4a[r16],r16
ram:0002e42e  cmp r0,r16
ram:0002e430  bne 0x0002e4b2
ram:0002e432  movhi 0x108,r0,r15
ram:0002e436  ld.bu 0x1b5[r15],r15
ram:0002e43a  cmp r0,r15
ram:0002e43c  be 0x0002e4b2
ram:0002e43e  mov 0x10d5217,r6
ram:0002e444  mov 0xbcdd0,r7
ram:0002e44a  jarl 0x000b8076,lp
ram:0002e44e  mov 0x10d5217,r6
ram:0002e454  jarl 0x000b8062,lp
ram:0002e458  zxh r10
ram:0002e45a  mov r10,r29
ram:0002e45c  movea 0x18,sp,r14
ram:0002e460  st.w r14,0x0[sp]
ram:0002e464  movea 0x14,sp,r13
ram:0002e468  andi 0x7,r13,r12
ram:0002e46c  st.w r12,0x4[sp]
ram:0002e470  mov 0x10d5217,r10
ram:0002e476  mov r29,r11
ram:0002e478  add r10,r11
ram:0002e47a  mov r11,r6
ram:0002e47c  mov r28,r7
ram:0002e47e  movea 0x0,sp,r10
ram:0002e482  ld.w 0x0[r10],r8
ram:0002e486  ld.w 0x4[r10],r9
ram:0002e48a  jarl 0x000b74d6,lp
ram:0002e48e  add r10,r29
ram:0002e490  zxh r29
ram:0002e492  mov 0x10d5217,r16
ram:0002e498  mov r29,r17
ram:0002e49a  add r16,r17
ram:0002e49c  mov r17,r6
ram:0002e49e  mov 0xbcdcc,r7
ram:0002e4a4  jarl 0x000b7532,lp
ram:0002e4a8  mov 0x10d5217,r6
ram:0002e4ae  jarl 0x0002e740,lp
ram:0002e4b2  LAB_ram_0002e4b2: ld.w 0x10[sp],lp
ram:0002e4b6  ld.w 0x8[sp],r29
ram:0002e4ba  ld.w 0xc[sp],r28
ram:0002e4be  addi 0x24,sp,sp
ram:0002e4c2  jmp [lp]
*/
