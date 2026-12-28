// shell_dispatch @ ram:0002d53e  (220 bytes)

/* Asks every command whether the word is its own (call 4), then runs it (call 5) */

undefined4 shell_dispatch(void)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar3 = 0;
  bVar1 = false;
  uVar4 = 0;
  do {
    if ((&PTR_shell_cmd_alias_ram_000bd994)[uVar4] == (undefined *)0x0) {
LAB_ram_0002d5e0:
      if ((!bVar1) && (DAT_ram_010d55f7 != '\0')) {
        shell_print("Command not found.\r\n");
      }
      return uVar3;
    }
    iVar2 = (*(code *)(&PTR_shell_cmd_alias_ram_000bd994)[uVar4])(4,&DAT_ram_010d55f7);
    if (iVar2 != 0) {
      bVar1 = true;
      iVar2 = (*(code *)(&PTR_shell_cmd_alias_ram_000bd994)[uVar4])(5,0);
      if (iVar2 == 0) {
        shell_print("Unknown argument.\r\n");
      }
      uVar3 = 1;
      DAT_ram_010801b0 = iVar2 == 0;
      goto LAB_ram_0002d5e0;
    }
    uVar4 = uVar4 + 1 & 0xffff;
  } while( true );
}


/* ---- disassembly ----
ram:0002d53e  add -0x10,sp
ram:0002d540  st.w lp,0xc[sp]
ram:0002d544  st.w r27,0x8[sp]
ram:0002d548  st.w r28,0x4[sp]
ram:0002d54c  st.w r29,0x0[sp]
ram:0002d550  mov 0x0,r28
ram:0002d552  mov 0x0,r27
ram:0002d554  mov 0x0,r29
ram:0002d556  br 0x0002d5c8
ram:0002d558  LAB_ram_0002d558: mov r29,r10
ram:0002d55a  shl 0x2,r10
ram:0002d55c  mov 0xbd994,r11
ram:0002d562  add r11,r10
ram:0002d564  mov 0x10d55f7,r7
ram:0002d56a  mov 0x4,r6
ram:0002d56c  ld.w 0x0[r10],r17
ram:0002d570  mov 0x2d578,lp
ram:0002d576  jmp [r17]
ram:0002d578  mov r10,r11
ram:0002d57a  cmp r0,r11
ram:0002d57c  be 0x0002d5c4
ram:0002d57e  mov 0x1,r27
ram:0002d580  mov r29,r10
ram:0002d582  shl 0x2,r10
ram:0002d584  mov 0xbd994,r11
ram:0002d58a  add r11,r10
ram:0002d58c  mov 0x5,r6
ram:0002d58e  mov 0x0,r7
ram:0002d590  ld.w 0x0[r10],r16
ram:0002d594  mov 0x2d59c,lp
ram:0002d59a  jmp [r16]
ram:0002d59c  mov r10,r11
ram:0002d59e  cmp r0,r11
ram:0002d5a0  bne 0x0002d5b8
ram:0002d5a2  mov 0xbda10,r6
ram:0002d5a8  jarl 0x0002e752,lp
ram:0002d5ac  mov 0x1,r15
ram:0002d5ae  movhi 0x108,r0,r1
ram:0002d5b2  st.b r15,0x1b0[r1]
ram:0002d5b6  br 0x0002d5c0
ram:0002d5b8  LAB_ram_0002d5b8: movhi 0x108,r0,r1
ram:0002d5bc  st.b r0,0x1b0[r1]
ram:0002d5c0  LAB_ram_0002d5c0: mov 0x1,r28
ram:0002d5c2  br 0x0002d5e0
ram:0002d5c4  LAB_ram_0002d5c4: add 0x1,r29
ram:0002d5c6  zxh r29
ram:0002d5c8  LAB_ram_0002d5c8: mov r29,r13
ram:0002d5ca  shl 0x2,r13
ram:0002d5cc  mov r13,r14
ram:0002d5ce  mov 0xbd994,r11
ram:0002d5d4  mov r14,r12
ram:0002d5d6  add r11,r12
ram:0002d5d8  ld.w 0x0[r12],r10
ram:0002d5dc  cmp r0,r10
ram:0002d5de  bne 0x0002d558
ram:0002d5e0  LAB_ram_0002d5e0: mov r27,r17
ram:0002d5e2  cmp r0,r17
ram:0002d5e4  bne 0x0002d5fc
ram:0002d5e6  movhi 0x10d,r0,r16
ram:0002d5ea  ld.b 0x55f7[r16],r16
ram:0002d5ee  cmp r0,r16
ram:0002d5f0  be 0x0002d5fc
ram:0002d5f2  mov 0xbda24,r6
ram:0002d5f8  jarl 0x0002e752,lp
ram:0002d5fc  LAB_ram_0002d5fc: mov r28,r15
ram:0002d5fe  mov r15,r11
ram:0002d600  zxb r11
ram:0002d602  mov r11,r10
ram:0002d604  ld.w 0xc[sp],lp
ram:0002d608  ld.w 0x0[sp],r29
ram:0002d60c  ld.w 0x4[sp],r28
ram:0002d610  ld.w 0x8[sp],r27
ram:0002d614  addi 0x10,sp,sp
ram:0002d618  jmp [lp]
*/
