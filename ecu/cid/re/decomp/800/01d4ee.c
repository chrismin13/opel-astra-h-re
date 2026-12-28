// diag_check_timeout_reply @ ram:0001d4ee  (84 bytes)

/* Session ran out: sends 60 by itself */

bool diag_check_timeout_reply(void)

{
  bool bVar1;
  
  bVar1 = DAT_ram_0108395a != '\0';
  if (bVar1) {
    DAT_ram_0108395a = '\0';
    *DAT_ram_01083980 = 0x60;
    DAT_ram_01083984 = 1;
    DAT_ram_0108398b = 1;
    comm_state_event(8);
  }
  return bVar1;
}


/* ---- disassembly ----
ram:0001d4ee  add -0x4,sp
ram:0001d4f0  st.w lp,0x0[sp]
ram:0001d4f4  movhi 0x108,r0,r17
ram:0001d4f8  ld.bu 0x395a[r17],r17
ram:0001d4fc  cmp r0,r17
ram:0001d4fe  be 0x0001d536
ram:0001d500  movhi 0x108,r0,r1
ram:0001d504  st.b r0,0x395a[r1]
ram:0001d508  movhi 0x108,r0,r16
ram:0001d50c  ld.w 0x3980[r16],r16
ram:0001d510  movea 0x60,r0,r15
ram:0001d514  st.b r15,0x0[r16]
ram:0001d518  mov 0x1,r14
ram:0001d51a  movhi 0x108,r0,r1
ram:0001d51e  st.h r14,0x3984[r1]
ram:0001d522  mov 0x1,r13
ram:0001d524  movhi 0x108,r0,r1
ram:0001d528  st.b r13,0x398b[r1]
ram:0001d52c  mov 0x8,r6
ram:0001d52e  jarl 0x00023dc6,lp
ram:0001d532  mov 0x1,r11
ram:0001d534  br 0x0001d538
ram:0001d536  LAB_ram_0001d536: mov 0x0,r11
ram:0001d538  LAB_ram_0001d538: mov r11,r10
ram:0001d53a  ld.w 0x0[sp],lp
ram:0001d53e  add 0x4,sp
ram:0001d540  jmp [lp]
*/
