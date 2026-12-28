// CidHeaterControl_Init @ ram:00047b64  (72 bytes)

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
ram:00047b64  add -0x8,sp
ram:00047b66  st.w lp,0x4[sp]
ram:00047b6a  st.w r29,0x0[sp]
ram:00047b6e  mov r6,r29
ram:00047b70  st.w r0,0x0[r29]
ram:00047b74  jarl 0x00047754,lp
ram:00047b78  ld.w 0x4[r10],r6
ram:00047b7c  mov 0x8,r7
ram:00047b7e  jarl 0x0002e1c2,lp
ram:00047b82  mov 0xc6dc8,r6
ram:00047b88  jarl 0x0002e21e,lp
ram:00047b8c  st.h r0,0x6[r29]
ram:00047b90  st.h r0,0x8[r29]
ram:00047b94  movhi 0x108,r0,r1
ram:00047b98  st.w r0,0x328[r1]
ram:00047b9c  st.h r0,0x4[r29]
ram:00047ba0  ld.w 0x4[sp],lp
ram:00047ba4  ld.w 0x0[sp],r29
ram:00047ba8  add 0x8,sp
ram:00047baa  jmp [lp]
*/
