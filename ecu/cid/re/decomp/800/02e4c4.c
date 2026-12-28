// log_printf_to @ ram:0002e4c4  (260 bytes)

/* Same as log_printf with module and level as arguments */

void log_printf_to(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_4;
  
  if (((DAT_ram_010d4b4a == '\0') && (DAT_ram_010801b5 != '\0')) && (param_1 != 0)) {
    if ((param_2 & *(byte *)(param_1 + 1)) == 0) {
      DAT_ram_010d5217 = 0;
    }
    else {
      uStack_4 = param_4;
      if (DAT_ram_010801b1 == '\0') {
        shell_print(&DAT_ram_000bcdd8);
      }
      log_level_text(param_2);
      strcat(&DAT_ram_010d5217,param_1 + 2);
      uVar1 = strlen(&DAT_ram_010d5217);
      iVar2 = vsprintf(&DAT_ram_010d5217 + (uVar1 & 0xffff),param_3,&uStack_4,0);
      sprintf(&DAT_ram_010d5217 + ((uVar1 & 0xffff) + iVar2 & 0xffff),&DAT_ram_000bcdda);
      DAT_ram_010801b1 = '\x01';
      shell_print(&DAT_ram_010d5217);
    }
  }
  return;
}


/* ---- disassembly ----
ram:0002e4c4  addi -0x28,sp,sp
ram:0002e4c8  st.w lp,0x14[sp]
ram:0002e4cc  st.w r27,0x10[sp]
ram:0002e4d0  st.w r28,0xc[sp]
ram:0002e4d4  st.w r29,0x8[sp]
ram:0002e4d8  mov r6,r28
ram:0002e4da  mov r7,r29
ram:0002e4dc  zxb r29
ram:0002e4de  mov r8,r27
ram:0002e4e0  st.w r9,0x24[sp]
ram:0002e4e4  movhi 0x10d,r0,r17
ram:0002e4e8  ld.bu 0x4b4a[r17],r17
ram:0002e4ec  cmp r0,r17
ram:0002e4ee  bne 0x0002e5b2
ram:0002e4f0  movhi 0x108,r0,r16
ram:0002e4f4  ld.bu 0x1b5[r16],r16
ram:0002e4f8  cmp r0,r16
ram:0002e4fa  be 0x0002e5b2
ram:0002e4fc  cmp r0,r28
ram:0002e4fe  be 0x0002e5b2
ram:0002e500  ld.bu 0x1[r28],r15
ram:0002e504  mov r29,r14
ram:0002e506  mov r14,r13
ram:0002e508  and r15,r13
ram:0002e50a  cmp r0,r13
ram:0002e50c  be 0x0002e5aa
ram:0002e50e  movhi 0x108,r0,r12
ram:0002e512  ld.bu 0x1b1[r12],r12
ram:0002e516  cmp r0,r12
ram:0002e518  bne 0x0002e524
ram:0002e51a  mov 0xbcdd8,r6
ram:0002e520  jarl 0x0002e740,lp
ram:0002e524  LAB_ram_0002e524: mov r29,r11
ram:0002e526  mov r11,r6
ram:0002e528  jarl 0x0002e656,lp
ram:0002e52c  movea 0x2,r28,r7
ram:0002e530  mov 0x10d5217,r6
ram:0002e536  jarl 0x000b80a6,lp
ram:0002e53a  mov 0x10d5217,r6
ram:0002e540  jarl 0x000b8062,lp
ram:0002e544  zxh r10
ram:0002e546  mov r10,r29
ram:0002e548  movea 0x24,sp,r10
ram:0002e54c  st.w r10,0x0[sp]
ram:0002e550  movea 0x18,sp,r17
ram:0002e554  andi 0x7,r17,r16
ram:0002e558  st.w r16,0x4[sp]
ram:0002e55c  mov 0x10d5217,r14
ram:0002e562  mov r29,r15
ram:0002e564  add r14,r15
ram:0002e566  mov r15,r6
ram:0002e568  mov r27,r7
ram:0002e56a  movea 0x0,sp,r10
ram:0002e56e  ld.w 0x0[r10],r8
ram:0002e572  ld.w 0x4[r10],r9
ram:0002e576  jarl 0x000b74d6,lp
ram:0002e57a  add r10,r29
ram:0002e57c  zxh r29
ram:0002e57e  mov 0x10d5217,r12
ram:0002e584  mov r29,r13
ram:0002e586  add r12,r13
ram:0002e588  mov r13,r6
ram:0002e58a  mov 0xbcdda,r7
ram:0002e590  jarl 0x000b7532,lp
ram:0002e594  mov 0x1,r11
ram:0002e596  movhi 0x108,r0,r1
ram:0002e59a  st.b r11,0x1b1[r1]
ram:0002e59e  mov 0x10d5217,r6
ram:0002e5a4  jarl 0x0002e740,lp
ram:0002e5a8  br 0x0002e5b2
ram:0002e5aa  LAB_ram_0002e5aa: movhi 0x10d,r0,r1
ram:0002e5ae  st.b r0,0x5217[r1]
ram:0002e5b2  LAB_ram_0002e5b2: ld.w 0x14[sp],lp
ram:0002e5b6  ld.w 0x8[sp],r29
ram:0002e5ba  ld.w 0xc[sp],r28
ram:0002e5be  ld.w 0x10[sp],r27
ram:0002e5c2  addi 0x28,sp,sp
ram:0002e5c6  jmp [lp]
*/
