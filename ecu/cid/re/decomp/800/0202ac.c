// diag_ls_session_timer @ ram:000202ac  (134 bytes)

/* LS-CAN: session time-out */

void diag_ls_session_timer(void)

{
  int iVar1;
  
  iVar1 = diag_ls_take_event(0);
  if ((iVar1 != 0) && (DAT_ram_01083b32 != -1)) {
    DAT_ram_01083b32 = 0x1f9;
  }
  if (DAT_ram_01083b32 != -1) {
    if ((DAT_ram_01083b32 != -1) && (DAT_ram_01083b32 != 0)) {
      DAT_ram_01083b32 = DAT_ram_01083b32 + -1;
    }
    if (DAT_ram_01083b32 == 0) {
      DAT_ram_01083b32 = -1;
      diag_ls_session_end();
    }
  }
  return;
}


/* ---- disassembly ----
ram:000202ac  add -0x4,sp
ram:000202ae  st.w lp,0x0[sp]
ram:000202b2  mov 0x0,r6
ram:000202b4  jarl 0x0001fa96,lp
ram:000202b8  cmp r0,r10
ram:000202ba  be 0x000202d6
ram:000202bc  movhi 0x108,r0,r17
ram:000202c0  ld.hu 0x3b32[r17],r17
ram:000202c4  xori 0xffff,r17,r0
ram:000202c8  be 0x000202d6
ram:000202ca  movea 0x1f9,r0,r16
ram:000202ce  movhi 0x108,r0,r1
ram:000202d2  st.h r16,0x3b32[r1]
ram:000202d6  LAB_ram_000202d6: movhi 0x108,r0,r15
ram:000202da  ld.hu 0x3b32[r15],r15
ram:000202de  xori 0xffff,r15,r0
ram:000202e2  be 0x0002032a
ram:000202e4  movhi 0x108,r0,r14
ram:000202e8  ld.hu 0x3b32[r14],r14
ram:000202ec  xori 0xffff,r14,r0
ram:000202f0  be 0x0002030e
ram:000202f2  movhi 0x108,r0,r13
ram:000202f6  ld.hu 0x3b32[r13],r13
ram:000202fa  cmp r0,r13
ram:000202fc  be 0x0002030e
ram:000202fe  mov 0x1083b32,r10
ram:00020304  ld.hu 0x0[r10],r12
ram:00020308  add -0x1,r12
ram:0002030a  st.h r12,0x0[r10]
ram:0002030e  LAB_ram_0002030e: movhi 0x108,r0,r11
ram:00020312  ld.hu 0x3b32[r11],r11
ram:00020316  cmp r0,r11
ram:00020318  bne 0x0002032a
ram:0002031a  ori 0xffff,r0,r10
ram:0002031e  movhi 0x108,r0,r1
ram:00020322  st.h r10,0x3b32[r1]
ram:00020326  jarl 0x00020076,lp
ram:0002032a  LAB_ram_0002032a: ld.w 0x0[sp],lp
ram:0002032e  add 0x4,sp
ram:00020330  jmp [lp]
*/
