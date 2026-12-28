// FuBC_request_main_page @ ram:000732d4  (76 bytes)

/* Data exchange 0x80 to FuMain: go back to the main page */

void FuBC_request_main_page(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0x80a) = 0x80;
  iVar1 = CFuBase_RequestDataExchange(param_1,0xc,0x80,2);
  if (iVar1 == 0) {
    uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
    log_begin_module(uVar2,1);
    log_printf("Could not RequestDataExchange(FURUCOM_FU_AUDIO,...)\n");
  }
  return;
}


/* ---- disassembly ----
ram:000732d4  add -0x8,sp
ram:000732d6  st.w lp,0x4[sp]
ram:000732da  st.w r29,0x0[sp]
ram:000732de  mov r6,r29
ram:000732e0  movea 0x80,r0,r17
ram:000732e4  st.b r17,0x80a[r29]
ram:000732e8  mov r29,r6
ram:000732ea  mov 0xc,r7
ram:000732ec  movea 0x80,r0,r8
ram:000732f0  mov 0x2,r9
ram:000732f2  jarl 0x0008edb8,lp
ram:000732f6  cmp r0,r10
ram:000732f8  bne 0x00073314
ram:000732fa  ld.w 0x5c[r29],r6
ram:000732fe  jarl 0x0002e140,lp
ram:00073302  mov r10,r6
ram:00073304  mov 0x1,r7
ram:00073306  jarl 0x0002e1d4,lp
ram:0007330a  mov 0xd0218,r6
ram:00073310  jarl 0x0002e230,lp
ram:00073314  LAB_ram_00073314: ld.w 0x4[sp],lp
ram:00073318  ld.w 0x0[sp],r29
ram:0007331c  add 0x8,sp
ram:0007331e  jmp [lp]
*/
