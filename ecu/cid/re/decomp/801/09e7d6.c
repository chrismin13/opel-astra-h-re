// Gateway_Init @ ram:0009e7d6  (78 bytes)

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
  DAT_ram_010c2304 = log_get_module(8);
  subscribe_direct(0xbf,Gateway_OnCanIndication);
  return;
}


/* ---- disassembly ----
ram:0009e7d6  add -0x4,sp
ram:0009e7d8  st.w lp,0x0[sp]
ram:0009e7dc  mov 0x0,r10
ram:0009e7de  LAB_ram_0009e7de: mov r10,r17
ram:0009e7e0  sxh r17
ram:0009e7e2  mulhi 0xc,r17,r16
ram:0009e7e6  mov 0x10c2308,r14
ram:0009e7ec  mov r16,r15
ram:0009e7ee  add r14,r15
ram:0009e7f0  st.b r0,0x0[r15]
ram:0009e7f4  add 0x1,r10
ram:0009e7f6  addi -0x11,r10,r0
ram:0009e7fa  blt 0x0009e7de
ram:0009e7fc  jarl 0x0009e85a,lp
ram:0009e800  mov 0x8,r6
ram:0009e802  jarl 0x0002e140,lp
ram:0009e806  movhi 0x10c,r0,r1
ram:0009e80a  st.w r10,0x2304[r1]
ram:0009e80e  mov 0x9e75c,r7
ram:0009e814  movea 0xbf,r0,r6
ram:0009e818  jarl 0x000398d2,lp
ram:0009e81c  ld.w 0x0[sp],lp
ram:0009e820  add 0x4,sp
ram:0009e822  jmp [lp]
*/
