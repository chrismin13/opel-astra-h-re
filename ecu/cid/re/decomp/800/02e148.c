// log_find_module @ ram:0002e148  (122 bytes)

/* Finds a log module by name; not called */

undefined1 * log_find_module(undefined4 param_1)

{
  int iVar1;
  ushort uVar2;
  
  strcpy(&DAT_ram_010d5217,param_1);
  str_to_lower(&DAT_ram_010d5217);
  uVar2 = 0;
  do {
    iVar1 = strncmp(&DAT_ram_010d5217,&DAT_ram_010d4e6e + (short)uVar2 * 0x1c,10);
    if (iVar1 == 0) {
      return &DAT_ram_010d4e5f + (short)uVar2 * 0x1c;
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x22);
  return (undefined1 *)0x0;
}


/* ---- disassembly ----
ram:0002e148  add -0x8,sp
ram:0002e14a  st.w lp,0x4[sp]
ram:0002e14e  st.w r29,0x0[sp]
ram:0002e152  mov r6,r10
ram:0002e154  mov r10,r7
ram:0002e156  mov 0x10d5217,r6
ram:0002e15c  jarl 0x000b8076,lp
ram:0002e160  mov 0x10d5217,r6
ram:0002e166  jarl 0x0002e836,lp
ram:0002e16a  mov 0x0,r29
ram:0002e16c  LAB_ram_0002e16c: mov r29,r17
ram:0002e16e  sxh r17
ram:0002e170  mulhi 0x1c,r17,r16
ram:0002e174  mov 0x10d4e5f,r14
ram:0002e17a  mov r16,r15
ram:0002e17c  add r14,r15
ram:0002e17e  movea 0xf,r15,r7
ram:0002e182  mov 0x10d5217,r6
ram:0002e188  mov 0xa,r8
ram:0002e18a  jarl 0x000b803c,lp
ram:0002e18e  mov r10,r11
ram:0002e190  cmp r0,r11
ram:0002e192  bne 0x0002e1a6
ram:0002e194  mov r29,r13
ram:0002e196  sxh r13
ram:0002e198  mulhi 0x1c,r13,r12
ram:0002e19c  mov 0x10d4e5f,r11
ram:0002e1a2  add r11,r12
ram:0002e1a4  br 0x0002e1b4
ram:0002e1a6  LAB_ram_0002e1a6: add 0x1,r29
ram:0002e1a8  zxh r29
ram:0002e1aa  mov r29,r10
ram:0002e1ac  addi -0x22,r10,r0
ram:0002e1b0  bnc 0x0002e16c
ram:0002e1b2  mov 0x0,r12
ram:0002e1b4  LAB_ram_0002e1b4: mov r12,r10
ram:0002e1b6  ld.w 0x4[sp],lp
ram:0002e1ba  ld.w 0x0[sp],r29
ram:0002e1be  add 0x8,sp
ram:0002e1c0  jmp [lp]
*/
