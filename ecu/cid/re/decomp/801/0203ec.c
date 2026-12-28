// diag_ls_timers @ ram:000203ec  (170 bytes)

/* LS-CAN diagnosis, every 10 ms */

void diag_ls_timers(void)

{
  if ((DAT_ram_01083b30 != -1) && (DAT_ram_01083b30 != 0)) {
    DAT_ram_01083b30 = DAT_ram_01083b30 + -1;
  }
  if ((DAT_ram_01083b34 != -1) && (DAT_ram_01083b34 != 0)) {
    DAT_ram_01083b34 = DAT_ram_01083b34 + -1;
  }
  if ((DAT_ram_01083b36 != -1) && (DAT_ram_01083b36 != 0)) {
    DAT_ram_01083b36 = DAT_ram_01083b36 + -1;
  }
  if ((DAT_ram_01083b38 != -1) && (DAT_ram_01083b38 != 0)) {
    DAT_ram_01083b38 = DAT_ram_01083b38 + -1;
  }
  return;
}


/* ---- disassembly ----
ram:000203ec  movhi 0x108,r0,r17
ram:000203f0  ld.hu 0x3b30[r17],r17
ram:000203f4  xori 0xffff,r17,r0
ram:000203f8  be 0x00020416
ram:000203fa  movhi 0x108,r0,r16
ram:000203fe  ld.hu 0x3b30[r16],r16
ram:00020402  cmp r0,r16
ram:00020404  be 0x00020416
ram:00020406  mov 0x1083b30,r10
ram:0002040c  ld.hu 0x0[r10],r15
ram:00020410  add -0x1,r15
ram:00020412  st.h r15,0x0[r10]
ram:00020416  LAB_ram_00020416: movhi 0x108,r0,r14
ram:0002041a  ld.hu 0x3b34[r14],r14
ram:0002041e  xori 0xffff,r14,r0
ram:00020422  be 0x00020440
ram:00020424  movhi 0x108,r0,r13
ram:00020428  ld.hu 0x3b34[r13],r13
ram:0002042c  cmp r0,r13
ram:0002042e  be 0x00020440
ram:00020430  mov 0x1083b34,r10
ram:00020436  ld.hu 0x0[r10],r12
ram:0002043a  add -0x1,r12
ram:0002043c  st.h r12,0x0[r10]
ram:00020440  LAB_ram_00020440: movhi 0x108,r0,r11
ram:00020444  ld.hu 0x3b36[r11],r11
ram:00020448  xori 0xffff,r11,r0
ram:0002044c  be 0x0002046a
ram:0002044e  movhi 0x108,r0,r10
ram:00020452  ld.hu 0x3b36[r10],r10
ram:00020456  cmp r0,r10
ram:00020458  be 0x0002046a
ram:0002045a  mov 0x1083b36,r10
ram:00020460  ld.hu 0x0[r10],r17
ram:00020464  add -0x1,r17
ram:00020466  st.h r17,0x0[r10]
ram:0002046a  LAB_ram_0002046a: movhi 0x108,r0,r16
ram:0002046e  ld.hu 0x3b38[r16],r16
ram:00020472  xori 0xffff,r16,r0
ram:00020476  be 0x00020494
ram:00020478  movhi 0x108,r0,r15
ram:0002047c  ld.hu 0x3b38[r15],r15
ram:00020480  cmp r0,r15
ram:00020482  be 0x00020494
ram:00020484  mov 0x1083b38,r10
ram:0002048a  ld.hu 0x0[r10],r14
ram:0002048e  add -0x1,r14
ram:00020490  st.h r14,0x0[r10]
ram:00020494  LAB_ram_00020494: jmp [lp]
*/
