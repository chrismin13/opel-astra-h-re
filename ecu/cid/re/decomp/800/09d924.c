// Gateway_Init @ ram:0009d924  (78 bytes)

/* Handler table */

void Gateway_Init(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    (&gw_handlers)[(short)iVar1 * 0xc] = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x11);
  Gateway_FillTable();
  DAT_ram_010c19dc = log_get_module(8);
  subscribe_direct(0xbf,Gateway_OnCanIndication);
  return;
}


/* ---- disassembly ----
ram:0009d924  add -0x4,sp
ram:0009d926  st.w lp,0x0[sp]
ram:0009d92a  mov 0x0,r10
ram:0009d92c  LAB_ram_0009d92c: mov r10,r17
ram:0009d92e  sxh r17
ram:0009d930  mulhi 0xc,r17,r16
ram:0009d934  mov 0x10c19e0,r14
ram:0009d93a  mov r16,r15
ram:0009d93c  add r14,r15
ram:0009d93e  st.b r0,0x0[r15]
ram:0009d942  add 0x1,r10
ram:0009d944  addi -0x11,r10,r0
ram:0009d948  blt 0x0009d92c
ram:0009d94a  jarl 0x0009d9a8,lp
ram:0009d94e  mov 0x8,r6
ram:0009d950  jarl 0x0002e12e,lp
ram:0009d954  movhi 0x10c,r0,r1
ram:0009d958  st.w r10,0x19dc[r1]
ram:0009d95c  mov 0x9d8aa,r7
ram:0009d962  movea 0xbf,r0,r6
ram:0009d966  jarl 0x000398b4,lp
ram:0009d96a  ld.w 0x0[sp],lp
ram:0009d96e  add 0x4,sp
ram:0009d970  jmp [lp]
*/
