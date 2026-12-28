// StackSup_Print @ ram:0003b7b4  (184 bytes)

/* Prints use of all 20 task stacks */

void StackSup_Print(void)

{
  undefined4 uVar1;
  uint uVar2;
  
  uVar1 = shell_get_print_buffer();
  if (DAT_ram_01080248 != '\0') {
    shell_print("Stack usage in percent for all tasks.\r\n");
    uVar2 = 0;
    do {
      sprintf(uVar1,"\r\nTask: %d  : ",uVar2);
      shell_print(uVar1);
      sprintf(uVar1,"all time high = %d%% ; ",(&DAT_ram_010d5538)[uVar2 * 2]);
      shell_print(uVar1);
      sprintf(uVar1,"last read usage value = %d%%",(&DAT_ram_010d5537)[uVar2 * 2]);
      shell_print(uVar1);
      uVar2 = uVar2 + 1 & 0xff;
    } while (uVar2 < 0x14);
    shell_print(&DAT_ram_000c4300);
  }
  return;
}


/* ---- disassembly ----
ram:0003b7b4  add -0xc,sp
ram:0003b7b6  st.w lp,0x8[sp]
ram:0003b7ba  st.w r28,0x4[sp]
ram:0003b7be  st.w r29,0x0[sp]
ram:0003b7c2  jarl 0x0002e5c8,lp
ram:0003b7c6  mov r10,r28
ram:0003b7c8  movhi 0x108,r0,r17
ram:0003b7cc  ld.bu 0x248[r17],r17
ram:0003b7d0  cmp r0,r17
ram:0003b7d2  be 0x0003b85c
ram:0003b7d4  mov 0xc4304,r6
ram:0003b7da  jarl 0x0002e740,lp
ram:0003b7de  mov 0x0,r29
ram:0003b7e0  LAB_ram_0003b7e0: mov r28,r6
ram:0003b7e2  mov r29,r16
ram:0003b7e4  mov r16,r8
ram:0003b7e6  mov 0xc4344,r7
ram:0003b7ec  jarl 0x000b7532,lp
ram:0003b7f0  mov r28,r6
ram:0003b7f2  jarl 0x0002e740,lp
ram:0003b7f6  mov r28,r6
ram:0003b7f8  mov r29,r14
ram:0003b7fa  shl 0x1,r14
ram:0003b7fc  mov r14,r15
ram:0003b7fe  mov 0x10d5537,r12
ram:0003b804  mov r15,r13
ram:0003b806  add r12,r13
ram:0003b808  ld.bu 0x1[r13],r11
ram:0003b80c  mov r11,r8
ram:0003b80e  mov 0xc432c,r7
ram:0003b814  jarl 0x000b7532,lp
ram:0003b818  mov r28,r6
ram:0003b81a  jarl 0x0002e740,lp
ram:0003b81e  mov r28,r6
ram:0003b820  mov r29,r17
ram:0003b822  shl 0x1,r17
ram:0003b824  mov r17,r10
ram:0003b826  mov 0x10d5537,r15
ram:0003b82c  mov r10,r16
ram:0003b82e  add r15,r16
ram:0003b830  ld.bu 0x0[r16],r14
ram:0003b834  mov r14,r8
ram:0003b836  mov 0xc4354,r7
ram:0003b83c  jarl 0x000b7532,lp
ram:0003b840  mov r28,r6
ram:0003b842  jarl 0x0002e740,lp
ram:0003b846  add 0x1,r29
ram:0003b848  zxb r29
ram:0003b84a  mov r29,r13
ram:0003b84c  addi -0x14,r13,r0
ram:0003b850  bnc 0x0003b7e0
ram:0003b852  mov 0xc4300,r6
ram:0003b858  jarl 0x0002e740,lp
ram:0003b85c  LAB_ram_0003b85c: ld.w 0x8[sp],lp
ram:0003b860  ld.w 0x0[sp],r29
ram:0003b864  ld.w 0x4[sp],r28
ram:0003b868  add 0xc,sp
ram:0003b86a  jmp [lp]
*/
