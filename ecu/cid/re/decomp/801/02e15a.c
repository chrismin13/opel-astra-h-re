// log_find_module @ ram:0002e15a  (122 bytes)

/* Finds a log module by name; not called */

undefined1 * log_find_module(undefined4 param_1)

{
  int iVar1;
  ushort uVar2;
  
  strcpy(&DAT_ram_010d5b3f,param_1);
  str_to_lower(&DAT_ram_010d5b3f);
  uVar2 = 0;
  do {
    iVar1 = strncmp(&DAT_ram_010d5b3f,&DAT_ram_010d5796 + (short)uVar2 * 0x1c,10);
    if (iVar1 == 0) {
      return &DAT_ram_010d5787 + (short)uVar2 * 0x1c;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x22);
  return (undefined1 *)0x0;
}


/* ---- disassembly ----
ram:0002e15a  add -0x8,sp
ram:0002e15c  st.w lp,0x4[sp]
ram:0002e160  st.w r29,0x0[sp]
ram:0002e164  mov r6,r10
ram:0002e166  mov r10,r7
ram:0002e168  mov 0x10d5b3f,r6
ram:0002e16e  jarl 0x000b8f26,lp
ram:0002e172  mov 0x10d5b3f,r6
ram:0002e178  jarl 0x0002e848,lp
ram:0002e17c  mov 0x0,r29
ram:0002e17e  LAB_ram_0002e17e: mov r29,r17
ram:0002e180  sxh r17
ram:0002e182  mulhi 0x1c,r17,r16
ram:0002e186  mov 0x10d5787,r14
ram:0002e18c  mov r16,r15
ram:0002e18e  add r14,r15
ram:0002e190  movea 0xf,r15,r7
ram:0002e194  mov 0x10d5b3f,r6
ram:0002e19a  mov 0xa,r8
ram:0002e19c  jarl 0x000b8eec,lp
ram:0002e1a0  mov r10,r11
ram:0002e1a2  cmp r0,r11
ram:0002e1a4  bne 0x0002e1b8
ram:0002e1a6  mov r29,r13
ram:0002e1a8  sxh r13
ram:0002e1aa  mulhi 0x1c,r13,r12
ram:0002e1ae  mov 0x10d5787,r11
ram:0002e1b4  add r11,r12
ram:0002e1b6  br 0x0002e1c6
ram:0002e1b8  LAB_ram_0002e1b8: add 0x1,r29
ram:0002e1ba  zxh r29
ram:0002e1bc  mov r29,r10
ram:0002e1be  addi -0x22,r10,r0
ram:0002e1c2  bnc 0x0002e17e
ram:0002e1c4  mov 0x0,r12
ram:0002e1c6  LAB_ram_0002e1c6: mov r12,r10
ram:0002e1c8  ld.w 0x4[sp],lp
ram:0002e1cc  ld.w 0x0[sp],r29
ram:0002e1d0  add 0x8,sp
ram:0002e1d2  jmp [lp]
*/
