// pm_set_app_mode @ ram:000a47ae  (154 bytes)

/* (mode) Ignored while a diagnosis tool holds mode 3; 0 in logistic mode */

void pm_set_app_mode(int param_1)

{
  int iVar1;
  
  iVar1 = pm_app_mode;
  if ((DAT_ram_010c2803 == '\0') && (iVar1 = param_1, param_1 != pm_app_mode)) {
    DAT_ram_010c27ec = pm_app_mode;
    log_printf_to(DAT_ram_010c27d8,4,"APP_MODE = %d",param_1);
    iVar1 = param_1;
  }
  pm_app_mode = iVar1;
  if (transport_mode == '\x01') {
    DAT_ram_010c2804 = (undefined1)pm_app_mode;
    pm_app_mode = 0;
    log_begin_module(DAT_ram_010c27d8,8);
    log_printf("Logistic mode: APP_MODE set to 0");
  }
  return;
}


/* ---- disassembly ----
ram:000a47ae  add -0x8,sp
ram:000a47b0  st.w lp,0x4[sp]
ram:000a47b4  st.w r29,0x0[sp]
ram:000a47b8  mov r6,r29
ram:000a47ba  movhi 0x10c,r0,r17
ram:000a47be  ld.bu 0x2803[r17],r17
ram:000a47c2  cmp r0,r17
ram:000a47c4  bne 0x000a4800
ram:000a47c6  movhi 0x10c,r0,r16
ram:000a47ca  ld.w 0x27e4[r16],r16
ram:000a47ce  cmp r16,r29
ram:000a47d0  be 0x000a47f8
ram:000a47d2  movhi 0x10c,r0,r15
ram:000a47d6  ld.w 0x27e4[r15],r15
ram:000a47da  movhi 0x10c,r0,r1
ram:000a47de  st.w r15,0x27ec[r1]
ram:000a47e2  movhi 0x10c,r0,r6
ram:000a47e6  ld.w 0x27d8[r6],r6
ram:000a47ea  mov r29,r9
ram:000a47ec  mov 0x4,r7
ram:000a47ee  mov 0xeccb4,r8
ram:000a47f4  jarl 0x0002e4d6,lp
ram:000a47f8  LAB_ram_000a47f8: movhi 0x10c,r0,r1
ram:000a47fc  st.w r29,0x27e4[r1]
ram:000a4800  LAB_ram_000a4800: movhi 0x10d,r0,r14
ram:000a4804  ld.bu 0x55f6[r14],r14
ram:000a4808  cmp 0x1,r14
ram:000a480a  bne 0x000a483c
ram:000a480c  movhi 0x10c,r0,r13
ram:000a4810  ld.bu 0x27e4[r13],r13
ram:000a4814  movhi 0x10c,r0,r1
ram:000a4818  st.b r13,0x2804[r1]
ram:000a481c  movhi 0x10c,r0,r1
ram:000a4820  st.w r0,0x27e4[r1]
ram:000a4824  movhi 0x10c,r0,r6
ram:000a4828  ld.w 0x27d8[r6],r6
ram:000a482c  mov 0x8,r7
ram:000a482e  jarl 0x0002e1d4,lp
ram:000a4832  mov 0xeccc4,r6
ram:000a4838  jarl 0x0002e230,lp
ram:000a483c  LAB_ram_000a483c: ld.w 0x4[sp],lp
ram:000a4840  ld.w 0x0[sp],r29
ram:000a4844  add 0x8,sp
ram:000a4846  jmp [lp]
*/
