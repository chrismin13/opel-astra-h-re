// vn_retry_after_error @ ram:0000d6f6  (202 bytes)

/* Announces networks again whose frame was not confirmed */

void vn_retry_after_error(int param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = (&DAT_ram_000bbfc5)[param_1];
  while( true ) {
    cVar1 = cVar1 + -1;
    iVar2 = (int)cVar1;
    if (iVar2 < (char)(&DAT_ram_000bbfc4)[param_1]) break;
    if (((&DAT_ram_010838b4)[iVar2] & 0x88) == 0x80) {
      (&DAT_ram_010838b4)[iVar2] = (&DAT_ram_010838b4)[iVar2] & 0x7f;
      (&DAT_ram_010838b4)[iVar2] = (&DAT_ram_010838b4)[iVar2] | 0x20;
      (&DAT_ram_0108386a)[param_1 * 4] = (&DAT_ram_0108386a)[param_1 * 4] | 4;
      (&DAT_ram_01083895)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bbfc8 + iVar2)] =
           (&DAT_ram_01083895)[*(byte *)((int)&PTR_DAT_ram_01010100_ram_000bbfc8 + iVar2)] &
           (&DAT_ram_000bbfd8)[iVar2];
    }
  }
  return;
}


/* ---- disassembly ----
ram:0000d6f6  addi 0x1,r6,r17
ram:0000d6fa  mov 0xbbfc4,r15
ram:0000d700  mov r17,r16
ram:0000d702  add r15,r16
ram:0000d704  ld.b 0x0[r16],r14
ram:0000d708  mov r14,r13
ram:0000d70a  addi -0x1,r13,r12
ram:0000d70e  mov r12,r11
ram:0000d710  sxb r11
ram:0000d712  mov r11,r9
ram:0000d714  br 0x0000d7a8
ram:0000d716  LAB_ram_0000d716: mov 0x10838b4,r17
ram:0000d71c  mov r9,r16
ram:0000d71e  add r17,r16
ram:0000d720  mov r16,r10
ram:0000d722  ld.bu 0x0[r10],r15
ram:0000d726  andi 0x88,r15,r14
ram:0000d72a  addi -0x80,r14,r0
ram:0000d72e  bne 0x0000d7a4
ram:0000d730  mov 0x10838b4,r12
ram:0000d736  mov r9,r11
ram:0000d738  add r12,r11
ram:0000d73a  mov r11,r13
ram:0000d73c  ld.bu 0x0[r13],r10
ram:0000d740  andi 0x7f,r10,r10
ram:0000d744  st.b r10,0x0[r13]
ram:0000d748  mov 0x10838b4,r16
ram:0000d74e  mov r9,r15
ram:0000d750  add r16,r15
ram:0000d752  mov r15,r17
ram:0000d754  mov r17,r14
ram:0000d756  set1 0x5,0x0[r14]
ram:0000d75a  mov r6,r12
ram:0000d75c  shl 0x2,r12
ram:0000d75e  mov r12,r13
ram:0000d760  mov 0x1083868,r10
ram:0000d766  mov r13,r11
ram:0000d768  add r10,r11
ram:0000d76a  set1 0x2,0x2[r11]
ram:0000d76e  mov 0xbbfd8,r16
ram:0000d774  mov r9,r15
ram:0000d776  add r16,r15
ram:0000d778  mov r15,r17
ram:0000d77a  ld.bu 0x0[r17],r14
ram:0000d77e  mov r14,r13
ram:0000d780  mov 0xbbfc8,r11
ram:0000d786  mov r9,r10
ram:0000d788  add r11,r10
ram:0000d78a  mov r10,r12
ram:0000d78c  ld.bu 0x0[r12],r16
ram:0000d790  mov 0x1083895,r15
ram:0000d796  mov r16,r17
ram:0000d798  add r15,r17
ram:0000d79a  ld.bu 0x0[r17],r14
ram:0000d79e  and r13,r14
ram:0000d7a0  st.b r14,0x0[r17]
ram:0000d7a4  LAB_ram_0000d7a4: add -0x1,r9
ram:0000d7a6  sxb r9
ram:0000d7a8  LAB_ram_0000d7a8: mov r9,r13
ram:0000d7aa  mov 0xbbfc4,r11
ram:0000d7b0  mov r6,r12
ram:0000d7b2  add r11,r12
ram:0000d7b4  ld.b 0x0[r12],r10
ram:0000d7b8  mov r10,r17
ram:0000d7ba  cmp r17,r13
ram:0000d7bc  bge 0x0000d716
ram:0000d7be  jmp [lp]
*/
