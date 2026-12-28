// diag_uudt_task @ ram:0001d3a6  (174 bytes)

/* Sends the prepared 0x546 frame, 100 ms timeout */

void diag_uudt_task(void)

{
  int iVar1;
  
  if (DAT_ram_0108393c == 0) {
    if (DAT_ram_0108395c != '\0') {
      memcpy(&DAT_ram_010839e1,&DAT_ram_010839d5,DAT_ram_010839d4);
      DAT_ram_010839e0 = DAT_ram_010839d4;
      DAT_ram_0108395c = '\0';
      diag_send_response_ms();
      DAT_ram_0108393c = 1;
      DAT_ram_01083952 = 10;
    }
  }
  else if (DAT_ram_0108393c == 1) {
    iVar1 = diag_take_event(2);
    if (iVar1 != 0) {
      DAT_ram_0108393c = 0;
    }
    if (DAT_ram_01083952 == 0) {
      DAT_ram_0108393c = 0;
    }
  }
  else {
    DAT_ram_0108393c = 0;
    DAT_ram_0108395c = '\0';
  }
  return;
}


/* ---- disassembly ----
ram:0001d3a6  add -0x4,sp
ram:0001d3a8  st.w lp,0x0[sp]
ram:0001d3ac  movhi 0x108,r0,r10
ram:0001d3b0  ld.w 0x393c[r10],r10
ram:0001d3b4  cmp 0x1,r10
ram:0001d3b6  bc 0x0001d3bc
ram:0001d3b8  be 0x0001d414
ram:0001d3ba  br 0x0001d43c
ram:0001d3bc  LAB_ram_0001d3bc: movhi 0x108,r0,r17
ram:0001d3c0  ld.bu 0x395c[r17],r17
ram:0001d3c4  cmp r0,r17
ram:0001d3c6  be 0x0001d44c
ram:0001d3c8  mov 0x10839e1,r6
ram:0001d3ce  mov 0x10839d5,r7
ram:0001d3d4  movhi 0x108,r0,r16
ram:0001d3d8  ld.bu 0x39d4[r16],r16
ram:0001d3dc  mov r16,r8
ram:0001d3de  jarl 0x000a9e48,lp
ram:0001d3e2  movhi 0x108,r0,r15
ram:0001d3e6  ld.bu 0x39d4[r15],r15
ram:0001d3ea  movhi 0x108,r0,r1
ram:0001d3ee  st.b r15,0x39e0[r1]
ram:0001d3f2  movhi 0x108,r0,r1
ram:0001d3f6  st.b r0,0x395c[r1]
ram:0001d3fa  jarl 0x00040660,lp
ram:0001d3fe  mov 0x1,r14
ram:0001d400  movhi 0x108,r0,r1
ram:0001d404  st.w r14,0x393c[r1]
ram:0001d408  mov 0xa,r13
ram:0001d40a  movhi 0x108,r0,r1
ram:0001d40e  st.h r13,0x3952[r1]
ram:0001d412  br 0x0001d44c
ram:0001d414  LAB_ram_0001d414: mov 0x2,r6
ram:0001d416  jarl 0x0001d348,lp
ram:0001d41a  cmp r0,r10
ram:0001d41c  be 0x0001d426
ram:0001d41e  movhi 0x108,r0,r1
ram:0001d422  st.w r0,0x393c[r1]
ram:0001d426  LAB_ram_0001d426: movhi 0x108,r0,r12
ram:0001d42a  ld.hu 0x3952[r12],r12
ram:0001d42e  cmp r0,r12
ram:0001d430  bne 0x0001d44c
ram:0001d432  movhi 0x108,r0,r1
ram:0001d436  st.w r0,0x393c[r1]
ram:0001d43a  br 0x0001d44c
ram:0001d43c  LAB_ram_0001d43c: movhi 0x108,r0,r1
ram:0001d440  st.w r0,0x393c[r1]
ram:0001d444  movhi 0x108,r0,r1
ram:0001d448  st.b r0,0x395c[r1]
ram:0001d44c  LAB_ram_0001d44c: ld.w 0x0[sp],lp
ram:0001d450  add 0x4,sp
ram:0001d452  jmp [lp]
*/
