// CFuSettings_DrawScreen @ ram:000984ce  (66 bytes)

/* Draws a screen */

void CFuSettings_DrawScreen(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CFuBase_ShowScreen(param_1,param_2,0);
  if (iVar1 == 0) {
    uVar2 = log_get_module(*(undefined4 *)(param_1 + 0x5c));
    log_begin_module(uVar2,1);
    log_printf("Could not build screen\n");
  }
  return;
}


/* ---- disassembly ----
ram:000984ce  add -0x8,sp
ram:000984d0  st.w lp,0x4[sp]
ram:000984d4  st.w r29,0x0[sp]
ram:000984d8  mov r6,r29
ram:000984da  mov r7,r10
ram:000984dc  mov r29,r6
ram:000984de  mov r10,r7
ram:000984e0  mov 0x0,r8
ram:000984e2  jarl 0x0008e4e4,lp
ram:000984e6  cmp r0,r10
ram:000984e8  bne 0x00098504
ram:000984ea  ld.w 0x5c[r29],r6
ram:000984ee  jarl 0x0002e12e,lp
ram:000984f2  mov r10,r6
ram:000984f4  mov 0x1,r7
ram:000984f6  jarl 0x0002e1c2,lp
ram:000984fa  mov 0xd5684,r6
ram:00098500  jarl 0x0002e21e,lp
ram:00098504  LAB_ram_00098504: ld.w 0x4[sp],lp
ram:00098508  ld.w 0x0[sp],r29
ram:0009850c  add 0x8,sp
ram:0009850e  jmp [lp]
*/
