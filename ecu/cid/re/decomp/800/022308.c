// theft_022260 @ ram:00022308  (78 bytes)

/* Theft protection, not analysed */

undefined4 theft_022260(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((DAT_ram_01083cab == '\0') || (iVar1 = comm_state_allows(1), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    DAT_ram_01083cab = '\0';
    log_begin_module(DAT_ram_01080010,4);
    log_printf("NWM Wake-Up completed\n");
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:00022308  add -0x4,sp
ram:0002230a  st.w lp,0x0[sp]
ram:0002230e  movhi 0x108,r0,r17
ram:00022312  ld.bu 0x3cab[r17],r17
ram:00022316  cmp r0,r17
ram:00022318  be 0x0002234a
ram:0002231a  mov 0x1,r6
ram:0002231c  jarl 0x00023d6e,lp
ram:00022320  mov r10,r11
ram:00022322  cmp r0,r11
ram:00022324  be 0x0002234a
ram:00022326  movhi 0x108,r0,r1
ram:0002232a  st.b r0,0x3cab[r1]
ram:0002232e  movhi 0x108,r0,r6
ram:00022332  ld.w 0x10[r6],r6
ram:00022336  mov 0x4,r7
ram:00022338  jarl 0x0002e1c2,lp
ram:0002233c  mov 0xbc7c9,r6
ram:00022342  jarl 0x0002e21e,lp
ram:00022346  mov 0x1,r11
ram:00022348  br 0x0002234c
ram:0002234a  LAB_ram_0002234a: mov 0x0,r11
ram:0002234c  LAB_ram_0002234c: mov r11,r10
ram:0002234e  ld.w 0x0[sp],lp
ram:00022352  add 0x4,sp
ram:00022354  jmp [lp]
*/
