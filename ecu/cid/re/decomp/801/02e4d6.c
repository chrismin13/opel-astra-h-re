// log_printf_to @ ram:0002e4d6  (260 bytes)

/* Same as log_printf with module and level as arguments */

void log_printf_to(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_4;
  
  if (((DAT_ram_010d5472 == '\0') && (DAT_ram_010801b5 != '\0')) && (param_1 != 0)) {
    if ((param_2 & *(byte *)(param_1 + 1)) == 0) {
      DAT_ram_010d5b3f = 0;
    }
    else {
      uStack_4 = param_4;
      if (DAT_ram_010801b1 == '\0') {
        shell_print(&DAT_ram_000bdca4);
      }
      log_level_text(param_2);
      strcat(&DAT_ram_010d5b3f,param_1 + 2);
      uVar1 = strlen(&DAT_ram_010d5b3f);
      iVar2 = vsprintf(&DAT_ram_010d5b3f + (uVar1 & 0xffff),param_3,&uStack_4,0);
      sprintf(&DAT_ram_010d5b3f + ((uVar1 & 0xffff) + iVar2 & 0xffff),&DAT_ram_000bdca6);
      DAT_ram_010801b1 = '\x01';
      shell_print(&DAT_ram_010d5b3f);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002e4d6  addi -0x28,sp,sp
ram:0002e4da  st.w lp,0x14[sp]
ram:0002e4de  st.w r27,0x10[sp]
ram:0002e4e2  st.w r28,0xc[sp]
ram:0002e4e6  st.w r29,0x8[sp]
ram:0002e4ea  mov r6,r28
ram:0002e4ec  mov r7,r29
ram:0002e4ee  zxb r29
ram:0002e4f0  mov r8,r27
ram:0002e4f2  st.w r9,0x24[sp]
ram:0002e4f6  movhi 0x10d,r0,r17
ram:0002e4fa  ld.bu 0x5472[r17],r17
ram:0002e4fe  cmp r0,r17
ram:0002e500  bne 0x0002e5c4
ram:0002e502  movhi 0x108,r0,r16
ram:0002e506  ld.bu 0x1b5[r16],r16
ram:0002e50a  cmp r0,r16
ram:0002e50c  be 0x0002e5c4
ram:0002e50e  cmp r0,r28
ram:0002e510  be 0x0002e5c4
ram:0002e512  ld.bu 0x1[r28],r15
ram:0002e516  mov r29,r14
ram:0002e518  mov r14,r13
ram:0002e51a  and r15,r13
ram:0002e51c  cmp r0,r13
ram:0002e51e  be 0x0002e5bc
ram:0002e520  movhi 0x108,r0,r12
ram:0002e524  ld.bu 0x1b1[r12],r12
ram:0002e528  cmp r0,r12
ram:0002e52a  bne 0x0002e536
ram:0002e52c  mov 0xbdca4,r6
ram:0002e532  jarl 0x0002e752,lp
ram:0002e536  LAB_ram_0002e536: mov r29,r11
ram:0002e538  mov r11,r6
ram:0002e53a  jarl 0x0002e668,lp
ram:0002e53e  movea 0x2,r28,r7
ram:0002e542  mov 0x10d5b3f,r6
ram:0002e548  jarl 0x000b8f56,lp
ram:0002e54c  mov 0x10d5b3f,r6
ram:0002e552  jarl 0x000b8f12,lp
ram:0002e556  zxh r10
ram:0002e558  mov r10,r29
ram:0002e55a  movea 0x24,sp,r10
ram:0002e55e  st.w r10,0x0[sp]
ram:0002e562  movea 0x18,sp,r17
ram:0002e566  andi 0x7,r17,r16
ram:0002e56a  st.w r16,0x4[sp]
ram:0002e56e  mov 0x10d5b3f,r14
ram:0002e574  mov r29,r15
ram:0002e576  add r14,r15
ram:0002e578  mov r15,r6
ram:0002e57a  mov r27,r7
ram:0002e57c  movea 0x0,sp,r10
ram:0002e580  ld.w 0x0[r10],r8
ram:0002e584  ld.w 0x4[r10],r9
ram:0002e588  jarl 0x000b8386,lp
ram:0002e58c  add r10,r29
ram:0002e58e  zxh r29
ram:0002e590  mov 0x10d5b3f,r12
ram:0002e596  mov r29,r13
ram:0002e598  add r12,r13
ram:0002e59a  mov r13,r6
ram:0002e59c  mov 0xbdca6,r7
ram:0002e5a2  jarl 0x000b83e2,lp
ram:0002e5a6  mov 0x1,r11
ram:0002e5a8  movhi 0x108,r0,r1
ram:0002e5ac  st.b r11,0x1b1[r1]
ram:0002e5b0  mov 0x10d5b3f,r6
ram:0002e5b6  jarl 0x0002e752,lp
ram:0002e5ba  br 0x0002e5c4
ram:0002e5bc  LAB_ram_0002e5bc: movhi 0x10d,r0,r1
ram:0002e5c0  st.b r0,0x5b3f[r1]
ram:0002e5c4  LAB_ram_0002e5c4: ld.w 0x14[sp],lp
ram:0002e5c8  ld.w 0x8[sp],r29
ram:0002e5cc  ld.w 0xc[sp],r28
ram:0002e5d0  ld.w 0x10[sp],r27
ram:0002e5d4  addi 0x28,sp,sp
ram:0002e5d8  jmp [lp]
*/
