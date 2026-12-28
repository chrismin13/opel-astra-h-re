// FUN_ram_0003bf74 @ ram:0003bf74  (184 bytes)

void FUN_ram_0003bf74(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = FUN_ram_0002ee6a();
  if (DAT_ram_01000248 != '\0') {
    shell_print("Stack usage in percent for all tasks.\r\n");
    uVar2 = 0;
    do {
      FUN_ram_000bd96e(uVar1,"\r\nTask: %d  : ",uVar2);
      shell_print(uVar1);
      FUN_ram_000bd96e(uVar1,"all time high = %d%% ; ",(&DAT_ram_01046c50)[uVar2 * 2]);
      shell_print(uVar1);
      FUN_ram_000bd96e(uVar1,"last read usage value = %d%%",(&DAT_ram_01046c4f)[uVar2 * 2]);
      shell_print(uVar1);
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 0x14);
    shell_print(&DAT_ram_000cac10);
  }
  return;
}


/* ---- disassembly ----
ram:0003bf74  add -0xc,sp
ram:0003bf76  st.w lp,0x8[sp]
ram:0003bf7a  st.w r28,0x4[sp]
ram:0003bf7e  st.w r29,0x0[sp]
ram:0003bf82  jarl 0x0002ee6a,lp
ram:0003bf86  mov r10,r28
ram:0003bf88  movhi 0x100,r0,r17
ram:0003bf8c  ld.bu 0x248[r17],r17
ram:0003bf90  cmp r0,r17
ram:0003bf92  be 0x0003c01c
ram:0003bf94  mov 0xcac14,r6
ram:0003bf9a  jarl 0x0002efe2,lp
ram:0003bf9e  mov 0x0,r29
ram:0003bfa0  LAB_ram_0003bfa0: mov r28,r6
ram:0003bfa2  mov r29,r16
ram:0003bfa4  mov r16,r8
ram:0003bfa6  mov 0xcac54,r7
ram:0003bfac  jarl 0x000bd96e,lp
ram:0003bfb0  mov r28,r6
ram:0003bfb2  jarl 0x0002efe2,lp
ram:0003bfb6  mov r28,r6
ram:0003bfb8  mov r29,r14
ram:0003bfba  shl 0x1,r14
ram:0003bfbc  mov r14,r15
ram:0003bfbe  mov 0x1046c4f,r12
ram:0003bfc4  mov r15,r13
ram:0003bfc6  add r12,r13
ram:0003bfc8  ld.bu 0x1[r13],r11
ram:0003bfcc  mov r11,r8
ram:0003bfce  mov 0xcac3c,r7
ram:0003bfd4  jarl 0x000bd96e,lp
ram:0003bfd8  mov r28,r6
ram:0003bfda  jarl 0x0002efe2,lp
ram:0003bfde  mov r28,r6
ram:0003bfe0  mov r29,r17
ram:0003bfe2  shl 0x1,r17
ram:0003bfe4  mov r17,r10
ram:0003bfe6  mov 0x1046c4f,r15
ram:0003bfec  mov r10,r16
ram:0003bfee  add r15,r16
ram:0003bff0  ld.bu 0x0[r16],r14
ram:0003bff4  mov r14,r8
ram:0003bff6  mov 0xcac64,r7
ram:0003bffc  jarl 0x000bd96e,lp
ram:0003c000  mov r28,r6
ram:0003c002  jarl 0x0002efe2,lp
ram:0003c006  add 0x1,r29
ram:0003c008  zxb r29
ram:0003c00a  mov r29,r13
ram:0003c00c  addi -0x14,r13,r0
ram:0003c010  bnc 0x0003bfa0
ram:0003c012  mov 0xcac10,r6
ram:0003c018  jarl 0x0002efe2,lp
ram:0003c01c  LAB_ram_0003c01c: ld.w 0x8[sp],lp
ram:0003c020  ld.w 0x0[sp],r29
ram:0003c024  ld.w 0x4[sp],r28
ram:0003c028  add 0xc,sp
ram:0003c02a  jmp [lp]
*/
