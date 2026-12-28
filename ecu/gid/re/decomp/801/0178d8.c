// FUN_ram_000178d8 @ ram:000178d8  (78 bytes)

void FUN_ram_000178d8(void)

{
  DAT_ram_010462ce = DAT_ram_010462ce | 0xf;
  DAT_ram_010462e5 = DAT_ram_010462e5 | 0xf;
  FUN_ram_00026c24();
  return;
}


/* ---- disassembly ----
ram:000178d8  add -0x8,sp
ram:000178da  st.w lp,0x4[sp]
ram:000178de  st.w r29,0x0[sp]
ram:000178e2  mov r6,r29
ram:000178e4  zxh r29
ram:000178e6  mov 0x10462cb,r16
ram:000178ec  addi 0x3,r16,r17
ram:000178f0  ld.bu 0x0[r17],r15
ram:000178f4  ori 0xf,r15,r15
ram:000178f8  st.b r15,0x0[r17]
ram:000178fc  mov 0x10462e2,r13
ram:00017902  addi 0x3,r13,r14
ram:00017906  ld.bu 0x0[r14],r12
ram:0001790a  ori 0xf,r12,r12
ram:0001790e  st.b r12,0x0[r14]
ram:00017912  jarl 0x00026c24,lp
ram:00017916  mov r29,r6
ram:00017918  mov r6,r29
ram:0001791a  ld.w 0x4[sp],lp
ram:0001791e  ld.w 0x0[sp],r29
ram:00017922  add 0x8,sp
ram:00017924  jmp [lp]
*/
