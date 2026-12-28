// shell_dispatch @ ram:0002d52c  (220 bytes)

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
    if ((&PTR_shell_cmd_alias_ram_000bcac8)[uVar4] == (undefined *)0x0) {
LAB_ram_0002d5ce:
      if ((!bVar1) && (DAT_ram_010d4ccf != '\0')) {
        shell_print("Command not found.\r\n");
      }
      return uVar3;
    }
    iVar2 = (*(code *)(&PTR_shell_cmd_alias_ram_000bcac8)[uVar4])(4,&DAT_ram_010d4ccf);
    if (iVar2 != 0) {
      bVar1 = true;
      iVar2 = (*(code *)(&PTR_shell_cmd_alias_ram_000bcac8)[uVar4])(5,0);
      if (iVar2 == 0) {
        shell_print("Unknown argument.\r\n");
      }
      uVar3 = 1;
      DAT_ram_010801b0 = iVar2 == 0;
      goto LAB_ram_0002d5ce;
    }
    uVar4 = uVar4 + 1 & 0xffff;
  } while( true );
}


/* ---- disassembly ----
ram:0002d52c  add -0x10,sp
ram:0002d52e  st.w lp,0xc[sp]
ram:0002d532  st.w r27,0x8[sp]
ram:0002d536  st.w r28,0x4[sp]
ram:0002d53a  st.w r29,0x0[sp]
ram:0002d53e  mov 0x0,r28
ram:0002d540  mov 0x0,r27
ram:0002d542  mov 0x0,r29
ram:0002d544  br 0x0002d5b6
ram:0002d546  LAB_ram_0002d546: mov r29,r10
ram:0002d548  shl 0x2,r10
ram:0002d54a  mov 0xbcac8,r11
ram:0002d550  add r11,r10
ram:0002d552  mov 0x10d4ccf,r7
ram:0002d558  mov 0x4,r6
ram:0002d55a  ld.w 0x0[r10],r17
ram:0002d55e  mov 0x2d566,lp
ram:0002d564  jmp [r17]
ram:0002d566  mov r10,r11
ram:0002d568  cmp r0,r11
ram:0002d56a  be 0x0002d5b2
ram:0002d56c  mov 0x1,r27
ram:0002d56e  mov r29,r10
ram:0002d570  shl 0x2,r10
ram:0002d572  mov 0xbcac8,r11
ram:0002d578  add r11,r10
ram:0002d57a  mov 0x5,r6
ram:0002d57c  mov 0x0,r7
ram:0002d57e  ld.w 0x0[r10],r16
ram:0002d582  mov 0x2d58a,lp
ram:0002d588  jmp [r16]
ram:0002d58a  mov r10,r11
ram:0002d58c  cmp r0,r11
ram:0002d58e  bne 0x0002d5a6
ram:0002d590  mov 0xbcb44,r6
ram:0002d596  jarl 0x0002e740,lp
ram:0002d59a  mov 0x1,r15
ram:0002d59c  movhi 0x108,r0,r1
ram:0002d5a0  st.b r15,0x1b0[r1]
ram:0002d5a4  br 0x0002d5ae
ram:0002d5a6  LAB_ram_0002d5a6: movhi 0x108,r0,r1
ram:0002d5aa  st.b r0,0x1b0[r1]
ram:0002d5ae  LAB_ram_0002d5ae: mov 0x1,r28
ram:0002d5b0  br 0x0002d5ce
ram:0002d5b2  LAB_ram_0002d5b2: add 0x1,r29
ram:0002d5b4  zxh r29
ram:0002d5b6  LAB_ram_0002d5b6: mov r29,r13
ram:0002d5b8  shl 0x2,r13
ram:0002d5ba  mov r13,r14
ram:0002d5bc  mov 0xbcac8,r11
ram:0002d5c2  mov r14,r12
ram:0002d5c4  add r11,r12
ram:0002d5c6  ld.w 0x0[r12],r10
ram:0002d5ca  cmp r0,r10
ram:0002d5cc  bne 0x0002d546
ram:0002d5ce  LAB_ram_0002d5ce: mov r27,r17
ram:0002d5d0  cmp r0,r17
ram:0002d5d2  bne 0x0002d5ea
ram:0002d5d4  movhi 0x10d,r0,r16
ram:0002d5d8  ld.b 0x4ccf[r16],r16
ram:0002d5dc  cmp r0,r16
ram:0002d5de  be 0x0002d5ea
ram:0002d5e0  mov 0xbcb58,r6
ram:0002d5e6  jarl 0x0002e740,lp
ram:0002d5ea  LAB_ram_0002d5ea: mov r28,r15
ram:0002d5ec  mov r15,r11
ram:0002d5ee  zxb r11
ram:0002d5f0  mov r11,r10
ram:0002d5f2  ld.w 0xc[sp],lp
ram:0002d5f6  ld.w 0x0[sp],r29
ram:0002d5fa  ld.w 0x4[sp],r28
ram:0002d5fe  ld.w 0x8[sp],r27
ram:0002d602  addi 0x10,sp,sp
ram:0002d606  jmp [lp]
*/
