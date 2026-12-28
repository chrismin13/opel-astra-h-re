// pm_vn_on @ ram:000a379e  (108 bytes)

/* (network, reason) LS network wanted */

void pm_vn_on(uint param_1,uint param_2)

{
  int iVar1;
  
  (&DAT_ram_010c1ee0)[(param_1 & 0xff) + (param_2 & 0xff) * 0xc] = 1;
  iVar1 = vn_activate(1,param_1 & 0xff);
  if ((iVar1 != 0) && (iVar1 != 1)) {
    log_begin_module(DAT_ram_010c1eb0,1);
    log_printf("Virtual Network activation on GMLAN failed with return code %d\n",iVar1);
  }
  return;
}


/* ---- disassembly ----
ram:000a379e  add -0x8,sp
ram:000a37a0  st.w lp,0x4[sp]
ram:000a37a4  st.w r29,0x0[sp]
ram:000a37a8  mov r6,r10
ram:000a37aa  zxb r10
ram:000a37ac  mov r7,r11
ram:000a37ae  mov r11,r17
ram:000a37b0  zxb r17
ram:000a37b2  mulhi 0xc,r17,r16
ram:000a37b6  mov r10,r14
ram:000a37b8  add r16,r14
ram:000a37ba  mov r14,r15
ram:000a37bc  mov 0x10c1ee0,r12
ram:000a37c2  mov r15,r13
ram:000a37c4  add r12,r13
ram:000a37c6  mov 0x1,r11
ram:000a37c8  st.b r11,0x0[r13]
ram:000a37cc  mov r10,r7
ram:000a37ce  mov 0x1,r6
ram:000a37d0  jarl 0x0000f426,lp
ram:000a37d4  mov r10,r29
ram:000a37d6  mov r29,r17
ram:000a37d8  cmp r0,r17
ram:000a37da  be 0x000a37fe
ram:000a37dc  mov r29,r16
ram:000a37de  cmp 0x1,r16
ram:000a37e0  be 0x000a37fe
ram:000a37e2  movhi 0x10c,r0,r6
ram:000a37e6  ld.w 0x1eb0[r6],r6
ram:000a37ea  mov 0x1,r7
ram:000a37ec  jarl 0x0002e1c2,lp
ram:000a37f0  mov r29,r15
ram:000a37f2  mov r15,r7
ram:000a37f4  mov 0xeb980,r6
ram:000a37fa  jarl 0x0002e21e,lp
ram:000a37fe  LAB_ram_000a37fe: ld.w 0x4[sp],lp
ram:000a3802  ld.w 0x0[sp],r29
ram:000a3806  add 0x8,sp
ram:000a3808  jmp [lp]
*/
