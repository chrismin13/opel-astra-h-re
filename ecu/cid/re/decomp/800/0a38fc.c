// pm_set_app_mode @ ram:000a38fc  (154 bytes)

/* (mode) Ignored while a diagnosis tool holds mode 3; 0 in logistic mode */

void pm_set_app_mode(int param_1)

{
  int iVar1;
  
  iVar1 = pm_app_mode;
  if ((DAT_ram_010c1edb == '\0') && (iVar1 = param_1, param_1 != pm_app_mode)) {
    DAT_ram_010c1ec4 = pm_app_mode;
    log_printf_to(DAT_ram_010c1eb0,4,"APP_MODE = %d",param_1);
    iVar1 = param_1;
  }
  pm_app_mode = iVar1;
  if (transport_mode == '\x01') {
    DAT_ram_010c1edc = (undefined1)pm_app_mode;
    pm_app_mode = 0;
    log_begin_module(DAT_ram_010c1eb0,8);
    log_printf("Logistic mode: APP_MODE set to 0");
  }
  return;
}


/* ---- disassembly ----
ram:000a38fc  add -0x8,sp
ram:000a38fe  st.w lp,0x4[sp]
ram:000a3902  st.w r29,0x0[sp]
ram:000a3906  mov r6,r29
ram:000a3908  movhi 0x10c,r0,r17
ram:000a390c  ld.bu 0x1edb[r17],r17
ram:000a3910  cmp r0,r17
ram:000a3912  bne 0x000a394e
ram:000a3914  movhi 0x10c,r0,r16
ram:000a3918  ld.w 0x1ebc[r16],r16
ram:000a391c  cmp r16,r29
ram:000a391e  be 0x000a3946
ram:000a3920  movhi 0x10c,r0,r15
ram:000a3924  ld.w 0x1ebc[r15],r15
ram:000a3928  movhi 0x10c,r0,r1
ram:000a392c  st.w r15,0x1ec4[r1]
ram:000a3930  movhi 0x10c,r0,r6
ram:000a3934  ld.w 0x1eb0[r6],r6
ram:000a3938  mov r29,r9
ram:000a393a  mov 0x4,r7
ram:000a393c  mov 0xeba04,r8
ram:000a3942  jarl 0x0002e4c4,lp
ram:000a3946  LAB_ram_000a3946: movhi 0x10c,r0,r1
ram:000a394a  st.w r29,0x1ebc[r1]
ram:000a394e  LAB_ram_000a394e: movhi 0x10d,r0,r14
ram:000a3952  ld.bu 0x4cce[r14],r14
ram:000a3956  cmp 0x1,r14
ram:000a3958  bne 0x000a398a
ram:000a395a  movhi 0x10c,r0,r13
ram:000a395e  ld.bu 0x1ebc[r13],r13
ram:000a3962  movhi 0x10c,r0,r1
ram:000a3966  st.b r13,0x1edc[r1]
ram:000a396a  movhi 0x10c,r0,r1
ram:000a396e  st.w r0,0x1ebc[r1]
ram:000a3972  movhi 0x10c,r0,r6
ram:000a3976  ld.w 0x1eb0[r6],r6
ram:000a397a  mov 0x8,r7
ram:000a397c  jarl 0x0002e1c2,lp
ram:000a3980  mov 0xeba14,r6
ram:000a3986  jarl 0x0002e21e,lp
ram:000a398a  LAB_ram_000a398a: ld.w 0x4[sp],lp
ram:000a398e  ld.w 0x0[sp],r29
ram:000a3992  add 0x8,sp
ram:000a3994  jmp [lp]
*/
