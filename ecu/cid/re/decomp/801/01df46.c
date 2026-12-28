// diag_session_timer @ ram:0001df46  (134 bytes)

/* 505 x 10 ms, restarted by 3E */

void diag_session_timer(void)

{
  int iVar1;
  
  iVar1 = diag_take_event(0);
  if ((iVar1 != 0) && (DAT_ram_0108394e != -1)) {
    DAT_ram_0108394e = 0x1f9;
  }
  if (DAT_ram_0108394e != -1) {
    if ((DAT_ram_0108394e != -1) && (DAT_ram_0108394e != 0)) {
      DAT_ram_0108394e = DAT_ram_0108394e + -1;
    }
    if (DAT_ram_0108394e == 0) {
      DAT_ram_0108394e = -1;
      diag_session_end();
    }
  }
  return;
}


/* ---- disassembly ----
ram:0001df46  add -0x4,sp
ram:0001df48  st.w lp,0x0[sp]
ram:0001df4c  mov 0x0,r6
ram:0001df4e  jarl 0x0001d348,lp
ram:0001df52  cmp r0,r10
ram:0001df54  be 0x0001df70
ram:0001df56  movhi 0x108,r0,r17
ram:0001df5a  ld.hu 0x394e[r17],r17
ram:0001df5e  xori 0xffff,r17,r0
ram:0001df62  be 0x0001df70
ram:0001df64  movea 0x1f9,r0,r16
ram:0001df68  movhi 0x108,r0,r1
ram:0001df6c  st.h r16,0x394e[r1]
ram:0001df70  LAB_ram_0001df70: movhi 0x108,r0,r15
ram:0001df74  ld.hu 0x394e[r15],r15
ram:0001df78  xori 0xffff,r15,r0
ram:0001df7c  be 0x0001dfc4
ram:0001df7e  movhi 0x108,r0,r14
ram:0001df82  ld.hu 0x394e[r14],r14
ram:0001df86  xori 0xffff,r14,r0
ram:0001df8a  be 0x0001dfa8
ram:0001df8c  movhi 0x108,r0,r13
ram:0001df90  ld.hu 0x394e[r13],r13
ram:0001df94  cmp r0,r13
ram:0001df96  be 0x0001dfa8
ram:0001df98  mov 0x108394e,r10
ram:0001df9e  ld.hu 0x0[r10],r12
ram:0001dfa2  add -0x1,r12
ram:0001dfa4  st.h r12,0x0[r10]
ram:0001dfa8  LAB_ram_0001dfa8: movhi 0x108,r0,r11
ram:0001dfac  ld.hu 0x394e[r11],r11
ram:0001dfb0  cmp r0,r11
ram:0001dfb2  bne 0x0001dfc4
ram:0001dfb4  ori 0xffff,r0,r10
ram:0001dfb8  movhi 0x108,r0,r1
ram:0001dfbc  st.h r10,0x394e[r1]
ram:0001dfc0  jarl 0x0001dd0c,lp
ram:0001dfc4  LAB_ram_0001dfc4: ld.w 0x0[sp],lp
ram:0001dfc8  add 0x4,sp
ram:0001dfca  jmp [lp]
*/
