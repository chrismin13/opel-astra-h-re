// CidHeaterControl_Init @ ram:00047c6e  (72 bytes)

/* State inactive */

void CidHeaterControl_Init(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = 0;
  iVar1 = CDisplayCtrl_Get();
  log_begin_module(*(undefined4 *)(iVar1 + 4),8);
  log_printf("CidHeaterControl: Initializing, entering INACTIVE phase");
  *(undefined2 *)((int)param_1 + 6) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  DAT_ram_01080328 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  return;
}


/* ---- disassembly ----
ram:00047c6e  add -0x8,sp
ram:00047c70  st.w lp,0x4[sp]
ram:00047c74  st.w r29,0x0[sp]
ram:00047c78  mov r6,r29
ram:00047c7a  st.w r0,0x0[r29]
ram:00047c7e  jarl 0x0004785e,lp
ram:00047c82  ld.w 0x4[r10],r6
ram:00047c86  mov 0x8,r7
ram:00047c88  jarl 0x0002e1d4,lp
ram:00047c8c  mov 0xc7d04,r6
ram:00047c92  jarl 0x0002e230,lp
ram:00047c96  st.h r0,0x6[r29]
ram:00047c9a  st.h r0,0x8[r29]
ram:00047c9e  movhi 0x108,r0,r1
ram:00047ca2  st.w r0,0x328[r1]
ram:00047ca6  st.h r0,0x4[r29]
ram:00047caa  ld.w 0x4[sp],lp
ram:00047cae  ld.w 0x0[sp],r29
ram:00047cb2  add 0x8,sp
ram:00047cb4  jmp [lp]
*/
