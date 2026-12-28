// diag_dtc_blocked @ ram:0001b64c  (60 bytes)

/* DTC setting is off while a diagnosis session with normal communication off runs */

undefined4 diag_dtc_blocked(void)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if ((DAT_ram_0108395e == '\0') && (iVar1 = diag_ls_no_new_codes(), iVar1 == 0)) {
    uVar2 = 0;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:0001b64c  add -0x8,sp
ram:0001b64e  st.w lp,0x4[sp]
ram:0001b652  st.w r29,0x0[sp]
ram:0001b656  mov 0x1,r29
ram:0001b658  movhi 0x108,r0,r17
ram:0001b65c  ld.bu 0x395e[r17],r17
ram:0001b660  cmp r0,r17
ram:0001b662  bne 0x0001b670
ram:0001b664  jarl 0x0001ed24,lp
ram:0001b668  mov r10,r11
ram:0001b66a  cmp r0,r11
ram:0001b66c  bne 0x0001b670
ram:0001b66e  mov 0x0,r29
ram:0001b670  LAB_ram_0001b670: mov r29,r16
ram:0001b672  zxb r16
ram:0001b674  mov r16,r15
ram:0001b676  mov r15,r11
ram:0001b678  zxb r11
ram:0001b67a  mov r11,r10
ram:0001b67c  ld.w 0x4[sp],lp
ram:0001b680  ld.w 0x0[sp],r29
ram:0001b684  add 0x8,sp
ram:0001b686  jmp [lp]
*/
